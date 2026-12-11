import json
import os

ROOT = "/mnt/f/SCALE-RV-audit-fixes"
BASE_JSON = os.path.join(ROOT, "multimodel_5llm_results.json")
EXT_JSON = os.path.join(ROOT, "multimodel_extended_baselines.json")
OUT_TEX = os.path.join(ROOT, "llm_evaluation_tables_complete.tex")

MODEL_MAP = [
    ("Qwen2.5-1.5B",    "Qwen/Qwen2.5-1.5B"),
    ("Qwen3-1.7B-Base", "Qwen/Qwen3-1.7B-Base"),
    ("SmolLM2-1.7B",    "HuggingFaceTB/SmolLM2-1.7B"),
    ("Llama-3.2-1B",    "unsloth/Llama-3.2-1B"),
    ("Gemma-3-1B",      "unsloth/gemma-3-1b-pt"),
    ("OLMo-2-1B",       "allenai/OLMo-2-0425-1B"),
]

base_db = json.load(open(BASE_JSON, "r", encoding="utf-8"))
ext_db = json.load(open(EXT_JSON, "r", encoding="utf-8"))


def pick_val(d: dict, keys: list, default=None):
    for k in keys:
        if k in d and d[k] is not None:
            return d[k]
    return default


def fmt_num(v, fmt="{:.2f}", suf=""):
    if v is None:
        return "--"
    try:
        return fmt.format(float(v)) + suf
    except (ValueError, TypeError):
        return str(v)


def fmt_pct(v, tex=False):
    if v is None:
        return "--"
    try:
        val = float(v)
        if val <= 1.0:
            val *= 100.0
        suf = "\\%" if tex else "%"
        return f"{val:.2f}{suf}"
    except (ValueError, TypeError):
        return str(v)


print("\n=== 1. Extended Baselines (MXFP6, NVFP4, SCALE-RV t=3.9) ===")
print(f"{'Model':16s} | {'MXFP6 PPL/Avg':>17s} | {'NVFP4 PPL/Avg':>17s} | {'t=3.9 PPL/Avg':>17s}")
print("-" * 79)

ext_tex_rows = []
sweep_tex_rows = []
all_pol_rows = []

print("\n=== 2. Crest-Factor Threshold Sweep (t=3.6, t=3.9, t=4.2) ===")
print(f"{'Model':16s} | {'t=3.6 PPL (W/A)':>18s} | {'t=3.9 PPL (W/A)':>18s} | {'t=4.2 PPL (W/A)':>18s}")
print("-" * 80)

for label, hf_id in MODEL_MAP:
    pols = ext_db.get(label, {})
    b_pols = base_db.get(hf_id, {})

    m6 = pols.get("mxfp6_e3m2", {})
    n4 = pols.get("nvfp4_k16", {})
    t36 = pols.get("scalerv_t36", {})
    t42 = pols.get("scalerv_t42", {})
    t39 = b_pols.get("full_lane", {})

    bf = b_pols.get("bf16", {})
    m8 = b_pols.get("mxfp8", {})
    m4 = b_pols.get("mxfp4", {})

    m6_ppl = pick_val(m6, ["wt2_ppl", "ppl", "perplexity", "wikitext2_ppl"])
    m6_avg = pick_val(m6, ["avg_zeroshot", "avg_3task", "zeroshot_avg", "avg"])

    n4_ppl = pick_val(n4, ["wt2_ppl", "ppl", "perplexity", "wikitext2_ppl"])
    n4_avg = pick_val(n4, ["avg_zeroshot", "avg_3task", "zeroshot_avg", "avg"])

    t39_ppl = pick_val(t39, ["wt2_ppl", "ppl", "perplexity", "wikitext2_ppl"])
    t39_avg = pick_val(t39, ["avg_zeroshot", "avg_3task", "zeroshot_avg", "avg"])
    t39_wb = pick_val(t39, ["w_bits", "W_bits", "bw"])
    t39_ab = pick_val(t39, ["a_bits", "A_bits", "ba"])

    c_ext_m6 = f"{fmt_num(m6_ppl)} / {fmt_pct(m6_avg, tex=False)}"
    c_ext_n4 = f"{fmt_num(n4_ppl)} / {fmt_pct(n4_avg, tex=False)}"
    c_ext_39 = f"{fmt_num(t39_ppl)} / {fmt_pct(t39_avg, tex=False)}"
    print(f"{label:16s} | {c_ext_m6:>17s} | {c_ext_n4:>17s} | {c_ext_39:>17s}")

    s36_str = f"{fmt_num(t36.get('ppl'))} ({fmt_num(t36.get('W_bits'))}/{fmt_num(t36.get('A_bits'))})"
    s39_str = f"{fmt_num(t39_ppl)} ({fmt_num(t39_wb)}/{fmt_num(t39_ab)})"
    s42_str = f"{fmt_num(t42.get('ppl'))} ({fmt_num(t42.get('W_bits'))}/{fmt_num(t42.get('A_bits'))})"
    print(f"  [sweep] {label:14s} | {s36_str:>18s} | {s39_str:>18s} | {s42_str:>18s}")

    lbl_tex = label.replace("_", "\\_")
    ext_tex_rows.append(
        f"\\texttt{{{lbl_tex}}} & "
        f"{fmt_num(m6_ppl)} / {fmt_pct(m6_avg, tex=True)} & "
        f"{fmt_num(n4_ppl)} / {fmt_pct(n4_avg, tex=True)} & "
        f"{fmt_num(t39_ppl)} / {fmt_pct(t39_avg, tex=True)} \\\\"
    )
    sweep_tex_rows.append(
        f"\\texttt{{{lbl_tex}}} & "
        f"{fmt_num(t36.get('ppl'))} ({fmt_num(t36.get('W_bits'))}/{fmt_num(t36.get('A_bits'))}) & "
        f"{fmt_num(t39_ppl)} ({fmt_num(t39_wb)}/{fmt_num(t39_ab)}) & "
        f"{fmt_num(t42.get('ppl'))} ({fmt_num(t42.get('W_bits'))}/{fmt_num(t42.get('A_bits'))}) \\\\"
    )

    bf_ppl = pick_val(bf, ["wt2_ppl", "ppl", "perplexity", "wikitext2_ppl"])
    m8_ppl = pick_val(m8, ["wt2_ppl", "ppl", "perplexity", "wikitext2_ppl"])
    m4_ppl = pick_val(m4, ["wt2_ppl", "ppl", "perplexity", "wikitext2_ppl"])
    all_pol_rows.append(
        f"\\texttt{{{lbl_tex}}} & "
        f"{fmt_num(bf_ppl)} & "
        f"{fmt_num(m8_ppl)} & "
        f"{fmt_num(m6_ppl)} & "
        f"{fmt_num(n4_ppl)} & "
        f"\\textbf{{{fmt_num(t39_ppl)}}} & "
        f"{fmt_num(m4_ppl)} \\\\"
    )

