"""
Full-Lane Adaptive SCALE-RV (MXFP4 k=32 <-> MXFP8 k=32 per block, chosen by crest factor).

1. Accuracy (needs Qwen2.5-0.5B locally + torch): WikiText-2 PPL and the MXFP8 block fraction for
   each crest threshold t.  Skipped with --hw-only.
2. Hardware: the 64x256x64 GEMM is SIMULATED as one mixed-format kernel at that MXFP8 fraction
   (exp_quantitative_baselines.run_full_lane: existing SCALE-RV ISA, every VMXDOTP under a VSETMX
   with its (A block, B block) formats, as the RTL requires), under the ideal and the RTL-calibrated timing models.  Earlier versions interpolated
   cycles/energy linearly between the Static MXFP4 and MXFP8 runs; that is no longer done.

--hw-only re-simulates the hardware for the PPL / MXFP8 fractions already stored in
rtl/build/pnr_reports/full_lane_adaptive.json.
"""
from __future__ import annotations

import argparse
import gc
import json
import sys
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parent
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))

OUT_PATH = REPO_ROOT / "rtl/build/pnr_reports/full_lane_adaptive.json"

try:                                    # accuracy part only
    import torch
    import torch.nn as nn
    import torch.nn.functional as F
    from exp_downstream_real_weights import mx_quant_dequant_blocks, quantize_tensor_static, evaluate_wikitext2
except ImportError:                     # pragma: no cover - hardware-only environments
    torch = None
    nn = type("nn", (), {"Module": object})


def _no_grad(f):
    return torch.no_grad()(f) if torch is not None else f


@_no_grad
def quantize_full_lane_adaptive(
    x: torch.Tensor,
    t_mx8: float,
    stats: dict[str, int] | None = None,
    chunk_sb: int = 262144,
) -> torch.Tensor:
    """100% lane-utilized adaptive MX (k=32): MXFP4 if crest <= t_mx8 else MXFP8."""
    orig_shape, orig_dtype = x.shape, x.dtype
    x_f32 = x.float()
    last_dim = orig_shape[-1]
    pad = (32 - (last_dim % 32)) % 32
    if pad > 0:
        x_f32 = F.pad(x_f32, (0, pad))

    sb_all = x_f32.reshape(-1, 32)
    out_all = torch.empty_like(sb_all)

    for i in range(0, sb_all.shape[0], chunk_sb):
        sb = sb_all[i : i + chunk_sb]
        rms = torch.sqrt(torch.mean(sb * sb, dim=-1) + 1e-12)
        crest = sb.abs().amax(dim=-1) / rms
        m_mx8 = crest > t_mx8
        m_mx4 = ~m_mx8

        out = torch.empty_like(sb)
        if m_mx4.any():
            out[m_mx4] = mx_quant_dequant_blocks(sb[m_mx4], "MXFP4")
        if m_mx8.any():
            out[m_mx8] = mx_quant_dequant_blocks(sb[m_mx8], "MXFP8")
        out_all[i : i + chunk_sb] = out

        if stats is not None:
            stats["mx4_k32"] += int(m_mx4.sum().item())
            stats["mx8_k32"] += int(m_mx8.sum().item())

    q = out_all.reshape(*orig_shape[:-1], last_dim + pad)
    if pad > 0:
        q = q[..., :last_dim]
    return q.to(orig_dtype)


class FullLaneMXLinear(nn.Module):
    def __init__(self, orig: nn.Linear, t_mx8: float, force_mx8: bool, stats: dict[str, int]):
        super().__init__()
        self.t_mx8 = t_mx8
        self.force_mx8 = force_mx8
        self.stats = stats
        self.bias = orig.bias
        w = orig.weight.detach()
        if force_mx8:
            q_w = quantize_tensor_static(w, "MXFP8", 32)
        else:
            q_w = quantize_full_lane_adaptive(w, t_mx8, stats=stats)
        self.register_buffer("q_weight", q_w)

    def forward(self, x: torch.Tensor) -> torch.Tensor:
        if self.force_mx8:
            x_q = quantize_tensor_static(x, "MXFP8", 32)
        else:
            x_q = quantize_full_lane_adaptive(x, self.t_mx8, stats=self.stats)
        return F.linear(x_q, self.q_weight, self.bias)


def patch_model(model: nn.Module, t_mx8: float, stats: dict[str, int], prefix: str = "") -> None:
    for name, mod in model.named_children():
        full = f"{prefix}.{name}" if prefix else name
        if isinstance(mod, nn.Linear):
            setattr(model, name, FullLaneMXLinear(mod, t_mx8, force_mx8=("lm_head" in full), stats=stats))
        else:
            patch_model(mod, t_mx8, stats, full)


