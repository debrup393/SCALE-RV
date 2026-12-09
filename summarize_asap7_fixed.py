import json
import re
from pathlib import Path

AUDIT = Path("asap7_orfs/signoff_audit")
CLK_PS = 12000.0
NAND2_UM2 = 0.08748

REF_45NM = {
    "base_area_um2": 286093.0,
    "v2_area_um2": 334189.0,
    "base_fmax_mhz": 35.38,
    "v2_fmax_mhz": 34.70,
    "pwr_mx8_mw": 26.645,
    "pwr_fl_mw": 30.387,
}

WORKLOADS = [
    ("gemm_large (t=3.9)", 504015, 473022, "1.201x"),
    ("heldout_32x384x48", 282799, 267881, "1.212x"),
    ("heldout_96x192x24", 217359, 209008, "1.142x"),
    ("heldout_128x128x16", 132239, 128912, "1.077x"),
    ("Transformer Layer", 673759, 574560, "--"),
    ("CNN Layer", 96524, 82253, "--"),
    ("MLP Layer", 155026, 144506, "--"),
    ("Full-Lane 64x256x64", 1874105, 1677497, "1.206x"),
]


def load_phys(design: str) -> dict:
    log_dir = Path(f"asap7_orfs/work/logs/asap7/{design}/base")
    d = json.loads((log_dir / "6_report.json").read_text(encoding="utf-8"))
    r5 = json.loads((log_dir / "5_2_route.json").read_text(encoding="utf-8")) if (log_dir / "5_2_route.json").exists() else {}
    area = float(d["finish__design__instance__area"])
    cells = int(d["finish__design__instance__count__stdcell"])
    return {
        "area_um2": round(area, 2),
        "kge": round((area / NAND2_UM2) / 1000.0, 2),
        "std_cells": cells,
        "drc": int(r5.get("detailedroute__route__drc_errors", d.get("detailedroute__route__drc_errors", 0))),
        "antenna": int(r5.get("detailedroute__route__antenna_violations", d.get("detailedroute__route__antenna_violations", 0))),
    }


def parse_sta(rpt_path: Path) -> dict:
    if not rpt_path.exists():
        return None
    txt = rpt_path.read_text(encoding="utf-8", errors="ignore")
    m_max = re.search(r"WORST_SLACK_MAX ===\s*worst slack(?:\s+max)?\s+([0-9.eE+-]+)", txt)
    m_min = re.search(r"WORST_SLACK_MIN ===\s*worst slack(?:\s+min)?\s+([0-9.eE+-]+)", txt)
    if not m_max:
        slacks = re.findall(r"worst slack(?:\s+(?:max|min))?\s+([0-9.eE+-]+)", txt)
        wns_max = float(slacks[0]) if len(slacks) >= 1 else None
        wns_min = float(slacks[1]) if len(slacks) >= 2 else None
    else:
        wns_max = float(m_max.group(1))
        wns_min = float(m_min.group(1)) if m_min else None
    if wns_max is None:
        return None
    tmin = CLK_PS - wns_max
    return {
        "setup_slack_ps": round(wns_max, 2),
        "hold_slack_ps": round(wns_min, 2) if wns_min is not None else None,
        "tmin_ps": round(tmin, 2),
        "fmax_mhz": round(1e6 / tmin, 2),
    }


def parse_pwr(rpt_path: Path) -> dict:
    if not rpt_path.exists():
        return None
    txt = rpt_path.read_text(encoding="utf-8", errors="ignore")
    m = re.search(
        r"^Total\s+([0-9.eE+-]+)\s+([0-9.eE+-]+)\s+([0-9.eE+-]+)\s+([0-9.eE+-]+)",
        txt,
        flags=re.MULTILINE,
    )
    ann = re.search(r"Annotated\s+(\d+)\s+pin activities", txt)
    if not m:
        return None
    internal = float(m.group(1)) * 1000.0
    switching = float(m.group(2)) * 1000.0
    leakage = float(m.group(3)) * 1000.0
    total = float(m.group(4)) * 1000.0
    return {
        "annotated_pins": int(ann.group(1)) if ann else 0,
        "sta_1452_warnings": len(re.findall(r"STA-1452", txt)),
        "sta_2402_warnings": len(re.findall(r"STA-2402", txt)),
        "internal_mw": round(internal, 4),
        "switching_mw": round(switching, 4),
        "dynamic_mw": round(internal + switching, 4),
        "leakage_mw": round(leakage, 4),
        "total_mw": round(total, 4),
    }


