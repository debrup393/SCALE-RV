import argparse
import gc
import json
import math
import os
import subprocess
import sys
import time
import torch
import torch.nn as nn
import datasets as _hf_datasets
from huggingface_hub.errors import HfUriError as _HfUriError
from transformers import AutoModelForCausalLM, AutoTokenizer

_ORIG_LOAD_DATASET = _hf_datasets.load_dataset
_NS_MAP = {
    "wikitext": "Salesforce/wikitext",
    "ai2_arc": "allenai/ai2_arc",
    "winogrande": "allenai/winogrande",
    "piqa": "ybisk/piqa",
}

def _patched_load_dataset(path, *args, **kwargs):
    return _ORIG_LOAD_DATASET(_NS_MAP.get(path, path), *args, **kwargs)

_hf_datasets.load_dataset = _patched_load_dataset

ROOT = "/mnt/f/SCALE-RV-audit-fixes"
OUT_JSON = os.path.join(ROOT, "multimodel_extended_baselines.json")

MODELS = [
    ("Qwen2.5-1.5B", "Qwen/Qwen2.5-1.5B"),
    ("Qwen3-1.7B-Base", "Qwen/Qwen3-1.7B-Base"),
    ("SmolLM2-1.7B", "HuggingFaceTB/SmolLM2-1.7B"),
    ("Llama-3.2-1B", "unsloth/Llama-3.2-1B"),
    ("Gemma-3-1B", "unsloth/gemma-3-1b-pt"),
    ("OLMo-2-1B", "allenai/OLMo-2-0425-1B"),
]

POLICIES = [
    "mxfp6_e3m2",      # Uniform OCP MXFP6 (E3M2, k=32, 6.25 b/el)
    "nvfp4_k16",       # NVIDIA NVFP4 (k=16, E4M3 block scale + FP32 tensor scale, 4.50 b/el)
    "scalerv_t36",     # Crest-factor sweep t=3.6
    "scalerv_t42",     # Crest-factor sweep t=4.2
]


# Branchless, zero-sync, exact round-to-nearest-even OCP quantizers (no .any() / no 8x broadcast)
def _quant_e2m1(x: torch.Tensor) -> torch.Tensor:
    mag = x.abs().clamp(max=6.0)
    exp = torch.floor(torch.log2(mag.clamp(min=1.0)))
    step = torch.exp2(exp - 1.0)
    out = (torch.round(mag / step) * step).clamp(max=6.0)
    return torch.copysign(out, x)


def _quant_e3m2(x: torch.Tensor) -> torch.Tensor:
    mag = x.abs().clamp(max=28.0)
    exp = torch.floor(torch.log2(mag.clamp(min=0.25)))
    step = torch.exp2(exp - 2.0)
    out = (torch.round(mag / step) * step).clamp(max=28.0)
    return torch.copysign(out, x)


def _quant_e4m3(x: torch.Tensor) -> torch.Tensor:
    mag = x.abs().clamp(max=448.0)
    exp = torch.floor(torch.log2(mag.clamp(min=2.0 ** -6)))
    step = torch.exp2(exp - 3.0)
    out = (torch.round(mag / step) * step).clamp(max=448.0)
    return torch.copysign(out, x)


