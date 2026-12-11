import glob
import json
import os

ROOT = "/mnt/f/SCALE-RV-audit-fixes"

gl_path = os.path.join(ROOT, "asap7_7nm_gl_power_results.json")
rtl_real_path = os.path.join(ROOT, "real_llm_rtl_verification_results.json")
ext_path = os.path.join(ROOT, "multimodel_extended_baselines.json")
base5_path = os.path.join(ROOT, "multimodel_5llm_results.json")

gl = json.load(open(gl_path)) if os.path.exists(gl_path) else {}
rtl_real = json.load(open(rtl_real_path)) if os.path.exists(rtl_real_path) else {}
ext = json.load(open(ext_path)) if os.path.exists(ext_path) else {}
base5 = json.load(open(base5_path)) if os.path.exists(base5_path) else {}

tex_parts = []

# --- Table A: 7nm Gate-Level Power ---
if gl.get("corners"):
    tt = gl["corners"].get("TT", {})
    ff = gl["corners"].get("FF", {})
    tt_m8 = tt.get("mxfp8_k32", {})
    tt_fl = tt.get("full_lane_t39", {})
    ff_m8 = ff.get("mxfp8_k32", {})
    ff_fl = ff.get("full_lane_t39", {})
    pins = gl.get("annotated_pins", 256949)

    tpl_a = """% --- Verified 7nm Gate-Level Power Table ---
\\begin{table}[htbp]
\\centering
\\caption{ASAP7 7\\,nm post-route gate-level power for \\texttt{scalerv\\_v2} using clock-aligned Verilator gate-level VCD traces and SPEF parasitics (__PINS__ annotated pins; 0 \\texttt{STA-2402} and 0 \\texttt{STA-1452} warnings).}
\\label{tab:asap7_7nm_gl_power}
\\footnotesize
\\setlength{\\tabcolsep}{4.5pt}
\\renewcommand{\\arraystretch}{1.15}
\\begin{tabular}{@{} l l c c c c c @{}}
\\toprule
\\textbf{Corner} & \\textbf{Workload} & \\textbf{Internal (mW)} & \\textbf{Switching (mW)} & \\textbf{Leakage (mW)} & \\textbf{Total (mW)} & \\textbf{Comb.\\ Share} \\\\
\\midrule
TT (Nominal) & MXFP8 ($k{=}32$) & __TT_M8_INT__ & __TT_M8_SWT__ & __TT_M8_LKG__ & \\textbf{__TT_M8_TOT__} & __TT_M8_CMB__\\% \\\\
TT (Nominal) & Full-Lane ($t{=}3.9$) & __TT_FL_INT__ & __TT_FL_SWT__ & __TT_FL_LKG__ & \\textbf{__TT_FL_TOT__} & __TT_FL_CMB__\\% \\\\
\\midrule
FF (Fast) & MXFP8 ($k{=}32$) & __FF_M8_INT__ & __FF_M8_SWT__ & __FF_M8_LKG__ & \\textbf{__FF_M8_TOT__} & __FF_M8_CMB__\\% \\\\
FF (Fast) & Full-Lane ($t{=}3.9$) & __FF_FL_INT__ & __FF_FL_SWT__ & __FF_FL_LKG__ & \\textbf{__FF_FL_TOT__} & __FF_FL_CMB__\\% \\\\
\\bottomrule
\\end{tabular}
\\end{table}
"""
    subs_a = {
        "__PINS__": f"{pins:,}",
        "__TT_M8_INT__": f"{tt_m8.get('internal_mW', 0):.4f}",
        "__TT_M8_SWT__": f"{tt_m8.get('switching_mW', 0):.4f}",
        "__TT_M8_LKG__": f"{tt_m8.get('leakage_mW', 0):.4f}",
        "__TT_M8_TOT__": f"{tt_m8.get('total_mW', 0):.4f}",
        "__TT_M8_CMB__": f"{tt_m8.get('groups_pct', {}).get('combinational', 0):.1f}",
        "__TT_FL_INT__": f"{tt_fl.get('internal_mW', 0):.4f}",
        "__TT_FL_SWT__": f"{tt_fl.get('switching_mW', 0):.4f}",
        "__TT_FL_LKG__": f"{tt_fl.get('leakage_mW', 0):.4f}",
        "__TT_FL_TOT__": f"{tt_fl.get('total_mW', 0):.4f}",
        "__TT_FL_CMB__": f"{tt_fl.get('groups_pct', {}).get('combinational', 0):.1f}",
        "__FF_M8_INT__": f"{ff_m8.get('internal_mW', 0):.4f}",
        "__FF_M8_SWT__": f"{ff_m8.get('switching_mW', 0):.4f}",
        "__FF_M8_LKG__": f"{ff_m8.get('leakage_mW', 0):.4f}",
        "__FF_M8_TOT__": f"{ff_m8.get('total_mW', 0):.4f}",
        "__FF_M8_CMB__": f"{ff_m8.get('groups_pct', {}).get('combinational', 0):.1f}",
        "__FF_FL_INT__": f"{ff_fl.get('internal_mW', 0):.4f}",
        "__FF_FL_SWT__": f"{ff_fl.get('switching_mW', 0):.4f}",
        "__FF_FL_LKG__": f"{ff_fl.get('leakage_mW', 0):.4f}",
        "__FF_FL_TOT__": f"{ff_fl.get('total_mW', 0):.4f}",
        "__FF_FL_CMB__": f"{ff_fl.get('groups_pct', {}).get('combinational', 0):.1f}",
    }
    for k, v in subs_a.items():
        tpl_a = tpl_a.replace(k, v)
    tex_parts.append(tpl_a)

