import json
import os

ROOT = "/mnt/f/SCALE-RV-audit-fixes"
EXT_JSON = os.path.join(ROOT, "multimodel_extended_baselines.json")
BASE_JSON = os.path.join(ROOT, "multimodel_5llm_results.json")
OUT_TEX = os.path.join(ROOT, "llm_evaluation_tables.tex")


def _fmt(val, fmt_str="{:.2f}", suffix=""):
    if val is None:
        return "--"
    try:
        return fmt_str.format(float(val)) + suffix
    except (ValueError, TypeError):
        return str(val)


def main():
    if not os.path.exists(EXT_JSON):
        raise FileNotFoundError(f"Missing {EXT_JSON}")

    with open(EXT_JSON, "r", encoding="utf-8") as f:
        ext_db = json.load(f)

    base_db = {}
    if os.path.exists(BASE_JSON):
        with open(BASE_JSON, "r", encoding="utf-8") as f:
            base_db = json.load(f)

    models = list(ext_db.keys())

    # 1. Print console summary of MXFP6, NVFP4, and threshold sweep
    print("\n=== 1. Extended Baselines (WikiText-2 PPL & 3-Task Zero-Shot Avg) ===")
    print(f"{'Model':16s} | {'MXFP6 PPL':>9s} | {'MXFP6 Avg':>9s} | {'NVFP4 PPL':>9s} | {'NVFP4 Avg':>9s} | {'t=3.9 PPL':>9s} | {'t=3.9 Avg':>9s}")
    print("-" * 88)
    for m in models:
        pols = ext_db.get(m, {})
        m6 = pols.get("mxfp6_e3m2", {})
        n4 = pols.get("nvfp4_k16", {})
        b_pols = base_db.get(m, {})
        s39 = b_pols.get("scalerv_t39", b_pols.get("full_lane_t39", {}))
        print(
            f"{m:16s} | "
            f"{_fmt(m6.get('ppl')):>9s} | "
            f"{_fmt(m6.get('avg_3task'), '{:.2f}', '%'):>9s} | "
            f"{_fmt(n4.get('ppl')):>9s} | "
            f"{_fmt(n4.get('avg_3task'), '{:.2f}', '%'):>9s} | "
            f"{_fmt(s39.get('ppl')):>9s} | "
            f"{_fmt(s39.get('avg_3task'), '{:.2f}', '%'):>9s}"
        )

    print("\n=== 2. Crest-Factor Threshold Sweep (PPL and W/A Bits) ===")
    print(f"{'Model':16s} | {'t=3.6 PPL (W/A)':>18s} | {'t=3.9 PPL (W/A)':>18s} | {'t=4.2 PPL (W/A)':>18s}")
    print("-" * 80)
    for m in models:
        pols = ext_db.get(m, {})
        b_pols = base_db.get(m, {})
        t36 = pols.get("scalerv_t36", {})
        t39 = b_pols.get("scalerv_t39", b_pols.get("full_lane_t39", pols.get("scalerv_t39", {})))
        t42 = pols.get("scalerv_t42", {})

        c36 = f"{_fmt(t36.get('ppl'))} ({_fmt(t36.get('W_bits'))}/{_fmt(t36.get('A_bits'))})"
        c39 = f"{_fmt(t39.get('ppl'))} ({_fmt(t39.get('W_bits'))}/{_fmt(t39.get('A_bits'))})"
        c42 = f"{_fmt(t42.get('ppl'))} ({_fmt(t42.get('W_bits'))}/{_fmt(t42.get('A_bits'))})"
        print(f"{m:16s} | {c36:>18s} | {c39:>18s} | {c42:>18s}")

    # 2. Build LaTeX tables
    ext_rows = []
    sweep_rows = []
    for m in models:
        pols = ext_db.get(m, {})
        b_pols = base_db.get(m, {})
        m6 = pols.get("mxfp6_e3m2", {})
        n4 = pols.get("nvfp4_k16", {})
        t36 = pols.get("scalerv_t36", {})
        t39 = b_pols.get("scalerv_t39", b_pols.get("full_lane_t39", pols.get("scalerv_t39", {})))
        t42 = pols.get("scalerv_t42", {})

        m_tex = m.replace("_", "\\_")
        ext_rows.append(
            f"\\texttt{{{m_tex}}} & "
            f"{_fmt(m6.get('ppl'))} / {_fmt(m6.get('avg_3task'), '{{:.2f}}', '\\%')} & "
            f"{_fmt(n4.get('ppl'))} / {_fmt(n4.get('avg_3task'), '{{:.2f}}', '\\%')} & "
            f"{_fmt(t39.get('ppl'))} / {_fmt(t39.get('avg_3task'), '{{:.2f}}', '\\%')} \\\\"
        )
        sweep_rows.append(
            f"\\texttt{{{m_tex}}} & "
            f"{_fmt(t36.get('ppl'))} ({_fmt(t36.get('W_bits'))}/{_fmt(t36.get('A_bits'))}) & "
            f"{_fmt(t39.get('ppl'))} ({_fmt(t39.get('W_bits'))}/{_fmt(t39.get('A_bits'))}) & "
            f"{_fmt(t42.get('ppl'))} ({_fmt(t42.get('W_bits'))}/{_fmt(t42.get('A_bits'))}) \\\\"
        )

    latex_doc = (
        "% Auto-generated LLM evaluation tables\n"
        "\\begin{table}[htbp]\n"
        "\\centering\n"
        "\\caption{Evaluation of MXFP6 (E3M2, 6.25\\,b/el) and NVFP4 ($k{=}16$, 4.50\\,b/el) baselines alongside \\texttt{SCALE-RV} ($t{=}3.9$) across evaluated LLMs on WikiText-2 perplexity (PPL) and 3-task zero-shot average accuracy (PIQA, ARC-Easy, WinoGrande).}\n"
        "\\label{tab:llm_eval_extended}\n"
        "\\footnotesize\n"
        "\\setlength{\\tabcolsep}{5pt}\n"
        "\\renewcommand{\\arraystretch}{1.15}\n"
        "\\begin{tabular}{@{} l c c c @{}}\n"
        "\\toprule\n"
        "\\textbf{Model} & \\textbf{MXFP6 (PPL / Avg)} & \\textbf{NVFP4 $k{=}16$ (PPL / Avg)} & \\textbf{SCALE-RV $t{=}3.9$ (PPL / Avg)} \\\\\n"
        "\\midrule\n"
        + "\n".join(ext_rows)
        + "\n\\bottomrule\n\\end{tabular}\n\\end{table}\n\n"
        "\\begin{table}[htbp]\n"
        "\\centering\n"
        "\\caption{Crest-factor threshold sensitivity ($t \\in \\{3.6, 3.9, 4.2\\}$) reporting WikiText-2 PPL and W/A bitwidths (bits/element).}\n"
        "\\label{tab:llm_eval_threshold_sweep}\n"
        "\\footnotesize\n"
        "\\setlength{\\tabcolsep}{5pt}\n"
        "\\renewcommand{\\arraystretch}{1.15}\n"
        "\\begin{tabular}{@{} l c c c @{}}\n"
        "\\toprule\n"
        "\\textbf{Model} & \\textbf{$t{=}3.6$ PPL (W/A)} & \\textbf{$t{=}3.9$ PPL (W/A)} & \\textbf{$t{=}4.2$ PPL (W/A)} \\\\\n"
        "\\midrule\n"
        + "\n".join(sweep_rows)
        + "\n\\bottomrule\n\\end{tabular}\n\\end{table}\n"
    )

    with open(OUT_TEX, "w", encoding="utf-8") as f:
        f.write(latex_doc)
    print(f"\nSaved LaTeX tables -> {OUT_TEX}")


if __name__ == "__main__":
    main()
