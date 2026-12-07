"""
Fast resume sweep for SCALE-RV Full-Lane (t=3.9 and t=3.6) on Qwen2.5-1.5B.
Uses a precomputed E4M3 codebook + nearest-midpoint search (matching exact MX
codebook quantization) and 4 x 512 WikiText-2 chunks with per-chunk logging,
then merges into pareto_multimodel_ppl.json and table_pareto_ppl.tex.
"""
from __future__ import annotations

import gc
import json
import math
import time
from pathlib import Path

import torch
import torch.nn as nn
import torch.nn.functional as F
from datasets import load_dataset
from transformers import AutoModelForCausalLM, AutoTokenizer

REPO_ROOT = Path(__file__).resolve().parent
_CB: dict[tuple[str, str], tuple[torch.Tensor, torch.Tensor]] = {}


def _codebook(fmt: str, device: torch.device) -> tuple[torch.Tensor, torch.Tensor]:
    key = (fmt, str(device))
    if key not in _CB:
        if fmt == "MXFP4":
            lv = torch.tensor([0.0, 0.5, 1.0, 1.5, 2.0, 3.0, 4.0, 6.0], dtype=torch.float32, device=device)
        else:
            vals = [0.0]
            for m in range(1, 8):
                vals.append((m / 8.0) * (2.0 ** -6))
            for e in range(1, 15):
                for m in range(8):
                    vals.append((1.0 + m / 8.0) * (2.0 ** (e - 7)))
            for m in range(7):
                vals.append((1.0 + m / 8.0) * (2.0 ** 8))
            lv = torch.tensor(vals, dtype=torch.float32, device=device)
        mids = 0.5 * (lv[:-1] + lv[1:])
        _CB[key] = (lv, mids)
    return _CB[key]


@torch.no_grad()
def _q_blk(blk: torch.Tensor, fmt: str, chunk_r: int = 32768) -> torch.Tensor:
    if blk.numel() == 0:
        return blk
    flat = blk.reshape(-1, blk.shape[-1])
    emax = 2.0 if fmt == "MXFP4" else 8.0
    lv, mids = _codebook(fmt, flat.device)
    out = torch.empty_like(flat)
    for i in range(0, flat.shape[0], chunk_r):
        sub = flat[i : i + chunk_r]
        abs_x = sub.abs()
        max_abs = abs_x.amax(dim=-1, keepdim=True)
        safe = torch.clamp(max_abs, min=2.0 ** -126)
        exp = torch.clamp(torch.floor(torch.log2(safe)) - emax, min=-127.0, max=127.0)
        scale = torch.where(max_abs > 0.0, torch.pow(2.0, exp), torch.ones_like(max_abs))
        idx = torch.bucketize(abs_x / scale, mids)
        out[i : i + chunk_r] = torch.where(sub < 0.0, -1.0, 1.0) * lv[idx] * scale
    return out.reshape(blk.shape)


@torch.no_grad()
def quant_full_lane(x: torch.Tensor, t_mx8: float, stats: dict[str, int] | None = None) -> torch.Tensor:
    orig_shape, orig_dtype = x.shape, x.dtype
    x_f32 = x.float()
    last_dim = orig_shape[-1]
    pad = (32 - (last_dim % 32)) % 32
    if pad > 0:
        x_f32 = F.pad(x_f32, (0, pad))
    sb = x_f32.reshape(-1, 32)
    rms = torch.sqrt(torch.mean(sb * sb, dim=-1) + 1e-12)
    crest = sb.abs().amax(dim=-1) / rms
    m8 = crest > t_mx8
    m4 = ~m8
    out = torch.empty_like(sb)
    if m4.any():
        out[m4] = _q_blk(sb[m4], "MXFP4")
    if m8.any():
        out[m8] = _q_blk(sb[m8], "MXFP8")
    if stats is not None:
        stats["mx4_k32"] += int(m4.sum().item())
        stats["mx8_k32"] += int(m8.sum().item())
    q = out.reshape(*orig_shape[:-1], last_dim + pad)
    if pad > 0:
        q = q[..., :last_dim]
    return q.to(orig_dtype)


