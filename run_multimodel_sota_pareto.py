"""
100% Live, Zero-Hardcoded SCALE-RV Multi-Model SOTA Validation (WikiText-2).
Evaluates two non-Qwen SOTA architectures by default:
  1. meta-llama/Llama-3.2-1B
  2. google/gemma-3-1b-pt

Features:
  - Fresh subprocess per (model, policy) to prevent 8 GB VRAM fragmentation.
  - Exact OCP-MX v1.0 k=32 quantization (E2M1 MXFP4, E4M3 MXFP8, E8M0 scales).
  - Safe for tied embeddings (lm_head quantized into separate buffer without
    mutating embed_tokens) and honest lm_head MXFP8 weight-bit accounting.
  - Optional --include-v2 flag adds Asymmetric W4A8 and vhad32 pre-rotation.
  - Outputs:
      rtl/build/pnr_reports/sota_multimodel_ppl.json
      rtl/build/synth_reports/table_sota_multimodel_ppl.tex

Bits: "eff_bits" / "W bits/param" is weight bits per parameter over every nn.Linear INCLUDING
lm_head, incl. the E8M0 scale; activations are not counted. Full-Lane forces lm_head to MXFP8 while
Static MXFP4 does not, so most of the Full-Lane weight-MXFP8 share is lm_head. For the fair baseline
(Static MXFP4 + lm_head MXFP8), MXFP4 k=8/k=16, MXFP6, calibration-split thresholds and bootstrap
confidence intervals, use run_clean_pareto.py --model <id>.
"""
from __future__ import annotations

import argparse
import json
import math
import subprocess
import sys
import time
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parent

DEFAULT_MODELS = [
    "meta-llama/Llama-3.2-1B",
    "google/gemma-3-1b-pt",
]

BASE_POLICIES = [
    ("baseline",   "BF16 Baseline",              "none",      0.0, 0.0, False),
    ("static_mx8", "Static OCP-MXFP8 (k=32)",    "mxfp8",     0.0, 0.0, False),
    ("static_mx4", "Static OCP-MXFP4 (k=32)",    "mxfp4",     0.0, 0.0, False),
    ("fl_t42",     "SCALE-RV Full-Lane (t=4.2)", "full_lane", 4.2, 4.2, False),
    ("fl_t39",     "SCALE-RV Full-Lane (t=3.9)", "full_lane", 3.9, 3.9, False),
    ("fl_t36",     "SCALE-RV Full-Lane (t=3.6)", "full_lane", 3.6, 3.6, False),
]

V2_POLICIES = [
    ("v2_asym",    "SCALE-RV Asym W4A8 (4.2/3.6)", "full_lane", 4.2, 3.6, False),
    ("v2_had_t39", "SCALE-RV vhad32 + FL (t=3.9)", "full_lane", 3.9, 3.9, True),
]


def short_name(model_id: str) -> str:
    return model_id.split("/")[-1]


