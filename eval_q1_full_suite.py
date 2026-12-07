import argparse
import json
import math
import time
from pathlib import Path
from typing import Dict, List, Optional, Tuple

import torch
import torch.nn as nn
import torch.nn.functional as F
from datasets import load_dataset
from transformers import AutoModelForCausalLM, AutoTokenizer

_FP4_LEVELS = torch.tensor([0.0, 0.5, 1.0, 1.5, 2.0, 3.0, 4.0, 6.0], dtype=torch.float32)


def make_hadamard_32(device: torch.device, dtype: torch.dtype = torch.float32) -> torch.Tensor:
    h = torch.tensor([[1.0]], device=device, dtype=dtype)
    while h.shape[0] < 32:
        h = torch.cat([torch.cat([h, h], dim=1), torch.cat([h, -h], dim=1)], dim=0)
    return h / math.sqrt(32.0)


def _pad_last_dim(x: torch.Tensor, k: int = 32) -> Tuple[torch.Tensor, int]:
    rem = x.shape[-1] % k
    if rem == 0:
        return x, 0
    pad = k - rem
    return F.pad(x, (0, pad)), pad


def _shared_e8m0_scale(blk: torch.Tensor, emax_elem: float) -> torch.Tensor:
    amax = blk.abs().amax(dim=-1, keepdim=True)
    zero_mask = amax == 0.0
    shared_exp = torch.floor(torch.log2(amax.clamp(min=1e-30))) - emax_elem
    scale = torch.pow(2.0, shared_exp.clamp(min=-127.0, max=127.0))
    return torch.where(zero_mask, torch.ones_like(scale), scale)


def quantize_e2m1_block(blk: torch.Tensor) -> torch.Tensor:
    """Exact OCP-MX FP4 E2M1 with IEEE round-to-nearest-even (RNE) tie breaking."""
    scale = _shared_e8m0_scale(blk, emax_elem=2.0)
    x_s = blk / scale
    sgn = torch.sign(x_s)
    xa = x_s.abs()
    levels = _FP4_LEVELS.to(blk.device)
    idx = (
        (xa > 0.25).to(torch.long)
        + (xa >= 0.75).to(torch.long)
        + (xa > 1.25).to(torch.long)
        + (xa >= 1.75).to(torch.long)
        + (xa > 2.50).to(torch.long)
        + (xa >= 3.50).to(torch.long)
        + (xa > 5.00).to(torch.long)
    )
    return (levels[idx] * sgn) * scale


def quantize_e4m3_block(blk: torch.Tensor) -> torch.Tensor:
    scale = _shared_e8m0_scale(blk, emax_elem=8.0)
    x_s = blk / scale
    sgn = torch.sign(x_s)
    xa = x_s.abs().clamp(max=448.0)
    subnormal = xa < (2.0 ** -6)
    e = torch.floor(torch.log2(xa.clamp(min=2.0 ** -6)))
    step_norm = torch.pow(2.0, e - 3.0)
    q_norm = (torch.round(xa / step_norm) * step_norm).clamp(max=448.0)
    step_sub = 2.0 ** -9
    q_sub = torch.round(xa / step_sub) * step_sub
    q = torch.where(subnormal, q_sub, q_norm)
    return (q * sgn) * scale


def quantize_e2m3_block(blk: torch.Tensor) -> torch.Tensor:
    scale = _shared_e8m0_scale(blk, emax_elem=2.0)
    x_s = blk / scale
    sgn = torch.sign(x_s)
    xa = x_s.abs().clamp(max=7.5)
    subnormal = xa < 1.0
    e = torch.floor(torch.log2(xa.clamp(min=1.0)))
    step_norm = torch.pow(2.0, e - 3.0)
    q_norm = (torch.round(xa / step_norm) * step_norm).clamp(max=7.5)
    step_sub = 2.0 ** -3
    q_sub = torch.round(xa / step_sub) * step_sub
    q = torch.where(subnormal, q_sub, q_norm)
    return (q * sgn) * scale