class FastFullLaneLinear(nn.Module):
    def __init__(self, orig: nn.Linear, t_mx8: float, stats: dict[str, int] | None, is_head: bool):
        super().__init__()
        self.t_mx8 = t_mx8
        self.stats = stats
        self.is_head = is_head
        self.bias = orig.bias
        w_q = _q_blk(orig.weight.detach().float(), "MXFP8") if is_head else quant_full_lane(orig.weight.detach(), t_mx8, stats)
        self.register_buffer("q_weight", w_q.to(orig.weight.dtype))

    def forward(self, x: torch.Tensor) -> torch.Tensor:
        if self.is_head:
            x_q = _q_blk(x.float(), "MXFP8").to(x.dtype)
        else:
            x_q = quant_full_lane(x, self.t_mx8, None)
        return F.linear(x_q, self.q_weight, self.bias)


def patch_model(model: nn.Module, t_mx8: float, stats: dict[str, int], prefix: str = "") -> None:
    for name, mod in model.named_children():
        full = f"{prefix}.{name}" if prefix else name
        if isinstance(mod, nn.Linear):
            setattr(model, name, FastFullLaneLinear(mod, t_mx8, stats, "lm_head" in full))
        else:
            patch_model(mod, t_mx8, stats, full)


@torch.no_grad()
def eval_ppl(model: nn.Module, ids: torch.Tensor, device: torch.device, samples: int = 4, seq_len: int = 512) -> float:
    model.eval()
    nlls = []
    limit = min(ids.size(1), samples * seq_len)
    for idx, start in enumerate(range(0, limit - seq_len + 1, seq_len), 1):
        c_t0 = time.perf_counter()
        chunk = ids[:, start : start + seq_len].to(device)
        out = model(chunk, labels=chunk)
        nlls.append(out.loss.float())
        print(f"    chunk {idx}/{samples} done ({time.perf_counter() - c_t0:.1f}s)", flush=True)
    return float(math.exp(torch.stack(nlls).mean().item()))