latex_out = (
    "% Complete LLM evaluation tables\n"
    "\\begin{table}[htbp]\n"
    "\\centering\n"
    "\\caption{Comparison of MXFP6 (E3M2, 6.25\\,b/el) and NVFP4 ($k{=}16$, 4.50\\,b/el) against \\texttt{SCALE-RV} ($t{=}3.9$, \\texttt{full\\_lane}) on WikiText-2 perplexity (PPL) and 3-task zero-shot average accuracy (PIQA, ARC-Easy, WinoGrande).}\n"
    "\\label{tab:llm_eval_extended_complete}\n"
    "\\footnotesize\n"
    "\\setlength{\\tabcolsep}{5pt}\n"
    "\\renewcommand{\\arraystretch}{1.15}\n"
    "\\begin{tabular}{@{} l c c c @{}}\n"
    "\\toprule\n"
    "\\textbf{Model} & \\textbf{MXFP6 (PPL / Avg)} & \\textbf{NVFP4 $k{=}16$ (PPL / Avg)} & \\textbf{SCALE-RV $t{=}3.9$ (PPL / Avg)} \\\\\n"
    "\\midrule\n"
    + "\n".join(ext_tex_rows)
    + "\n\\bottomrule\n\\end{tabular}\n\\end{table}\n\n"
    "\\begin{table}[htbp]\n"
    "\\centering\n"
    "\\caption{Crest-factor threshold sensitivity ($t \\in \\{3.6, 3.9, 4.2\\}$) reporting WikiText-2 PPL and W/A bitwidths (bits/element).}\n"
    "\\label{tab:llm_eval_threshold_sweep_complete}\n"
    "\\footnotesize\n"
    "\\setlength{\\tabcolsep}{5pt}\n"
    "\\renewcommand{\\arraystretch}{1.15}\n"
    "\\begin{tabular}{@{} l c c c @{}}\n"
    "\\toprule\n"
    "\\textbf{Model} & \\textbf{$t{=}3.6$ PPL (W/A)} & \\textbf{$t{=}3.9$ PPL (W/A)} & \\textbf{$t{=}4.2$ PPL (W/A)} \\\\\n"
    "\\midrule\n"
    + "\n".join(sweep_tex_rows)
    + "\n\\bottomrule\n\\end{tabular}\n\\end{table}\n\n"
    "\\begin{table}[htbp]\n"
    "\\centering\n"
    "\\caption{WikiText-2 perplexity across all evaluated quantization policies and baselines for each 1B--1.7B LLM.}\n"
    "\\label{tab:llm_eval_all_policies_ppl}\n"
    "\\footnotesize\n"
    "\\setlength{\\tabcolsep}{4pt}\n"
    "\\renewcommand{\\arraystretch}{1.15}\n"
    "\\begin{tabular}{@{} l c c c c c c @{}}\n"
    "\\toprule\n"
    "\\textbf{Model} & \\textbf{BF16} & \\textbf{MXFP8} & \\textbf{MXFP6} & \\textbf{NVFP4} & \\textbf{SCALE-RV ($t{=}3.9$)} & \\textbf{MXFP4} \\\\\n"
    "\\midrule\n"
    + "\n".join(all_pol_rows)
    + "\n\\bottomrule\n\\end{tabular}\n\\end{table}\n"
)

with open(OUT_TEX, "w", encoding="utf-8") as f:
    f.write(latex_out)
print(f"\nWrote 3 complete LaTeX tables -> {OUT_TEX}")