def quantize_tensor_mx(
    x: torch.Tensor,
    policy: str,
    threshold: float = 3.9,
    force_mx8: bool = False,
    hadamard_h32: Optional[torch.Tensor] = None,
) -> Tuple[torch.Tensor, int, int]:
    orig_dtype = x.dtype
    orig_shape = x.shape
    x_f32 = x.to(torch.float32)
    x_pad, pad = _pad_last_dim(x_f32, 32)
    blk = x_pad.reshape(-1, 32)
    total_blocks = blk.shape[0]

    if hadamard_h32 is not None:
        blk = blk @ hadamard_h32

    if policy == "bf16":
        q_blk, n_mx8 = blk, 0
    elif policy == "mxfp8" or force_mx8:
        q_blk, n_mx8 = quantize_e4m3_block(blk), total_blocks
    elif policy == "mxfp6_e2m3":
        q_blk, n_mx8 = quantize_e2m3_block(blk), 0
    elif policy in ("mxfp4", "fair_baseline"):
        q_blk, n_mx8 = quantize_e2m1_block(blk), 0
    elif policy == "full_lane":
        sq = blk * blk
        promote = sq.amax(dim=-1, keepdim=True) > ((threshold * threshold) / 32.0) * sq.sum(dim=-1, keepdim=True)
        n_mx8 = int(promote.sum().item())
        q4 = quantize_e2m1_block(blk)
        q_blk = torch.where(promote, quantize_e4m3_block(blk), q4) if n_mx8 > 0 else q4
    else:
        raise ValueError(f"Unknown policy: {policy}")

    out = q_blk.reshape(*x_pad.shape)
    if pad > 0:
        out = out[..., :-pad]
    return out.reshape(orig_shape).to(orig_dtype), n_mx8, total_blocks


class MXLinear(nn.Module):
    def __init__(self, base: nn.Linear, name: str, policy: str, threshold: float, use_hadamard: bool, stats_sink: Dict[str, int]):
        super().__init__()
        self.name = name
        self.policy = policy
        self.threshold = threshold
        self.use_hadamard = use_hadamard
        self.is_lm_head = name.endswith("lm_head")
        self.stats_sink = stats_sink
        self.in_features = base.in_features
        self.out_features = base.out_features

        with torch.no_grad():
            w = base.weight.data
            h32 = make_hadamard_32(w.device) if use_hadamard else None
            force_w_mx8 = self.is_lm_head and policy in ("fair_baseline", "full_lane")
            qw, w_mx8, w_tot = quantize_tensor_mx(
                w, policy=policy, threshold=threshold,
                force_mx8=force_w_mx8, hadamard_h32=h32
            )
            self.register_buffer("q_weight", qw.to(w.dtype))
            if base.bias is not None:
                self.register_buffer("bias", base.bias.data.clone())
            else:
                self.bias = None

        self.stats_sink["w_mx8_blocks"] += w_mx8
        self.stats_sink["w_total_blocks"] += w_tot
        self._h32_cache: Dict[torch.device, torch.Tensor] = {}

    def _get_h32(self, device: torch.device) -> Optional[torch.Tensor]:
        if not self.use_hadamard:
            return None
        if device not in self._h32_cache:
            self._h32_cache[device] = make_hadamard_32(device)
        return self._h32_cache[device]

    def forward(self, x: torch.Tensor) -> torch.Tensor:
        h32 = self._get_h32(x.device)
        qx, a_mx8, a_tot = quantize_tensor_mx(
            x, policy=self.policy, threshold=self.threshold,
            force_mx8=False, hadamard_h32=h32
        )
        self.stats_sink["a_mx8_blocks"] += a_mx8
        self.stats_sink["a_total_blocks"] += a_tot
        w = self.q_weight.to(device=x.device, dtype=qx.dtype)
        b = self.bias.to(device=x.device, dtype=qx.dtype) if self.bias is not None else None
        return F.linear(qx, w, b)


def wrap_model_mx(model: nn.Module, policy: str, threshold: float, use_hadamard: bool) -> Dict[str, int]:
    stats = {"w_mx8_blocks": 0, "w_total_blocks": 0, "a_mx8_blocks": 0, "a_total_blocks": 0}
    if policy == "bf16":
        return stats
    targets = [(name, mod) for name, mod in model.named_modules() if isinstance(mod, nn.Linear)]
    for full_name, mod in targets:
        parent_name, _, child_name = full_name.rpartition(".")
        parent = model.get_submodule(parent_name) if parent_name else model
        setattr(parent, child_name, MXLinear(mod, full_name, policy, threshold, use_hadamard, stats))
    return stats


@torch.no_grad()
def _load_wikitext2_test():
    candidates = [
        ("Salesforce/wikitext", "wikitext-2-raw-v1"),
        ("wikitext", "wikitext-2-raw-v1"),
    ]
    last_err = None
    for repo, cfg in candidates:
        try:
            return load_dataset(repo, cfg, split="test")
        except Exception as exc:
            last_err = exc
    raise last_err