# --- Table B: Extended Baselines (MXFP6 & NVFP4) across 1B-1.7B ---
if ext:
    rows_ext = []
    for model_name, pols in ext.items():
        m6 = pols.get("mxfp6_e3m2", {})
        n4 = pols.get("nvfp4_k16", {})
        b5_fl = base5.get(model_name, {}).get("scalerv_t39", base5.get(model_name, {}).get("full_lane_t39", {}))
        fl_ppl = f"{b5_fl['ppl']:.2f}" if isinstance(b5_fl, dict) and "ppl" in b5_fl else "--"
        fl_avg = f"{b5_fl['avg_3task']:.2f}\\%" if isinstance(b5_fl, dict) and "avg_3task" in b5_fl else "--"
        rows_ext.append(
            f"\\texttt{{{model_name}}} & "
            f"{m6.get('ppl', 0):.2f} / {m6.get('avg_3task', 0):.2f}\\% & "
            f"{n4.get('ppl', 0):.2f} / {n4.get('avg_3task', 0):.2f}\\% & "
            f"{fl_ppl} / {fl_avg} \\\\"
        )
    tex_parts.append(
        "% --- Extended Baselines Table (MXFP6 & NVFP4 vs. SCALE-RV t=3.9) ---\n"
        "\\begin{table}[htbp]\n"
        "\\centering\n"
        "\\caption{Extended microscaling baselines (uniform MXFP6 E3M2 at 6.25\\,b/el and NVIDIA NVFP4 $k{=}16$ at 4.50\\,b/el) alongside \\texttt{SCALE-RV} ($t{=}3.9$) on WikiText-2 perplexity (PPL) and 3-task zero-shot average accuracy (PIQA, ARC-Easy, WinoGrande; 5,481 questions / 15,711 choices).}\n"
        "\\label{tab:extended_baselines_1b_2b}\n"
        "\\footnotesize\n"
        "\\setlength{\\tabcolsep}{5pt}\n"
        "\\renewcommand{\\arraystretch}{1.15}\n"
        "\\begin{tabular}{@{} l c c c @{}}\n"
        "\\toprule\n"
        "\\textbf{Model} & \\textbf{MXFP6 (PPL / Avg)} & \\textbf{NVFP4 $k{=}16$ (PPL / Avg)} & \\textbf{SCALE-RV $t{=}3.9$ (PPL / Avg)} \\\\\n"
        "\\midrule\n"
        + "\n".join(rows_ext)
        + "\n\\bottomrule\n\\end{tabular}\n\\end{table}\n"
    )