def main():
    phys_base = load_phys("scalerv_baseline")
    phys_v2 = load_phys("scalerv_v2")
    area_pct = (phys_v2["area_um2"] / phys_base["area_um2"] - 1.0) * 100.0
    cell_pct = (phys_v2["std_cells"] / phys_base["std_cells"] - 1.0) * 100.0

    sta = {}
    print("=== 1. ASAP7 7nm Multi-Corner Post-Route Sign-Off (12,000 ps SDC) ===")
    print(f"{'Corner':<8} {'Base Fmax':>11} {'v2 Fmax':>11} {'Delta':>9} {'v2 Setup(ps)':>14} {'v2 Hold(ps)':>13}")
    print("-" * 72)
    for c in ("TT", "SS", "FF"):
        sb = parse_sta(AUDIT / f"sta_scalerv_baseline_{c}.rpt")
        sv = parse_sta(AUDIT / f"sta_scalerv_v2_{c}.rpt")
        if sb and sv:
            ratio = sv["fmax_mhz"] / sb["fmax_mhz"]
            sta[c] = {"baseline": sb, "v2": sv, "fmax_ratio": round(ratio, 4)}
            print(
                f"{c:<8} {sb['fmax_mhz']:>9.2f}MHz {sv['fmax_mhz']:>9.2f}MHz "
                f"{(ratio - 1)*100:>+8.2f}% {sv['setup_slack_ps']:>+14.2f} {str(sv['hold_slack_ps']):>13}"
            )

    pwr = {}
    print("\n=== 2. Fixed 12,000 ps Clock-Aligned Flattened-VCD Power (scalerv_v2) ===")
    for c in ("TT", "FF"):
        pm = parse_pwr(AUDIT / f"pwr_mxfp8_{c}.rpt")
        pf = parse_pwr(AUDIT / f"pwr_full_lane_{c}.rpt")
        if pm and pf:
            dp = pf["dynamic_mw"] - pm["dynamic_mw"]
            dp_pct = (pf["dynamic_mw"] / pm["dynamic_mw"] - 1.0) * 100.0
            pwr[c] = {"mxfp8_k32": pm, "full_lane_t39": pf, "dynamic_delta_pct": round(dp_pct, 2)}
            print(f"  [{c} Corner] Annotated pins: {pm['annotated_pins']:,d} | STA-1452: {pm['sta_1452_warnings']} | STA-2402: {pm['sta_2402_warnings']}")
            print(f"    MXFP8 (k=32):      Dyn={pm['dynamic_mw']:.4f} mW | Leak={pm['leakage_mw']:.4f} mW | Tot={pm['total_mw']:.4f} mW")
            print(f"    Full-Lane (t=3.9): Dyn={pf['dynamic_mw']:.4f} mW | Leak={pf['leakage_mw']:.4f} mW | Tot={pf['total_mw']:.4f} mW ({dp:+.4f} mW / {dp_pct:+.2f}%)")

    # Prefer TT (nominal typical, directly comparable to Nangate 45nm typical) for primary reporting
    prim = "TT" if "TT" in sta else "FF"
    f_ratio = sta[prim]["fmax_ratio"]
    speedups = []
    print(f"\n=== 3. Net Wall-Clock Speedup ({prim} Corner, Fmax ratio = {f_ratio:.4f}x) ===")
    print(f"{'Workload':<24} {'Cycle Sp.':>10} {'45nm Net':>10} {f'7nm {prim} Net':>12} {'vs. MXFP8':>10}")
    print("-" * 70)
    for name, b_c, s_c, vs_m in WORKLOADS:
        csp = b_c / s_c
        n45 = csp * (REF_45NM["v2_fmax_mhz"] / REF_45NM["base_fmax_mhz"])
        n7 = csp * f_ratio
        speedups.append({"workload": name, "cycle_speedup": round(csp, 4), "net_45nm": round(n45, 4), "net_7nm": round(n7, 4), "vs_mxfp8": vs_m})
        print(f"{name:<24} {csp:>9.3f}x {n45:>9.3f}x {n7:>11.3f}x {vs_m:>10}")

    out = {
        "primary_corner": prim,
        "physical_base": phys_base,
        "physical_v2": phys_v2,
        "area_delta_pct": round(area_pct, 2),
        "cell_delta_pct": round(cell_pct, 2),
        "multicorner_sta": sta,
        "vcd_power_12ns_flat": pwr,
        "net_speedups_primary_corner": speedups,
    }
    Path("asap7_7nm_multicorner_results.json").write_text(json.dumps(out, indent=2), encoding="utf-8")

    # Export updated Q1-ready LaTeX table with explicit PVT corner disclosure
    sb_p, sv_p = sta[prim]["baseline"], sta[prim]["v2"]
    f_delta = (f_ratio - 1.0) * 100.0
    pm_p = pwr[prim]["mxfp8_k32"]["dynamic_mw"] if prim in pwr else 0.0
    pf_p = pwr[prim]["full_lane_t39"]["dynamic_mw"] if prim in pwr else 0.0
    ss_line = ""
    if "SS" in sta:
        ss_line = f"Worst-Case $F_{{\\max}}$ (SS, MHz) & -- & -- & {sta['SS']['baseline']['fmax_mhz']:.2f} & {sta['SS']['v2']['fmax_mhz']:.2f} \\\\\n"

    tex = (
        r"\begin{table}[!htbp]" "\n"
        r"\centering" "\n"
        f"\\caption{{Cross-node post-route silicon scaling of \\texttt{{SCALE-RV}} from Nangate 45\\,nm planar (typical) to ASAP7 7\\,nm 7.5-track RVT FinFET ({prim} nominal corner, OpenROAD/ORFS).}}" "\n"
        r"\label{tab:node_scaling_45_7}" "\n"
        r"\resizebox{\textwidth}{!}{%" "\n"
        r"\begin{tabular}{@{}lcccc@{}}" "\n"
        r"\toprule" "\n"
        r"\textbf{Metric} & \textbf{45\,nm Base} & \textbf{45\,nm v2 (SAU)} & \textbf{7\,nm Base} & \textbf{7\,nm v2 (SAU)} \\" "\n"
        r"\midrule" "\n"
        f"Active Area ($\\mu\\text{{m}}^2$) & 286,093 & 334,189 (+16.8\\%) & {phys_base['area_um2']:,.1f} & {phys_v2['area_um2']:,.1f} ({area_pct:+.1f}\\%) \\\\\n"
        f"Gate Equivalents (kGE) & 358.51 & 418.78 (+60.27) & {phys_base['kge']:.2f} & {phys_v2['kge']:.2f} ({phys_v2['kge']-phys_base['kge']:+.2f}) \\\\\n"
        f"Std.\\ Cell Count & 175,295 & 202,773 (+15.7\\%) & {phys_base['std_cells']:,d} & {phys_v2['std_cells']:,d} ({cell_pct:+.1f}\\%) \\\\\n"
        f"Nominal $F_{{\\max}}$ ({prim}, MHz) & 35.38 & 34.70 ($-1.9\\%$) & {sb_p['fmax_mhz']:.2f} & {sv_p['fmax_mhz']:.2f} ({f_delta:+.2f}\\%) \\\\\n"
        f"{ss_line}"
        f"VCD Dyn.\\ Power (MX8 / FL, mW) & -- & 26.65 / 30.39 & -- & {pm_p:.2f} / {pf_p:.2f} \\\\\n"
        f"DRC / Antenna Violations & 0 / 0 & 0 / 0 & {phys_base['drc']} / {phys_base['antenna']} & {phys_v2['drc']} / {phys_v2['antenna']} \\\\\n"
        f"Net Speedup (GEMM / Transf.) & 1.000$\\times$ & 1.045$\\times$ / 1.150$\\times$ & 1.000$\\times$ & {speedups[0]['net_7nm']:.3f}$\\times$ / {speedups[4]['net_7nm']:.3f}$\\times$ \\\\\n"
        r"\bottomrule" "\n"
        r"\end{tabular}%" "\n"
        r"}" "\n"
        r"\end{table}" "\n"
    )
    Path("table_asap7_7nm_scaling.tex").write_text(tex, encoding="utf-8")
    print("\nSaved asap7_7nm_multicorner_results.json and updated table_asap7_7nm_scaling.tex")


if __name__ == "__main__":
    main()