def hardware_rows(mixes: list[dict]) -> list[dict]:
    """Simulate the Full-Lane GEMM for each {t_mx8, mx8_pct, ppl, ...} record."""
    import exp_quantitative_baselines as qb
    base = {tm: qb.run_gemm_config("mxfp8", 32, "baseline", qb.WEAK_CFG, tm) for tm in qb.TIMINGS}
    paper = {tm: qb.run_gemm_config("mxfp8", 32, "vmxdotp-paper", qb.PAPER_CFG, tm) for tm in qb.TIMINGS}
    out = []
    for m in mixes:
        rec = {k: m[k] for k in ("t_mx8", "mx4_pct", "mx8_pct", "eff_bits", "ppl") if k in m}
        rec["ppl_model"] = m.get("ppl_model", "Qwen/Qwen2.5-0.5B")
        for tm in qb.TIMINGS:
            r = qb.run_full_lane(m["mx8_pct"] / 100.0, tm)
            rec[f"cycles_{tm}"] = r["cycles"]
            rec[f"energy_uj_{tm}"] = round(r["energy_uj"], 4)
            rec[f"speedup_vs_weak_{tm}"] = round(base[tm]["cycles"] / r["cycles"], 3)
            rec[f"speedup_vs_paper_{tm}"] = round(paper[tm]["cycles"] / r["cycles"], 3)
            rec[f"energy_cut_vs_weak_pct_{tm}"] = round((1 - r["energy_uj"] / base[tm]["energy_uj"]) * 100, 2)
            rec[f"energy_cut_vs_paper_pct_{tm}"] = round((1 - r["energy_uj"] / paper[tm]["energy_uj"]) * 100, 2)
            if tm == "ideal":
                rec["instructions"] = r["instructions"]
                rec["vsetmx"] = r["vsetmx"]
        # backward-compatible keys (ideal timing, vs the weak baseline)
        rec.update(cycles=rec["cycles_ideal"], speedup=rec["speedup_vs_weak_ideal"],
                   energy_uj=rec["energy_uj_ideal"], energy_cut_pct=rec["energy_cut_vs_weak_pct_ideal"])
        rec["hardware"] = "simulated mixed-format kernel (existing ISA, VSETMX (A fmt, B fmt) before every VMXDOTP; RTL-verified kernel)"
        out.append(rec)
        print(f"t={rec['t_mx8']}: MX8 {rec['mx8_pct']:.2f}%  cycles {rec['cycles_ideal']:,} "
              f"({rec['speedup_vs_weak_ideal']:.2f}x weak, {rec['speedup_vs_paper_ideal']:.2f}x paper)  "
              f"RTL-cal {rec['cycles_rtl']:,} ({rec['speedup_vs_weak_rtl']:.2f}x / {rec['speedup_vs_paper_rtl']:.2f}x)  "
              f"E {rec['energy_uj_ideal']:.3f} uJ ({rec['energy_cut_vs_weak_pct_ideal']:.1f}% / "
              f"{rec['energy_cut_vs_paper_pct_ideal']:.1f}%)")
    return out


def measure_accuracy() -> list[dict]:
    from datasets import load_dataset
    from transformers import AutoModelForCausalLM, AutoTokenizer
    device = torch.device("cuda" if torch.cuda.is_available() else "cpu")
    model_id = "Qwen/Qwen2.5-0.5B"
    tok = AutoTokenizer.from_pretrained(model_id, local_files_only=True)
    ds = load_dataset("Salesforce/wikitext", "wikitext-2-raw-v1", split="test")
    ids = tok("\n\n".join(ds["text"]), return_tensors="pt").input_ids
    out = []
    for t_mx8 in (3.6, 3.9, 4.2):
        stats = {"mx4_k32": 0, "mx8_k32": 0}
        model = AutoModelForCausalLM.from_pretrained(model_id, local_files_only=True).to(device=device, dtype=torch.float32)
        patch_model(model, t_mx8, stats)
        ppl = evaluate_wikitext2(model, ids, device, max_samples=32, seq_len=512)
        tot = float(stats["mx4_k32"] + stats["mx8_k32"])
        p4, p8 = stats["mx4_k32"] / tot, stats["mx8_k32"] / tot
        out.append({"t_mx8": t_mx8, "mx4_pct": round(100 * p4, 2), "mx8_pct": round(100 * p8, 2),
                    "eff_bits": round(p4 * 4.25 + p8 * 8.25, 3), "ppl": round(ppl, 4), "ppl_model": model_id})
        del model
        gc.collect()
        if torch.cuda.is_available():
            torch.cuda.empty_cache()
    return out


def mixes_from_ppl_json(path: Path) -> list[dict]:
    """Full-Lane block mixes of one run_clean_pareto.py result (weights and activations pooled)."""
    rows = json.loads(path.read_text(encoding="utf-8"))
    meta = rows[0] if isinstance(rows, list) else rows
    out = []
    for r in meta["rows"]:
        if not r["key"].startswith("fl_t"):
            continue
        bm = r["block_mix"]
        n4 = n8 = 0
        for part in ("weights", "activations"):
            n4 += bm[part].get("MXFP4_k32", 0)
            n8 += bm[part].get("MXFP8_k32", 0)
        p8 = n8 / (n4 + n8)
        out.append({"t_mx8": float(r["key"][4:]) / 10.0, "mx4_pct": round(100 * (1 - p8), 2),
                    "mx8_pct": round(100 * p8, 2), "eff_bits": round(r["wa_mixed_bits"], 3),
                    "ppl": round(r["ppl"], 4), "ppl_model": meta["model"]})
    return out


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", type=Path, default=OUT_PATH, help="output JSON (default: the 0.5B file the baselines table reads)")
    ap.add_argument("--from-ppl", nargs="+", type=Path,
                    help="ppl_<model>.json files from run_clean_pareto.py: simulate each model's own block mix")
    ap.add_argument("--hw-only", action="store_true",
                    help="reuse the PPL / MXFP8 fractions in full_lane_adaptive.json, re-simulate hardware")
    args = ap.parse_args()
    if args.from_ppl:
        mixes = [m for p in args.from_ppl for m in mixes_from_ppl_json(p)]
    elif args.hw_only:
        mixes = json.loads(OUT_PATH.read_text(encoding="utf-8"))
    else:
        if torch is None:
            raise SystemExit("torch / transformers not available: use --hw-only")
        mixes = measure_accuracy()
    out = hardware_rows(mixes)
    args.out.write_text(json.dumps(out, indent=2) + "\n", encoding="utf-8")
    print(f"\nSaved -> {args.out}")


if __name__ == "__main__":
    main()
