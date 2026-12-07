import argparse
import gc
import json
import math
import subprocess
import sys
import time
from pathlib import Path

import torch
import torch.nn as nn

SIX_MODELS = [
    "Qwen/Qwen2.5-1.5B",
    "Qwen/Qwen3-1.7B-Base",
    "HuggingFaceTB/SmolLM2-1.7B",
    "unsloth/Llama-3.2-1B",
    "unsloth/gemma-3-1b-pt",
    "allenai/OLMo-2-0425-1B",
]

FOUR_MODELS = [
    "Qwen/Qwen3-1.7B-Base",
    "HuggingFaceTB/SmolLM2-1.7B",
    "unsloth/Llama-3.2-1B",
    "unsloth/gemma-3-1b-pt",
]

POLICIES = ["bf16", "mxfp8", "mxfp4", "fair_baseline", "full_lane"]
TASKS = ["piqa", "arc_easy", "winogrande"]

# Precomputed OCP FP4 E2M1 magnitude grid and rounding midpoints
_FP4_GRID = [0.0, 0.5, 1.0, 1.5, 2.0, 3.0, 4.0, 6.0]
_FP4_MIDS = [0.25, 0.75, 1.25, 1.75, 2.5, 3.5, 5.0]
_CACHE = {}


def _get_fp4_tensors(device):
    if device not in _CACHE:
        _CACHE[device] = (
            torch.tensor(_FP4_GRID, device=device, dtype=torch.float32),
            torch.tensor(_FP4_MIDS, device=device, dtype=torch.float32),
        )
    return _CACHE[device]


@torch.no_grad()
def _quant_mxfp4_blocks(x_blk: torch.Tensor, v_max: torch.Tensor) -> torch.Tensor:
    grid, mids = _get_fp4_tensors(x_blk.device)
    exp = (torch.floor(torch.log2(v_max.clamp(min=1e-30))) - 2.0).clamp(-127.0, 127.0)
    scale = torch.pow(2.0, exp)
    u = (x_blk / scale).clamp(-6.0, 6.0)
    idx = torch.bucketize(u.abs(), mids)
    q = torch.copysign(grid[idx], u) * scale
    return torch.where(v_max == 0.0, torch.zeros_like(q), q)


@torch.no_grad()
def _quant_mxfp8_blocks(x_blk: torch.Tensor, v_max: torch.Tensor) -> torch.Tensor:
    exp = (torch.floor(torch.log2(v_max.clamp(min=1e-30))) - 8.0).clamp(-127.0, 127.0)
    scale = torch.pow(2.0, exp)
    u = (x_blk / scale).clamp(-448.0, 448.0)
    au = u.abs()
    e_u = torch.floor(torch.log2(au.clamp(min=2.0**-6)))
    step = torch.where(au >= (2.0**-6), torch.pow(2.0, e_u - 3.0), torch.full_like(au, 2.0**-9))
    q_mag = (torch.round(au / step) * step).clamp(max=448.0)
    q = torch.copysign(q_mag, u) * scale
    return torch.where(v_max == 0.0, torch.zeros_like(q), q)


@torch.no_grad()
def quantize_tensor_mx(x: torch.Tensor, mode: str, threshold: float = 3.9, block_size: int = 32):
    orig_dtype = x.dtype
    orig_shape = x.shape
    k = orig_shape[-1]
    pad = (block_size - (k % block_size)) % block_size

    x_2d = x.reshape(-1, k)
    if pad > 0:
        x_2d = torch.nn.functional.pad(x_2d, (0, pad))

    x_blk = x_2d.float().reshape(-1, block_size)
    n_blocks = x_blk.shape[0]
    v_max = x_blk.abs().amax(dim=-1, keepdim=True)

    if mode == "mxfp8":
        q_blk = _quant_mxfp8_blocks(x_blk, v_max)
        n_promo = n_blocks
    elif mode == "mxfp4":
        q_blk = _quant_mxfp4_blocks(x_blk, v_max)
        n_promo = 0
    elif mode == "adaptive":
        v_rms = torch.sqrt(x_blk.pow(2).mean(dim=-1, keepdim=True) + 1e-12)
        crest = torch.where(v_max == 0.0, torch.zeros_like(v_max), v_max / (v_rms + 1e-12))
        promo_mask = crest > threshold
        n_promo = int(promo_mask.sum().item())
        q4 = _quant_mxfp4_blocks(x_blk, v_max)
        if n_promo > 0:
            q8 = _quant_mxfp8_blocks(x_blk, v_max)
            q_blk = torch.where(promo_mask, q8, q4)
        else:
            q_blk = q4
    else:
        raise ValueError(f"Unknown mode: {mode}")

    q_2d = q_blk.reshape(-1, k + pad)
    if pad > 0:
        q_2d = q_2d[:, :k]
    return q_2d.reshape(orig_shape).to(orig_dtype), n_promo, n_blocks