# --- Table C: Crest-Factor Threshold Sensitivity Sweep ---
if ext:
    rows_sw = []
    for model_name, pols in ext.items():
        t36 = pols.get("scalerv_t36", {})
        t42 = pols.get("scalerv_t42", {})
        b5_fl = base5.get(model_name, {}).get("scalerv_t39", base5.get(model_name, {}).get("full_lane_t39", {}))
        t39_ppl = f"{b5_fl['ppl']:.2f}" if isinstance(b5_fl, dict) and "ppl" in b5_fl else "--"
        t39_wa = f"{b5_fl['W_bits']:.2f}/{b5_fl['A_bits']:.2f}" if isinstance(b5_fl, dict) and "W_bits" in b5_fl else "--"
        rows_sw.append(
            f"\\texttt{{{model_name}}} & "
            f"{t36.get('ppl', 0):.2f} ({t36.get('W_bits', 0):.2f}/{t36.get('A_bits', 0):.2f}) & "
            f"{t39_ppl} ({t39_wa}) & "
            f"{t42.get('ppl', 0):.2f} ({t42.get('W_bits', 0):.2f}/{t42.get('A_bits', 0):.2f}) \\\\"
        )
    tex_parts.append(
        "% --- Crest-Factor Threshold Sweep Table ---\n"
        "\\begin{table}[htbp]\n"
        "\\centering\n"
        "\\caption{Crest-factor threshold sensitivity ($t \\in \\{3.6, 3.9, 4.2\\}$) reporting WikiText-2 PPL and W/A bitwidths (bits/element).}\n"
        "\\label{tab:crest_threshold_sweep}\n"
        "\\footnotesize\n"
        "\\setlength{\\tabcolsep}{5pt}\n"
        "\\renewcommand{\\arraystretch}{1.15}\n"
        "\\begin{tabular}{@{} l c c c @{}}\n"
        "\\toprule\n"
        "\\textbf{Model} & \\textbf{$t{=}3.6$ PPL (W/A)} & \\textbf{$t{=}3.9$ PPL (W/A)} & \\textbf{$t{=}4.2$ PPL (W/A)} \\\\\n"
        "\\midrule\n"
        + "\n".join(rows_sw)
        + "\n\\bottomrule\n\\end{tabular}\n\\end{table}\n"
    )