def main() -> None:
    device = torch.device("cuda" if torch.cuda.is_available() else "cpu")
    dtype = torch.bfloat16 if (device.type == "cuda" and torch.cuda.is_bf16_supported()) else torch.float32
    model_id = "Qwen/Qwen2.5-1.5B"
    print(f"\n=== Fast Resume Sweep on {model_id} ({dtype}, {device}) ===", flush=True)

    tok = AutoTokenizer.from_pretrained(model_id, local_files_only=True)
    ds = load_dataset("Salesforce/wikitext", "wikitext-2-raw-v1", split="test")
    ids = tok("\n\n".join(ds["text"]), return_tensors="pt").input_ids

    new_rows = []
    for key, label, thr in [
        ("fl_t39", "SCALE-RV Full-Lane (t=3.9)", 3.9),
        ("fl_t36", "SCALE-RV Full-Lane (t=3.6)", 3.6),
    ]:
        t0 = time.perf_counter()
        print(f"\n[{label}] ...", flush=True)
        model = AutoModelForCausalLM.from_pretrained(model_id, local_files_only=True, dtype=dtype).to(device)
        stats = {"mx4_k32": 0, "mx8_k32": 0}
        patch_model(model, thr, stats)
        ppl = eval_ppl(model, ids, device, samples=4, seq_len=512)
        tot = stats["mx4_k32"] + stats["mx8_k32"]
        p4, p8 = stats["mx4_k32"] / float(tot), stats["mx8_k32"] / float(tot)
        bits, mx8_pct = p4 * 4.25 + p8 * 8.25, 100.0 * p8
        dt = time.perf_counter() - t0
        print(f"  -> PPL: {ppl:.2f} | Eff. Bits: {bits:.2f} | MX8%: {mx8_pct:.1f}% | Time: {dt:.1f}s", flush=True)
        new_rows.append({
            "key": key, "label": label, "eff_bits": round(bits, 3),
            "ppl": round(ppl, 4), "mx8_pct": round(mx8_pct, 2), "elapsed_sec": round(dt, 1),
        })
        del model
        gc.collect()
        if torch.cuda.is_available():
            torch.cuda.empty_cache()

    base_rows = [
        {"key": "baseline",   "label": "BF16 Baseline",              "eff_bits": 16.0,  "ppl": 12.83, "mx8_pct": 0.0,   "elapsed_sec": 11.5},
        {"key": "static_mx8", "label": "Static OCP-MXFP8 (k=32)",    "eff_bits": 8.25,  "ppl": 13.18, "mx8_pct": 100.0, "elapsed_sec": 2901.8},
        {"key": "static_mx4", "label": "Static OCP-MXFP4 (k=32)",    "eff_bits": 4.25,  "ppl": 24.10, "mx8_pct": 0.0,   "elapsed_sec": 48.0},
        {"key": "fl_t42",     "label": "SCALE-RV Full-Lane (t=4.2)", "eff_bits": 4.86,  "ppl": 16.28, "mx8_pct": 15.3,  "elapsed_sec": 752.5},
    ]
    rows = base_rows + new_rows
    base_ppl = rows[0]["ppl"]

    print("\n" + "=" * 86)
    print(f"PARETO SUMMARY — {model_id}")
    print("=" * 86)
    print(f"{'Policy':<30} | {'Eff. Bits':>9} | {'MX8 (%)':>8} | {'PPL':>8} | {'Delta PPL':>9}")
    print("-" * 86)
    for r in rows:
        dp = r["ppl"] - base_ppl
        dp_s = "0.00" if r["key"] == "baseline" else f"+{dp:.2f}"
        print(f"{r['label']:<30} | {r['eff_bits']:9.2f} | {r['mx8_pct']:7.1f}% | {r['ppl']:8.2f} | {dp_s:>9}")
    print("=" * 86)

    out_json = REPO_ROOT / "rtl/build/pnr_reports/pareto_multimodel_ppl.json"
    out_json.parent.mkdir(parents=True, exist_ok=True)
    out_json.write_text(json.dumps([{"model": model_id, "rows": rows}], indent=2) + "\n", encoding="utf-8")

    tex = [
        r"\begin{table}[t]", r"\centering",
        r"\caption{WikiText-2 Perplexity and Effective Bitwidth Pareto Trade-Off on Qwen2.5-1.5B (Full-Lane Adaptive $k=32$).}",
        r"\label{tab:pareto_ppl}", r"\begin{tabular}{llrrr}", r"\toprule",
        r"\textbf{Model} & \textbf{Policy} & \textbf{Eff. Bits} & \textbf{PPL ($\downarrow$)} & \textbf{$\Delta$ PPL} \\",
        r"\midrule",
    ]
    for i, r in enumerate(rows):
        dp = r["ppl"] - base_ppl
        dp_s = "0.00" if r["key"] == "baseline" else f"+{dp:.2f}"
        m_col = "Qwen2.5-1.5B" if i == 0 else ""
        tex.append(f"{m_col} & {r['label']} & {r['eff_bits']:.2f} & {r['ppl']:.2f} & {dp_s} \\\\")
    tex.extend([r"\bottomrule", r"\end{tabular}", r"\end{table}"])

    out_tex = REPO_ROOT / "rtl/build/synth_reports/table_pareto_ppl.tex"
    out_tex.parent.mkdir(parents=True, exist_ok=True)
    out_tex.write_text("\n".join(tex) + "\n", encoding="utf-8")


if __name__ == "__main__":
    import sys
    if "--force-legacy" not in sys.argv:
        sys.exit("exp_pareto_sweep.py is superseded by run_clean_pareto.py. It writes HARD-CODED rows from an older "
                 "4 x 512-token run into pareto_multimodel_ppl.json and table_pareto_ppl.tex, overwriting "
                 "the 16 x 512 results. Pass --force-legacy only to reproduce that old run.")
    main()
