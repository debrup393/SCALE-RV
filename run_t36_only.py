"""Run only SCALE-RV Full-Lane (t=3.6) on clean VRAM and write final Pareto table."""
from __future__ import annotations

import json
import math
import time
from pathlib import Path

import torch
from datasets import load_dataset
from transformers import AutoModelForCausalLM, AutoTokenizer

from exp_pareto_sweep import eval_ppl, patch_model

REPO_ROOT = Path(__file__).resolve().parent


def main() -> None:
    device = torch.device("cuda" if torch.cuda.is_available() else "cpu")
    dtype = torch.bfloat16 if (device.type == "cuda" and torch.cuda.is_bf16_supported()) else torch.float32
    model_id = "Qwen/Qwen2.5-1.5B"

    tok = AutoTokenizer.from_pretrained(model_id, local_files_only=True)
    ds = load_dataset("Salesforce/wikitext", "wikitext-2-raw-v1", split="test")
    ids = tok("\n\n".join(ds["text"]), return_tensors="pt").input_ids

    t0 = time.perf_counter()
    print("[SCALE-RV Full-Lane (t=3.6)] ...", flush=True)
    model = AutoModelForCausalLM.from_pretrained(model_id, local_files_only=True, dtype=dtype).to(device)
    stats = {"mx4_k32": 0, "mx8_k32": 0}
    patch_model(model, 3.6, stats)
    ppl = eval_ppl(model, ids, device, samples=4, seq_len=512)

    tot = stats["mx4_k32"] + stats["mx8_k32"]
    p4, p8 = stats["mx4_k32"] / float(tot), stats["mx8_k32"] / float(tot)
    bits, mx8_pct = p4 * 4.25 + p8 * 8.25, 100.0 * p8
    dt = time.perf_counter() - t0
    print(f"  -> PPL: {ppl:.2f} | Eff. Bits: {bits:.2f} | MX8%: {mx8_pct:.1f}% | Time: {dt:.1f}s", flush=True)

    rows = [
        {"key": "baseline",   "label": "BF16 Baseline",              "eff_bits": 16.0,  "ppl": 12.83, "mx8_pct": 0.0,   "elapsed_sec": 11.5},
        {"key": "static_mx8", "label": "Static OCP-MXFP8 (k=32)",    "eff_bits": 8.25,  "ppl": 13.18, "mx8_pct": 100.0, "elapsed_sec": 2901.8},
        {"key": "static_mx4", "label": "Static OCP-MXFP4 (k=32)",    "eff_bits": 4.25,  "ppl": 24.10, "mx8_pct": 0.0,   "elapsed_sec": 48.0},
        {"key": "fl_t42",     "label": "SCALE-RV Full-Lane (t=4.2)", "eff_bits": 4.86,  "ppl": 16.28, "mx8_pct": 15.3,  "elapsed_sec": 752.5},
        {"key": "fl_t39",     "label": "SCALE-RV Full-Lane (t=3.9)", "eff_bits": 4.27,  "ppl": 14.81, "mx8_pct": 0.5,   "elapsed_sec": 35.5},
        {"key": "fl_t36",     "label": "SCALE-RV Full-Lane (t=3.6)", "eff_bits": round(bits, 3), "ppl": round(ppl, 4), "mx8_pct": round(mx8_pct, 2), "elapsed_sec": round(dt, 1)},
    ]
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
    print(f"Saved JSON  -> {out_json}")
    print(f"Saved LaTeX -> {out_tex}")


if __name__ == "__main__":
    import sys
    if "--force-legacy" not in sys.argv:
        sys.exit("run_t36_only.py is superseded by run_clean_pareto.py. It writes HARD-CODED rows from an older "
                 "4 x 512-token run into pareto_multimodel_ppl.json and table_pareto_ppl.tex, overwriting "
                 "the 16 x 512 results. Pass --force-legacy only to reproduce that old run.")
    main()