def eval_wikitext2_full(model: nn.Module, tokenizer, seq_len: int = 2048, max_windows: Optional[int] = None) -> Dict[str, float]:
    ds = _load_wikitext2_test()
    enc = tokenizer("\n\n".join(ds["text"]), return_tensors="pt")["input_ids"][0]
    n_windows = enc.numel() // seq_len
    if max_windows is not None:
        n_windows = min(n_windows, max_windows)

    first_dev = next(model.parameters()).device
    nll_sum, tok_count = 0.0, 0
    for i in range(n_windows):
        chunk = enc[i * seq_len : (i + 1) * seq_len].unsqueeze(0).to(first_dev)
        logits = model(input_ids=chunk).logits[:, :-1, :].contiguous().float()
        labels = chunk[:, 1:].contiguous()
        nll_sum += F.cross_entropy(logits.view(-1, logits.size(-1)), labels.view(-1), reduction="sum").item()
        tok_count += labels.numel()

    return {"wikitext2_ppl": round(math.exp(nll_sum / tok_count), 4), "tokens": tok_count, "windows": n_windows}


def eval_zeroshot_lmeval(model: nn.Module, tokenizer, tasks: List[str], batch_size: int = 4, limit: Optional[int] = None) -> Dict[str, float]:
    import lm_eval
    from lm_eval.models.huggingface import HFLM

    hf_lm = HFLM(pretrained=model, tokenizer=tokenizer, batch_size=batch_size)
    res = lm_eval.simple_evaluate(model=hf_lm, tasks=tasks, num_fewshot=0, limit=limit, log_samples=False)
    scores, acc_vals = {}, []
    for t in tasks:
        t_res = res["results"][t]
        val = t_res.get("acc_norm,none", t_res.get("acc,none"))
        scores[t] = round(float(val) * 100.0, 2)
        acc_vals.append(scores[t])
    scores["zeroshot_avg"] = round(sum(acc_vals) / max(len(acc_vals), 1), 2)
    return scores


def compute_bitwidths(policy: str, stats: Dict[str, int]) -> Dict[str, float]:
    if policy == "bf16":
        return {"w_bits": 16.0, "a_bits": 16.0, "w_mx8_pct": 0.0, "a_mx8_pct": 0.0}
    if policy == "mxfp6_e2m3":
        return {"w_bits": 6.25, "a_bits": 6.25, "w_mx8_pct": 0.0, "a_mx8_pct": 0.0}
    w_frac = stats["w_mx8_blocks"] / max(stats["w_total_blocks"], 1)
    a_frac = stats["a_mx8_blocks"] / max(stats["a_total_blocks"], 1)
    return {
        "w_bits": round(4.25 + 4.0 * w_frac, 3),
        "a_bits": round(4.25 + 4.0 * a_frac, 3),
        "w_mx8_pct": round(100.0 * w_frac, 2),
        "a_mx8_pct": round(100.0 * a_frac, 2),
    }


def main():
    ap = argparse.ArgumentParser(description="SCALE-RV Q1 Journal Full LLM Suite")
    ap.add_argument("--model", required=True)
    ap.add_argument(
        "--policies",
        nargs="+",
        default=["bf16:0", "mxfp8:0", "mxfp6_e2m3:0", "mxfp4:0", "mxfp4:1", "fair_baseline:0", "full_lane:0", "full_lane:1"],
    )
    ap.add_argument("--threshold", type=float, default=3.9)
    ap.add_argument("--seq-len", type=int, default=2048)
    ap.add_argument("--tasks", nargs="*", default=["arc_easy", "arc_challenge", "hellaswag", "piqa", "winogrande"])
    ap.add_argument("--batch-size", type=int, default=4)
    ap.add_argument("--skip-zeroshot", action="store_true")
    ap.add_argument("--skip-wt2", action="store_true")
    ap.add_argument("--out", default="q1_llm_results.json")
    args = ap.parse_args()

    tokenizer = AutoTokenizer.from_pretrained(args.model, use_fast=True)
    all_results = []

    for spec in args.policies:
        policy, had_str = spec.split(":")
        use_had = bool(int(had_str))
        t0 = time.time()
        print(f"\n=== {args.model} | policy={policy} | hadamard={use_had} | t={args.threshold} ===")

        model = AutoModelForCausalLM.from_pretrained(args.model, torch_dtype=torch.bfloat16, device_map="auto")
        model.eval()
        stats = wrap_model_mx(model, policy=policy, threshold=args.threshold, use_hadamard=use_had)
        wt2 = {} if args.skip_wt2 else eval_wikitext2_full(model, tokenizer, seq_len=args.seq_len)
        bits = compute_bitwidths(policy, stats)
        zs = {} if args.skip_zeroshot else eval_zeroshot_lmeval(model, tokenizer, tasks=args.tasks, batch_size=args.batch_size)

        row = {"model": args.model, "policy": policy, "hadamard": use_had, "threshold": args.threshold if policy == "full_lane" else None, **bits, **wt2, **zs, "elapsed_s": round(time.time() - t0, 1)}
        all_results.append(row)
        print(json.dumps(row, indent=2))

        del model
        torch.cuda.empty_cache()
        Path(args.out).write_text(json.dumps(all_results, indent=2), encoding="utf-8")


if __name__ == "__main__":
    main()