def fake_quant_tensor(t: torch.Tensor, policy: str):
    orig_dtype = t.dtype
    orig_shape = t.shape
    k = 16 if policy == "nvfp4_k16" else 32
    x = t.float().reshape(-1, orig_shape[-1])
    pad = (k - (x.shape[-1] % k)) % k
    if pad:
        x = torch.nn.functional.pad(x, (0, pad))
    blocks = x.view(-1, k)
    vmax = blocks.abs().amax(dim=-1, keepdim=True)
    promo_count = None

    if policy == "mxfp6_e3m2":
        exp = torch.floor(torch.log2(vmax + 1e-12)) - 4.0
        scale = torch.exp2(exp.clamp(-127.0, 127.0))
        q = _quant_e3m2(blocks / scale) * scale
    elif policy == "nvfp4_k16":
        t_max = blocks.abs().amax() + 1e-12
        s_tensor = t_max / (6.0 * 448.0)
        s_blk_raw = (vmax / (6.0 * s_tensor)).clamp(min=2.0 ** -9, max=448.0)
        s_blk = _quant_e4m3(s_blk_raw).clamp(min=2.0 ** -9)
        total_scale = s_tensor * s_blk
        q = _quant_e2m1(blocks / total_scale) * total_scale
    else:
        thresh = 3.6 if policy == "scalerv_t36" else 4.2
        vrms = torch.sqrt((blocks * blocks).mean(dim=-1, keepdim=True) + 1e-12)
        is_mx8 = (vmax / vrms) > thresh
        promo_count = is_mx8.sum()  # stays on GPU (no .item() sync!)
        e_max = torch.where(is_mx8, 8.0, 2.0)
        exp = torch.floor(torch.log2(vmax + 1e-12)) - e_max
        scale = torch.exp2(exp.clamp(-127.0, 127.0))
        norm = blocks / scale
        q = torch.where(is_mx8, _quant_e4m3(norm), _quant_e2m1(norm)) * scale

    q = q.view(x.shape)
    if pad:
        q = q[:, :-pad]
    return q.view(orig_shape).to(orig_dtype), promo_count, blocks.shape[0]


class QuantLinearWrapper(nn.Module):
    def __init__(self, linear: nn.Linear, policy: str, stats: dict):
        super().__init__()
        self.policy = policy
        self.stats = stats
        with torch.no_grad():
            wq, w_promo, nb = fake_quant_tensor(linear.weight.data, policy)
            linear.weight.data.copy_(wq)
            stats["w_blocks"] += nb
            if w_promo is not None:
                stats["w_promo_gpu"] = stats["w_promo_gpu"] + w_promo
        self.linear = linear

    def forward(self, x: torch.Tensor) -> torch.Tensor:
        xq, a_promo, nb = fake_quant_tensor(x, self.policy)
        self.stats["a_blocks"] += nb
        if a_promo is not None:
            self.stats["a_promo_gpu"] = self.stats["a_promo_gpu"] + a_promo
        return self.linear(xq)


def wrap_model_layers(model: nn.Module, policy: str):
    dev = next(model.parameters()).device
    stats = {
        "w_blocks": 0,
        "a_blocks": 0,
        "w_promo_gpu": torch.zeros((), device=dev, dtype=torch.int64),
        "a_promo_gpu": torch.zeros((), device=dev, dtype=torch.int64),
    }
    for name, module in list(model.named_modules()):
        for child_name, child in list(module.named_children()):
            full_name = f"{name}.{child_name}" if name else child_name
            if isinstance(child, nn.Linear) and "lm_head" not in full_name:
                setattr(module, child_name, QuantLinearWrapper(child, policy, stats))
    return stats


@torch.no_grad()
def eval_wikitext2_ppl(model, tokenizer, seq_len: int = 2048):
    ds = _patched_load_dataset("wikitext", "wikitext-2-raw-v1", split="test")
    enc = tokenizer("\n\n".join(ds["text"]), return_tensors="pt", verbose=False).input_ids[0]
    n_chunks = enc.numel() // seq_len
    nll_sum, tok_count = 0.0, 0
    t0 = time.time()
    for i in range(n_chunks):
        chunk = enc[i * seq_len : (i + 1) * seq_len].unsqueeze(0).to(model.device)
        out = model(chunk, labels=chunk)
        nll_sum += float(out.loss.item()) * (seq_len - 1)
        tok_count += seq_len - 1
        if (i + 1) % 30 == 0 or (i + 1) == n_chunks:
            print(f"    WT2 chunk {i+1}/{n_chunks} ({time.time()-t0:.1f}s)", flush=True)
    return math.exp(nll_sum / tok_count), int(enc.numel())