def run_worker(
    model_id: str,
    key: str,
    label: str,
    mode: str,
    t_w: float,
    t_a: float,
    use_h32: bool,
    samples: int,
    seq_len: int,
    local_only: bool,
    out_file: Path,
) -> None:
    import torch
    import torch.nn as nn
    import torch.nn.functional as F
    from datasets import load_dataset
    from transformers import AutoModelForCausalLM, AutoTokenizer

    device = torch.device("cuda" if torch.cuda.is_available() else "cpu")
    dtype = (
        torch.bfloat16
        if (device.type == "cuda" and torch.cuda.is_bf16_supported())
        else torch.float32
    )

    # Exact OCP-MX v1.0 codebooks
    lv4 = torch.tensor(
        [0.0, 0.5, 1.0, 1.5, 2.0, 3.0, 4.0, 6.0], dtype=torch.float32, device=device
    )
    mid4 = 0.5 * (lv4[:-1] + lv4[1:])

    vals8 = [0.0]
    for m in range(1, 8):
        vals8.append((m / 8.0) * (2.0 ** -6))
    for e in range(1, 15):
        for m in range(8):
            vals8.append((1.0 + m / 8.0) * (2.0 ** (e - 7)))
    for m in range(7):
        vals8.append((1.0 + m / 8.0) * (2.0 ** 8))
    lv8 = torch.tensor(vals8, dtype=torch.float32, device=device)
    mid8 = 0.5 * (lv8[:-1] + lv8[1:])

    h32 = None
    if use_h32:
        h = torch.tensor([[1.0]], dtype=torch.float32, device=device)
        for _ in range(5):
            h = torch.cat([torch.cat([h, h], dim=1), torch.cat([h, -h], dim=1)], dim=0)
        h32 = h / math.sqrt(32.0)

    @torch.no_grad()
    def q_blocks_k32(sb: torch.Tensor, fmt: str) -> torch.Tensor:
        if sb.numel() == 0:
            return sb
        emax = 2.0 if fmt == "MXFP4" else 8.0
        lv, mids = (lv4, mid4) if fmt == "MXFP4" else (lv8, mid8)
        abs_x = sb.abs()
        max_abs = abs_x.amax(dim=-1, keepdim=True)
        safe = torch.clamp(max_abs, min=2.0 ** -126)
        exp = torch.clamp(torch.floor(torch.log2(safe)) - emax, min=-127.0, max=127.0)
        scale = torch.where(max_abs > 0.0, torch.pow(2.0, exp), torch.ones_like(max_abs))
        idx = torch.bucketize(abs_x / scale, mids)
        return torch.where(sb < 0.0, -1.0, 1.0) * lv[idx] * scale

    @torch.no_grad()
    def quantize_tensor_k32(
        x: torch.Tensor,
        qmode: str,
        thr: float,
        stats: dict[str, int] | None,
        apply_h32: bool = False,
        row_chunk: int = 2048,
    ) -> torch.Tensor:
        if qmode == "none":
            return x
        orig_shape, orig_dtype = x.shape, x.dtype
        last_dim = orig_shape[-1]
        pad = (32 - (last_dim % 32)) % 32
        flat_rows = x.reshape(-1, last_dim)
        out_rows = torch.empty_like(flat_rows)

        for r0 in range(0, flat_rows.shape[0], row_chunk):
            sub = flat_rows[r0 : r0 + row_chunk].float()
            if pad > 0:
                sub = F.pad(sub, (0, pad))
            sb = sub.reshape(-1, 32)
            if apply_h32 and h32 is not None:
                sb = sb @ h32

            if qmode == "mxfp8":
                q_sb = q_blocks_k32(sb, "MXFP8")
                if stats is not None:
                    stats["mx8"] += sb.shape[0]
            elif qmode == "mxfp4":
                q_sb = q_blocks_k32(sb, "MXFP4")
                if stats is not None:
                    stats["mx4"] += sb.shape[0]
            elif qmode == "full_lane":
                rms = torch.sqrt(torch.mean(sb * sb, dim=-1) + 1e-12)
                crest = sb.abs().amax(dim=-1) / rms
                m8 = crest > thr
                m4 = ~m8
                q_sb = torch.empty_like(sb)
                if m4.any():
                    q_sb[m4] = q_blocks_k32(sb[m4], "MXFP4")
                if m8.any():
                    q_sb[m8] = q_blocks_k32(sb[m8], "MXFP8")
                if stats is not None:
                    stats["mx4"] += int(m4.sum().item())
                    stats["mx8"] += int(m8.sum().item())
            else:
                raise ValueError(f"Unknown qmode: {qmode}")

            if apply_h32 and h32 is not None:
                q_sb = q_sb @ h32

            q_sub = q_sb.reshape(sub.shape[0], last_dim + pad)
            if pad > 0:
                q_sub = q_sub[:, :last_dim]
            out_rows[r0 : r0 + row_chunk] = q_sub.to(orig_dtype)

        return out_rows.reshape(orig_shape)

    w_stats = {"mx4": 0, "mx8": 0}
    a_stats = {"mx4": 0, "mx8": 0}

    class CleanMXLinear(nn.Module):
        def __init__(self, orig: nn.Linear, layer_mode: str, is_head: bool):
            super().__init__()
            self.layer_mode = layer_mode
            self.apply_h32 = use_h32 and (not is_head) and (layer_mode == "full_lane")
            if orig.bias is not None:
                self.register_buffer("bias", orig.bias.detach().clone())
            else:
                self.bias = None
            qw = quantize_tensor_k32(
                orig.weight.detach(), layer_mode, t_w, w_stats, apply_h32=self.apply_h32
            )
            self.register_buffer("qw", qw)

        def forward(self, x: torch.Tensor) -> torch.Tensor:
            xq = quantize_tensor_k32(
                x, self.layer_mode, t_a, a_stats, apply_h32=self.apply_h32
            )
            return F.linear(xq, self.qw, self.bias)

    def patch_all(m: nn.Module, prefix: str = "") -> None:
        for name, child in m.named_children():
            full = f"{prefix}.{name}" if prefix else name
            if isinstance(child, nn.Linear):
                is_head = "lm_head" in full
                l_mode = "mxfp8" if (mode == "full_lane" and is_head) else mode
                setattr(m, name, CleanMXLinear(child, l_mode, is_head))
            else:
                patch_all(child, full)

    t0 = time.perf_counter()
    print(f"\n[{short_name(model_id)} | {label}] (live subprocess, k=32) ...", flush=True)

    tok = AutoTokenizer.from_pretrained(model_id, local_files_only=local_only)
    ds = load_dataset("Salesforce/wikitext", "wikitext-2-raw-v1", split="test")
    ids = tok("\n\n".join(ds["text"]), return_tensors="pt").input_ids

    try:
        model = AutoModelForCausalLM.from_pretrained(
            model_id, local_files_only=local_only, dtype=dtype
        ).to(device)
    except TypeError:
        model = AutoModelForCausalLM.from_pretrained(
            model_id, local_files_only=local_only, torch_dtype=dtype
        ).to(device)

    if mode != "none":
        patch_all(model)
        torch.cuda.empty_cache()

    model.eval()
    nlls = []
    limit = min(ids.size(1), samples * seq_len)
    with torch.no_grad():
        for start in range(0, limit - seq_len + 1, seq_len):
            chunk = ids[:, start : start + seq_len].to(device)
            out = model(chunk, labels=chunk)
            nlls.append(out.loss.float())

    ppl = float(math.exp(torch.stack(nlls).mean().item()))
    dt = time.perf_counter() - t0

    if mode == "none":
        eff_bits, w_mx8_pct, a_mx8_pct = (16.0 if dtype == torch.bfloat16 else 32.0), 0.0, 0.0
    else:
        w_tot = max(w_stats["mx4"] + w_stats["mx8"], 1)
        a_tot = max(a_stats["mx4"] + a_stats["mx8"], 1)
        pw4, pw8 = w_stats["mx4"] / float(w_tot), w_stats["mx8"] / float(w_tot)
        eff_bits = pw4 * 4.25 + pw8 * 8.25
        w_mx8_pct = 100.0 * pw8
        a_mx8_pct = 100.0 * (a_stats["mx8"] / float(a_tot))

    if mode == "none" and dtype != torch.bfloat16:
        label = "FP32 Baseline"
    rec = {
        "key": key,
        "label": label,
        "eval_dtype": "bf16" if dtype == torch.bfloat16 else "fp32",
        "eff_bits": round(eff_bits, 3),
        "w_mx8_pct": round(w_mx8_pct, 2),
        "a_mx8_pct": round(a_mx8_pct, 2),
        "ppl": round(ppl, 4),
        "elapsed_sec": round(dt, 1),
    }
    print(
        f"  -> PPL={rec['ppl']:.2f} | WgtBits={rec['eff_bits']:.2f} | "
        f"WgtMX8={rec['w_mx8_pct']:.1f}% | ActMX8={rec['a_mx8_pct']:.1f}% | {dt:.1f}s",
        flush=True,
    )
    out_file.write_text(json.dumps(rec, indent=2) + "\n", encoding="utf-8")