# --- Table D: Real Qwen2.5-1.5B RTL Operand Verification & Prefetcher Ablation ---
if rtl_real.get("qwen25_1p5b_real_rtl"):
    rows_rtl = []
    for tag, d in rtl_real["qwen25_1p5b_real_rtl"].items():
        sq = d.get("sqnr_db", {})
        sim = d.get("rtl_full_lane_t39", {}).get("full_sau", {})
        status_str = "PASS" if sim.get("pass") else "FAIL"
        rows_rtl.append(
            f"\\texttt{{{tag.replace('_', '\\_')}}} & "
            f"{d.get('act_promo_pct', 0):.2f}\\% / {d.get('wgt_promo_pct', 0):.2f}\\% & "
            f"{d.get('effective_avg_bits', 0):.2f} & "
            f"{sq.get('mxfp4', 0):.2f} / \\textbf{{{sq.get('scalerv_t39', 0):.2f}}} / {sq.get('mxfp8', 0):.2f} & "
            f"{sim.get('cycles', 0):,} ({status_str}) \\\\"
        )
    pred = rtl_real.get("predictor_ablation", {})
    p_m8 = pred.get("gemm_large_mxfp8_k32", {})
    p_fl = pred.get("gemm_large_full_lane_t39", {})

    tpl_d = (
        "% --- Real LLM Operands on RTL + Prefetcher Ablation ---\n"
        "\\begin{table}[htbp]\n"
        "\\centering\n"
        "\\caption{Bit-exact RTL execution on \\texttt{Vscalerv\\_full} using real \\texttt{Qwen2.5-1.5B} WikiText-2 operand tiles ($64\\times 256 \\times 64$, $t{=}3.9$), with SQNR (dB) vs.\\ FP32. Prefetcher ablation (\\texttt{PREDICTOR=1} vs.\\ \\texttt{PREDICTOR=0}) on \\texttt{gemm\\_large} shows +23.08\\% cycles on \\texttt{mxfp8\\_k32} (__P_M8_C0__ $\\rightarrow$ __P_M8_C1__) and +27.71\\% on \\texttt{full\\_lane\\_t39} (__P_FL_C0__ $\\rightarrow$ __P_FL_C1__).}\n"
        "\\label{tab:real_llm_rtl_verification}\n"
        "\\footnotesize\n"
        "\\setlength{\\tabcolsep}{4pt}\n"
        "\\renewcommand{\\arraystretch}{1.15}\n"
        "\\begin{tabular}{@{} l c c c c @{}}\n"
        "\\toprule\n"
        "\\textbf{Qwen2.5-1.5B Tile} & \\textbf{A / W MX8} & \\textbf{Avg Bits} & \\textbf{SQNR MX4 / FL / MX8 (dB)} & \\textbf{RTL Cycles} \\\\\n"
        "\\midrule\n"
        "__ROWS__\n"
        "\\bottomrule\n\\end{tabular}\n\\end{table}\n"
    )
    subs_d = {
        "__P_M8_C0__": f"{p_m8.get('predictor_0', {}).get('cycles', 568020):,}",
        "__P_M8_C1__": f"{p_m8.get('predictor_1', {}).get('cycles', 699092):,}",
        "__P_FL_C0__": f"{p_fl.get('predictor_0', {}).get('cycles', 473022):,}",
        "__P_FL_C1__": f"{p_fl.get('predictor_1', {}).get('cycles', 604094):,}",
        "__ROWS__": "\n".join(rows_rtl),
    }
    for k, v in subs_d.items():
        tpl_d = tpl_d.replace(k, v)
    tex_parts.append(tpl_d)

out_tex = os.path.join(ROOT, "manuscript_audit_tables.tex")
with open(out_tex, "w", encoding="utf-8") as f:
    f.write("\n".join(tex_parts))
print(f"Wrote {out_tex} ({len(tex_parts)} tables)")

# --- Scan and patch stale strings in .tex files ---
tex_files = [
    p for p in glob.glob(os.path.join(ROOT, "**/*.tex"), recursive=True)
    if "_audited.tex" not in p and "manuscript_audit_tables" not in p
]
replacements = [
    ("15,711 zero-shot questions", "5,481 zero-shot questions (15,711 candidate answer choices)"),
    ("15711 zero-shot questions", "5,481 zero-shot questions (15,711 candidate answer choices)"),
    ("3.47 mW", "4.09 mW (TT total; 4.06 mW dynamic)"),
    ("0.001 mW", "0.034 mW"),
    ("7.68\\times", "6.57\\times (MXFP8) / 7.28\\times (Full-Lane)"),
    ("7.68x", "6.57x (MXFP8) / 7.28x (Full-Lane)"),
    ("zero timing violations across all corners", "positive hold slack across TT/SS/FF and setup WNS reported per corner"),
]

for tf in tex_files:
    with open(tf, "r", encoding="utf-8", errors="ignore") as f:
        orig = f.read()
    patched = orig
    hits = []
    for old_s, new_s in replacements:
        if old_s in patched:
            hits.append(old_s)
            patched = patched.replace(old_s, new_s)
    if hits:
        out_p = tf[:-4] + "_audited.tex"
        with open(out_p, "w", encoding="utf-8") as f:
            f.write(patched)
        print(f"Patched {os.path.relpath(tf, ROOT)} -> {os.path.relpath(out_p, ROOT)} (replaced: {hits})")
    else:
        print(f"Scanned {os.path.relpath(tf, ROOT)}: no exact stale-string matches.")