def run_worker(model_label: str, hf_id: str, policy: str, run_zeroshot: bool):
    t_start = time.time()
    print(f"\n>>> Starting {model_label} | {policy} (zeroshot={run_zeroshot})", flush=True)
    tokenizer = AutoTokenizer.from_pretrained(hf_id)
    model = AutoModelForCausalLM.from_pretrained(hf_id, dtype=torch.bfloat16, device_map="cuda")
    model.eval()
    stats = wrap_model_layers(model, policy)

    ppl, wt2_tokens = eval_wikitext2_ppl(model, tokenizer, seq_len=2048)

    piqa = piqa_n = arce = arce_n = wino = avg3 = None
    if run_zeroshot:
        from lm_eval import simple_evaluate
        from lm_eval.models.huggingface import HFLM
        print(f"    Running 0-shot lm_eval (batch_size=8)...", flush=True)
        hflm = HFLM(pretrained=model, tokenizer=tokenizer, batch_size=8)
        res = simple_evaluate(model=hflm, tasks=["piqa", "arc_easy", "winogrande"], num_fewshot=0)
        r = res["results"]
        piqa = round(100.0 * r["piqa"]["acc,none"], 2)
        piqa_n = round(100.0 * r["piqa"].get("acc_norm,none", r["piqa"]["acc,none"]), 2)
        arce = round(100.0 * r["arc_easy"]["acc,none"], 2)
        arce_n = round(100.0 * r["arc_easy"].get("acc_norm,none", r["arc_easy"]["acc,none"]), 2)
        wino = round(100.0 * r["winogrande"]["acc,none"], 2)
        avg3 = round((piqa + arce + wino) / 3.0, 2)
        del hflm

    pw = float(stats["w_promo_gpu"].item()) / max(1, stats["w_blocks"])
    pa = float(stats["a_promo_gpu"].item()) / max(1, stats["a_blocks"])
    if policy == "mxfp6_e3m2":
        bw, ba = 6.25, 6.25
    elif policy == "nvfp4_k16":
        bw, ba = 4.50, 4.50
    else:
        bw = 4.25 + 4.0 * pw
        ba = 4.25 + 4.0 * pa

    entry = {
        "model": model_label, "hf_id": hf_id, "policy": policy, "wt2_tokens": wt2_tokens,
        "p_w_pct": round(100.0 * pw, 3), "p_a_pct": round(100.0 * pa, 3),
        "W_bits": round(bw, 3), "A_bits": round(ba, 3), "Avg_bits": round(0.5 * (bw + ba), 3),
        "ppl": round(ppl, 2),
        "piqa": piqa, "piqa_norm": piqa_n,
        "arc_easy": arce, "arc_easy_norm": arce_n,
        "winogrande": wino, "avg_3task": avg3,
        "elapsed_sec": round(time.time() - t_start, 1),
    }

    db = json.load(open(OUT_JSON)) if os.path.exists(OUT_JSON) else {}
    db.setdefault(model_label, {})[policy] = entry
    with open(OUT_JSON, "w", encoding="utf-8") as f:
        json.dump(db, f, indent=2)
    print(
        f"[DONE {entry['elapsed_sec']}s] {model_label:16s} | {policy:11s} | "
        f"PPL={entry['ppl']:6.2f} | Avg={entry['avg_3task']} | W/A={entry['W_bits']:.2f}/{entry['A_bits']:.2f}",
        flush=True,
    )

    del model
    gc.collect()
    torch.cuda.empty_cache()


if __name__ == "__main__":
    parser = argparse.ArgumentParser()
    parser.add_argument("--worker", action="store_true")
    parser.add_argument("--model_label", type=str)
    parser.add_argument("--hf_id", type=str)
    parser.add_argument("--policy", type=str)
    parser.add_argument("--zeroshot", action="store_true")
    parser.add_argument("--full_sweep", action="store_true", help="Also run 0-shot on t=3.6 and t=4.2")
    args = parser.parse_args()

    if args.worker:
        run_worker(args.model_label, args.hf_id, args.policy, args.zeroshot)
    else:
        db = json.load(open(OUT_JSON)) if os.path.exists(OUT_JSON) else {}
        for m_label, hf_id in MODELS:
            for pol in POLICIES:
                need_zs = (pol in ("mxfp6_e3m2", "nvfp4_k16")) or args.full_sweep
                cached = db.get(m_label, {}).get(pol)
                if cached and (not need_zs or cached.get("avg_3task") is not None):
                    print(f"[SKIP cached] {m_label} | {pol}")
                    continue
                cmd = [
                    sys.executable, __file__, "--worker",
                    "--model_label", m_label, "--hf_id", hf_id, "--policy", pol,
                ]
                if need_zs:
                    cmd.append("--zeroshot")
                subprocess.run(cmd, check=True)
        print(f"\nAll Phase 3 baselines saved -> {OUT_JSON}")