def export_latex(all_results: list[dict], samples: int, seq_len: int, out_tex: Path) -> None:
    tot_tok = samples * seq_len
    tex = [
        r"\begin{table*}[t]",
        r"\centering",
        rf"\caption{{Cross-Architecture WikiText-2 Perplexity Validation on Non-Qwen SOTA LLMs "
        rf"(${samples}\times{seq_len}={tot_tok:,}$ Tokens, Exact OCP $k=32$). W bits/param: every \texttt{{nn.Linear}} "
        rf"weight incl.\ \texttt{{lm\_head}} and the E8M0 scale; activations not counted. Full-Lane keeps "
        rf"\texttt{{lm\_head}} in MXFP8, Static MXFP4 does not.}}",
        r"\label{tab:sota_multimodel_ppl}",
        r"\setlength{\tabcolsep}{4.5pt}",
        r"\resizebox{\textwidth}{!}{%",
        r"\begin{tabular}{llrrrrrr}",
        r"\toprule",
        r"\textbf{Model} & \textbf{Policy} & \textbf{W bits/param} & \textbf{Wgt MX8\%} & "
        r"\textbf{Act MX8\%} & \textbf{PPL ($\downarrow$)} & \textbf{$\Delta$PPL} & \textbf{Loss Rec.} \\",
        r"\midrule",
    ]
    for m_idx, entry in enumerate(all_results):
        rows = entry["rows"]
        m_lbl = short_name(entry["model"]).replace("_", r"\_")
        base_ppl = next(r["ppl"] for r in rows if r["key"] == "baseline")
        mx4_ppl = next(r["ppl"] for r in rows if r["key"] == "static_mx4")
        mx4_loss = max(mx4_ppl - base_ppl, 1e-9)

        for r_idx, r in enumerate(rows):
            m_col = f"\\texttt{{{m_lbl}}}" if r_idx == 0 else ""
            dp = r["ppl"] - base_ppl
            dp_s = "0.00" if r["key"] == "baseline" else f"+{dp:.2f}"
            if r["key"] == "baseline":
                rec_s = "--"
            else:
                rec_pct = 100.0 * (mx4_ppl - r["ppl"]) / mx4_loss
                rec_s = f"{rec_pct:.1f}\\%"

            line = (
                f"{m_col} & {r['label']} & {r['eff_bits']:.2f} & {r['w_mx8_pct']:.2f}\\% & "
                f"{r['a_mx8_pct']:.2f}\\% & {r['ppl']:.2f} & {dp_s} & {rec_s} \\\\"
            )
            if r["key"] == "fl_t39":
                line = (
                    f"{m_col} & \\textbf{{{r['label']}}} & \\textbf{{{r['eff_bits']:.2f}}} & "
                    f"\\textbf{{{r['w_mx8_pct']:.2f}\\%}} & \\textbf{{{r['a_mx8_pct']:.2f}\\%}} & "
                    f"\\textbf{{{r['ppl']:.2f}}} & \\textbf{{{dp_s}}} & \\textbf{{{rec_s}}} \\\\"
                )
            tex.append(line)
        if m_idx < len(all_results) - 1:
            tex.append(r"\midrule")

    tex.extend([r"\bottomrule", r"\end{tabular}%", r"}", r"\end{table*}"])
    out_tex.parent.mkdir(parents=True, exist_ok=True)
    out_tex.write_text("\n".join(tex) + "\n", encoding="utf-8")