def apply_policy(model: nn.Module, policy: str, threshold: float = 3.9):
    stats = {"w_promo": 0, "w_total": 0, "a_promo": 0, "a_total": 0, "track_act": True}
    hooks = []

    if policy == "bf16":
        return stats, hooks

    w_mode = {
        "mxfp8": "mxfp8",
        "mxfp4": "mxfp4",
        "fair_baseline": "adaptive",
        "full_lane": "adaptive",
    }[policy]
    a_mode = {
        "mxfp8": "mxfp8",
        "mxfp4": "mxfp4",
        "fair_baseline": "mxfp4",
        "full_lane": "adaptive",
    }[policy]

    for name, mod in model.named_modules():
        if not isinstance(mod, nn.Linear) or "lm_head" in name:
            continue

        w = mod.weight.data
        out_f = w.shape[0]
        chunk = 1024
        for s in range(0, out_f, chunk):
            e = min(s + chunk, out_f)
            q_chunk, p_cnt, t_cnt = quantize_tensor_mx(w[s:e], w_mode, threshold=threshold)
            w[s:e].copy_(q_chunk)
            stats["w_promo"] += p_cnt
            stats["w_total"] += t_cnt

        def _make_hook(mode_str):
            def _pre_hook(_module, inputs):
                if not inputs or not torch.is_tensor(inputs[0]):
                    return inputs
                q_x, p_cnt, t_cnt = quantize_tensor_mx(inputs[0], mode_str, threshold=threshold)
                if stats["track_act"]:
                    stats["a_promo"] += p_cnt
                    stats["a_total"] += t_cnt
                return (q_x,) + inputs[1:]
            return _pre_hook

        hooks.append(mod.register_forward_pre_hook(_make_hook(a_mode)))

    torch.cuda.empty_cache()
    return stats, hooks


@torch.no_grad()
def eval_wikitext2_ppl(model, tokenizer, seq_len: int = 2048):
    from datasets import load_dataset

    ds = load_dataset("Salesforce/wikitext", "wikitext-2-raw-v1", split="test")
    text = "\n\n".join(ds["text"])
    enc = tokenizer(text, return_tensors="pt")
    input_ids = enc["input_ids"]
    n_tokens = input_ids.size(1)
    n_windows = n_tokens // seq_len

    total_nll = 0.0
    total_count = 0
    device = next(model.parameters()).device

    for i in range(n_windows):
        batch = input_ids[:, i * seq_len : (i + 1) * seq_len].to(device)
        out = model(input_ids=batch, use_cache=False)
        logits = out.logits[:, :-1, :].float()
        targets = batch[:, 1:]
        loss = nn.functional.cross_entropy(
            logits.reshape(-1, logits.size(-1)),
            targets.reshape(-1),
            reduction="sum",
        )
        total_nll += float(loss.item())
        total_count += int(targets.numel())
        del out, logits, batch

    torch.cuda.empty_cache()
    return math.exp(total_nll / total_count), n_tokens


def eval_zeroshot(model, tokenizer, batch_size: int = 8):
    import datasets
    import lm_eval
    from lm_eval.models.huggingface import HFLM

    _orig_load_dataset = datasets.load_dataset
    _BARE_ALIASES = {
        "wikitext": "Salesforce/wikitext",
        "winogrande": "allenai/winogrande",
        "ai2_arc": "allenai/ai2_arc",
        "piqa": "baber/piqa",
    }

    def _patched_load_dataset(path, *args, **kwargs):
        if isinstance(path, str) and "/" not in path and path in _BARE_ALIASES:
            path = _BARE_ALIASES[path]
        return _orig_load_dataset(path, *args, **kwargs)

    datasets.load_dataset = _patched_load_dataset

    if tokenizer.pad_token is None:
        tokenizer.pad_token = tokenizer.eos_token

    lm_obj = HFLM(pretrained=model, tokenizer=tokenizer, batch_size=batch_size)
    out = lm_eval.simple_evaluate(
        model=lm_obj,
        tasks=TASKS,
        num_fewshot=0,
        batch_size=batch_size,
        log_samples=False,
    )
    res = {}
    for t in TASKS:
        tr = out["results"][t]
        acc = tr.get("acc,none", tr.get("acc"))
        acc_norm = tr.get("acc_norm,none", tr.get("acc_norm"))
        res[t] = {
            "acc": round(float(acc) * 100.0, 2) if acc is not None else None,
            "acc_norm": round(float(acc_norm) * 100.0, 2) if acc_norm is not None else None,
        }
    return res