def main() -> None:
    ap = argparse.ArgumentParser(description="SCALE-RV Multi-Model SOTA WikiText-2 Pareto Sweep")
    ap.add_argument("--models", nargs="+", default=DEFAULT_MODELS, help="Hugging Face model IDs")
    ap.add_argument("--samples", type=int, default=16, help="Number of WikiText-2 chunks (default: 16 -> 8,192 tokens)")
    ap.add_argument("--seq-len", type=int, default=512, help="Tokens per chunk (default: 512)")
    ap.add_argument("--local-only", action="store_true", help="Load models from local HF cache only")
    ap.add_argument("--include-v2", action="store_true", help="Also benchmark Asymmetric W4A8 and vhad32")
    # Internal worker arguments
    ap.add_argument("--worker", action="store_true", help=argparse.SUPPRESS)
    ap.add_argument("--w-model", type=str, default="", help=argparse.SUPPRESS)
    ap.add_argument("--w-key", type=str, default="", help=argparse.SUPPRESS)
    ap.add_argument("--w-label", type=str, default="", help=argparse.SUPPRESS)
    ap.add_argument("--w-mode", type=str, default="", help=argparse.SUPPRESS)
    ap.add_argument("--w-tw", type=float, default=0.0, help=argparse.SUPPRESS)
    ap.add_argument("--w-ta", type=float, default=0.0, help=argparse.SUPPRESS)
    ap.add_argument("--w-h32", action="store_true", help=argparse.SUPPRESS)
    ap.add_argument("--w-out", type=str, default="", help=argparse.SUPPRESS)
    args = ap.parse_args()

    if args.worker:
        run_worker(
            model_id=args.w_model,
            key=args.w_key,
            label=args.w_label,
            mode=args.w_mode,
            t_w=args.w_tw,
            t_a=args.w_ta,
            use_h32=args.w_h32,
            samples=args.samples,
            seq_len=args.seq_len,
            local_only=args.local_only,
            out_file=Path(args.w_out),
        )
        return

    policies = list(BASE_POLICIES) + (list(V2_POLICIES) if args.include_v2 else [])
    tmp_dir = REPO_ROOT / "rtl" / "build" / "pnr_reports" / "_tmp_sota"
    tmp_dir.mkdir(parents=True, exist_ok=True)

    all_results = []
    for model_id in args.models:
        slug = short_name(model_id).replace(".", "_")
        rows = []
        for key, label, mode, tw, ta, use_h32 in policies:
            out_file = tmp_dir / f"{slug}_{key}.json"
            cmd = [
                sys.executable, str(Path(__file__).resolve()),
                "--worker",
                "--w-model", model_id,
                "--w-key", key,
                "--w-label", label,
                "--w-mode", mode,
                "--w-tw", str(tw),
                "--w-ta", str(ta),
                "--w-out", str(out_file),
                "--samples", str(args.samples),
                "--seq-len", str(args.seq_len),
            ]
            if use_h32:
                cmd.append("--w-h32")
            if args.local_only:
                cmd.append("--local-only")
            subprocess.run(cmd, check=True)
            rows.append(json.loads(out_file.read_text(encoding="utf-8")))

        all_results.append({
            "model": model_id,
            "eval_dtype": rows[0].get("eval_dtype"),
            "bits_definitions": {"eff_bits": "weight bits/param, every nn.Linear incl. lm_head, incl. E8M0 scale"},
            "samples": args.samples,
            "seq_len": args.seq_len,
            "rows": rows,
        })

    out_json = REPO_ROOT / "rtl" / "build" / "pnr_reports" / "sota_multimodel_ppl.json"
    out_tex = REPO_ROOT / "rtl" / "build" / "synth_reports" / "table_sota_multimodel_ppl.tex"
    out_json.write_text(json.dumps(all_results, indent=2) + "\n", encoding="utf-8")
    export_latex(all_results, args.samples, args.seq_len, out_tex)

    print("\n" + "=" * 96)
    print(f"SOTA MULTI-MODEL PARETO SUMMARY ({args.samples} x {args.seq_len} WikiText-2 tokens)")
    print("=" * 96)
    for entry in all_results:
        rows = entry["rows"]
        base_ppl = next(r["ppl"] for r in rows if r["key"] == "baseline")
        mx4_ppl = next(r["ppl"] for r in rows if r["key"] == "static_mx4")
        print(f"\nModel: {entry['model']}")
        print(f"{'Policy':<30} | {'WgtBits':>7} | {'W8%':>6} | {'A8%':>6} | {'PPL':>7} | {'dPPL':>7} | {'Rec%':>6}")
        print("-" * 86)
        for r in rows:
            dp = r["ppl"] - base_ppl
            rec = "--" if r["key"] == "baseline" else f"{100.0*(mx4_ppl-r['ppl'])/max(mx4_ppl-base_ppl,1e-9):5.1f}%"
            print(
                f"{r['label']:<30} | {r['eff_bits']:7.2f} | {r['w_mx8_pct']:5.1f}% | "
                f"{r['a_mx8_pct']:5.1f}% | {r['ppl']:7.2f} | {dp:+7.2f} | {rec:>6}"
            )
    print(f"\nSaved JSON  -> {out_json}")
    print(f"Saved LaTeX -> {out_tex}")


if __name__ == "__main__":
    main()