def run_worker(model_id: str, policy: str, threshold: float, batch_size: int, out_file: str):
    from transformers import AutoModelForCausalLM, AutoTokenizer

    t0 = time.time()
    print(f"\n[WORKER] Loading {model_id} | policy={policy} | t={threshold}", flush=True)

    tokenizer = AutoTokenizer.from_pretrained(model_id)
    model = AutoModelForCausalLM.from_pretrained(
        model_id,
        dtype=torch.bfloat16,
        device_map="cuda:0",
    )
    model.eval()

    vocab_sz = getattr(model.config, "vocab_size", 0)
    eff_bs = min(batch_size, 4) if vocab_sz >= 200000 else batch_size

    stats, hooks = apply_policy(model, policy, threshold=threshold)

    ppl, n_tokens = eval_wikitext2_ppl(model, tokenizer, seq_len=2048)
    stats["track_act"] = False

    if policy == "bf16":
        bw, ba, pw, pa = 16.0, 16.0, 0.0, 0.0
    else:
        pw = stats["w_promo"] / max(stats["w_total"], 1)
        pa = stats["a_promo"] / max(stats["a_total"], 1)
        bw = 4.25 + 4.0 * pw
        ba = 4.25 + 4.0 * pa

    print(f"[WORKER] {model_id} | {policy}: WT2 PPL={ppl:.2f} | W/A={bw:.2f}/{ba:.2f} bits", flush=True)

    zs = eval_zeroshot(model, tokenizer, batch_size=eff_bs)
    piqa = zs["piqa"]["acc"]
    arce = zs["arc_easy"]["acc"]
    winog = zs["winogrande"]["acc"]
    avg = round((piqa + arce + winog) / 3.0, 2)

    elapsed = round(time.time() - t0, 1)
    record = {
        "model": model_id,
        "policy": policy,
        "threshold": threshold,
        "w_bits": round(bw, 3),
        "a_bits": round(ba, 3),
        "avg_bits": round((bw + ba) / 2.0, 3),
        "p_w": round(pw * 100.0, 2),
        "p_a": round(pa * 100.0, 2),
        "wt2_ppl": round(ppl, 2),
        "wt2_tokens": n_tokens,
        "piqa": piqa,
        "arc_easy": arce,
        "winogrande": winog,
        "avg_zeroshot": avg,
        "raw_zeroshot": zs,
        "elapsed_sec": elapsed,
    }
    Path(out_file).write_text(json.dumps(record, indent=2), encoding="utf-8")
    print(f"[WORKER DONE] {model_id} | {policy} | Avg={avg:.2f}% | {elapsed}s", flush=True)

    for h in hooks:
        h.remove()
    del model
    gc.collect()
    torch.cuda.empty_cache()


def export_latex_table(all_results: dict, tex_path: Path):
    lines = [
        r"\begin{table}[t]",
        r"\centering",
        r"\caption{Cross-model quantization accuracy of \texttt{SCALE-RV} ($t=3.9$) across LLM families on WikiText-2 (2,048-token windows) and 0-shot reasoning benchmarks (PIQA, ARC-Easy, WinoGrande).}",
        r"\label{tab:multimodel_eval}",
        r"\footnotesize",
        r"\setlength{\tabcolsep}{2.5pt}",
        r"\renewcommand{\arraystretch}{1.12}",
        r"\begin{tabularx}{\textwidth}{@{} L{1.55} L{1.15} Y{1.05} Y{0.80} Y{0.75} Y{0.75} Y{0.75} Y{0.75} Y{0.85} @{}}",
        r"\toprule",
        r"\textbf{Model} & \textbf{Policy} & \textbf{W/A Bits} & \textbf{PPL} $\downarrow$ & \textbf{PIQA} & \textbf{ARC-E} & \textbf{WinoG} & \textbf{Avg.} $\uparrow$ & \textbf{$\Delta$ BF16} \\",
        r"\midrule",
    ]

    policy_label = {
        "bf16": "BF16 (Ref.)",
        "mxfp8": "MXFP8",
        "mxfp4": "MXFP4",
        "fair_baseline": "Fair Baseline",
        "full_lane": r"\textbf{SCALE-RV}",
    }

    models = [m for m in all_results if all_results[m]]
    for mi, m in enumerate(models):
        short_m = m.split("/")[-1].replace("_", r"\_")
        bf16_avg = all_results[m].get("bf16", {}).get("avg_zeroshot")
        for pi, pol in enumerate(POLICIES):
            if pol not in all_results[m]:
                continue
            r = all_results[m][pol]
            m_col = short_m if pi == 0 else ""
            bits = f"{r['w_bits']:.2f}/{r['a_bits']:.2f}"
            delta = "--" if (pol == "bf16" or bf16_avg is None) else f"${r['avg_zeroshot'] - bf16_avg:+.2f}$"
            if pol == "full_lane":
                row = (
                    f"{m_col} & {policy_label[pol]} & \\textbf{{{bits}}} & "
                    f"\\textbf{{{r['wt2_ppl']:.2f}}} & \\textbf{{{r['piqa']:.2f}}} & "
                    f"\\textbf{{{r['arc_easy']:.2f}}} & \\textbf{{{r['winogrande']:.2f}}} & "
                    f"\\textbf{{{r['avg_zeroshot']:.2f}}} & \\textbf{{{delta}}} \\\\"
                )
            else:
                row = (
                    f"{m_col} & {policy_label[pol]} & {bits} & "
                    f"{r['wt2_ppl']:.2f} & {r['piqa']:.2f} & {r['arc_easy']:.2f} & "
                    f"{r['winogrande']:.2f} & {r['avg_zeroshot']:.2f} & {delta} \\\\"
                )
            lines.append(row)
        if mi < len(models) - 1:
            lines.append(r"\midrule")

    lines += [r"\bottomrule", r"\end{tabularx}", r"\end{table}"]
    tex_path.write_text("\n".join(lines) + "\n", encoding="utf-8")
    print(f"Saved Springer LaTeX table -> {tex_path}")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--preset", choices=["4", "6"], default="4", help="Run 4 new models or full 6-model suite")
    ap.add_argument("--models", nargs="+", default=None, help="Custom list of HF model IDs")
    ap.add_argument("--policies", nargs="+", default=POLICIES)
    ap.add_argument("--threshold", type=float, default=3.9)
    ap.add_argument("--batch-size", type=int, default=8)
    ap.add_argument("--out", default="multimodel_5llm_results.json")
    ap.add_argument("--worker", action="store_true")
    ap.add_argument("--worker-model", default=None)
    ap.add_argument("--worker-policy", default=None)
    ap.add_argument("--worker-out", default=None)
    args = ap.parse_args()

    if args.worker:
        run_worker(args.worker_model, args.worker_policy, args.threshold, args.batch_size, args.worker_out)
        return

    models = args.models if args.models else (SIX_MODELS if args.preset == "6" else FOUR_MODELS)
    out_path = Path(args.out)
    all_results = json.loads(out_path.read_text(encoding="utf-8")) if out_path.exists() else {}

    tmp_dir = Path("_tmp_multimodel_runs")
    tmp_dir.mkdir(exist_ok=True)

    for model_id in models:
        all_results.setdefault(model_id, {})
        for pol in args.policies:
            if pol in all_results[model_id]:
                print(f"[SKIP] Already completed: {model_id} | {pol}")
                continue

            safe_name = model_id.replace("/", "__")
            worker_out = tmp_dir / f"{safe_name}__{pol}.json"
            cmd = [
                sys.executable, __file__,
                "--worker",
                "--worker-model", model_id,
                "--worker-policy", pol,
                "--threshold", str(args.threshold),
                "--batch-size", str(args.batch_size),
                "--worker-out", str(worker_out),
            ]
            proc = subprocess.run(cmd)
            if proc.returncode != 0:
                print(f"[ERROR] Failed on {model_id} | {pol} (exit {proc.returncode}). Continuing...", flush=True)
                continue

            all_results[model_id][pol] = json.loads(worker_out.read_text(encoding="utf-8"))
            out_path.write_text(json.dumps(all_results, indent=2), encoding="utf-8")

    export_latex_table(all_results, Path("table_multimodel_llms.tex"))
    print(f"\nAll finished. Consolidated JSON -> {out_path}")


if __name__ == "__main__":
    main()
