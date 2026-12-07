import json
import re
import subprocess
from pathlib import Path

DEFAULT_CLK_PERIOD_PS = 12000.0

REF_45NM = {
    "base_area_um2": 286093.0,
    "v2_area_um2": 334189.0,
    "base_fmax_mhz": 35.38,
    "v2_fmax_mhz": 34.70,
    "pwr_mx8_mw": 26.645,
    "pwr_fl_mw": 30.387,
}

WORKLOADS = [
    ("gemm_large (t=3.9)", "rtl", 504015, 473022, "-19.5%", "1.201x"),
    ("heldout_32x384x48", "rtl", 282799, 267882, "-17.6%", "1.212x"),
    ("heldout_96x192x24", "rtl", 217359, 209008, "-15.4%", "1.142x"),
    ("heldout_128x128x16", "rtl", 132239, 129424, "-13.1%", "1.073x"),
    ("Transformer Layer", "ablation", 673759, 574560, "--", "--"),
    ("CNN Layer", "ablation", 96524, 82253, "--", "--"),
    ("MLP Layer", "ablation", 155026, 144506, "--", "--"),
    ("Full-Lane 64x256x64", "ablation", 1874105, 1677497, "--", "1.206x"),
]


def get_asap7_nand2_area() -> float:
    try:
        cmd = [
            "docker", "run", "--rm", "openroad/orfs:latest", "bash", "-lc",
            "awk '/MACRO NAND2x1_ASAP7_75t_R/,/END NAND2x1_ASAP7_75t_R/' "
            "/OpenROAD-flow-scripts/flow/platforms/asap7/lef/asap7sc7p5t_28_R_1x_220121a.lef"
        ]
        txt = subprocess.check_output(cmd, text=True, stderr=subprocess.DEVNULL)
        m = re.search(r"SIZE\s+([0-9.]+)\s+BY\s+([0-9.]+)", txt)
        if m:
            return float(m.group(1)) * float(m.group(2))
    except Exception:
        pass
    return 0.05832


def get_clk_period_ps(name: str) -> float:
    for sdc_path in (
        Path(f"asap7_orfs/work/results/asap7/{name}/base/6_final.sdc"),
        Path(f"asap7_orfs/{name}/constraint.sdc"),
    ):
        if sdc_path.exists():
            txt = sdc_path.read_text(encoding="utf-8", errors="ignore")
            m = re.search(r"create_clock.*?-period\s+([0-9.]+)", txt)
            if m:
                return float(m.group(1))
    return DEFAULT_CLK_PERIOD_PS


def parse_ir_drop(name: str, report_json: dict) -> str:
    for k in ("finish__power__worst_drop__VDD", "finish__ir__drop__worst", "finish__ir__drop__vdd"):
        if k in report_json and report_json[k] is not None:
            return str(report_json[k])
    for fname in ("6_report.log", "6_final.log"):
        log_path = Path(f"asap7_orfs/work/logs/asap7/{name}/base/{fname}")
        if log_path.exists():
            txt = log_path.read_text(encoding="utf-8", errors="ignore")
            m = re.search(r"Worstcase IR drop:\s*([0-9.eE+-]+\s*V(?:\s*\([0-9.]+%\))?)", txt)
            if m:
                return m.group(1).strip()
            m2 = re.search(r"Worstcase voltage:\s*([0-9.eE+-]+\s*V)", txt)
            if m2:
                return f"Vmin={m2.group(1).strip()}"
    return "Check 6_report.log"


def load_ppa(name: str, nand2_area: float) -> dict:
    log_dir = Path(f"asap7_orfs/work/logs/asap7/{name}/base")
    d = json.loads((log_dir / "6_report.json").read_text(encoding="utf-8"))
    r5 = {}
    r5_path = log_dir / "5_2_route.json"
    if r5_path.exists():
        r5 = json.loads(r5_path.read_text(encoding="utf-8"))

    clk_ps = get_clk_period_ps(name)
    area = float(d["finish__design__instance__area"])
    cells = int(d["finish__design__instance__count__stdcell"])
    wns_ps = float(d["finish__timing__setup__ws"])
    tmin_ps = clk_ps - wns_ps
    fmax_mhz = 1e6 / tmin_ps
    drc = int(r5.get("detailedroute__route__drc_errors", d.get("detailedroute__route__drc_errors", 0)))
    ant = int(r5.get("detailedroute__route__antenna_violations", d.get("detailedroute__route__antenna_violations", 0)))
    return {
        "clk_period_ps": round(clk_ps, 2),
        "area_um2": round(area, 2),
        "kge": round((area / nand2_area) / 1000.0, 2),
        "std_cells": cells,
        "wns_ps": round(wns_ps, 2),
        "tmin_ps": round(tmin_ps, 2),
        "fmax_mhz": round(fmax_mhz, 2),
        "drc": drc,
        "antenna": ant,
        "ir_drop": parse_ir_drop(name, d),
    }


def parse_vcd_power(rpt_path: Path) -> dict:
    if not rpt_path.exists():
        return {"internal_mw": None, "switching_mw": None, "leakage_mw": None, "total_mw": None, "dynamic_mw": None}
    txt = rpt_path.read_text(encoding="utf-8", errors="ignore")
    m = re.search(
        r"^Total\s+([0-9.eE+-]+)\s+([0-9.eE+-]+)\s+([0-9.eE+-]+)\s+([0-9.eE+-]+)",
        txt,
        flags=re.MULTILINE,
    )
    if not m:
        return {"internal_mw": None, "switching_mw": None, "leakage_mw": None, "total_mw": None, "dynamic_mw": None}
    internal = float(m.group(1)) * 1000.0
    switching = float(m.group(2)) * 1000.0
    leakage = float(m.group(3)) * 1000.0
    total = float(m.group(4)) * 1000.0
    return {
        "internal_mw": round(internal, 4),
        "switching_mw": round(switching, 4),
        "leakage_mw": round(leakage, 4),
        "dynamic_mw": round(internal + switching, 4),
        "total_mw": round(total, 4),
    }


def main():
    nand2_area = get_asap7_nand2_area()
    base = load_ppa("scalerv_baseline", nand2_area)
    v2 = load_ppa("scalerv_v2", nand2_area)
    pwr_mx8 = parse_vcd_power(Path("asap7_orfs/power_mxfp8.rpt"))
    pwr_fl = parse_vcd_power(Path("asap7_orfs/power_full_lane.rpt"))

    area_delta_pct = (v2["area_um2"] / base["area_um2"] - 1.0) * 100.0
    cell_delta_pct = (v2["std_cells"] / base["std_cells"] - 1.0) * 100.0
    fmax_ratio_7nm = v2["fmax_mhz"] / base["fmax_mhz"]
    fmax_delta_pct = (fmax_ratio_7nm - 1.0) * 100.0

    speedup_rows = []
    for name, cat, b_cyc, s_cyc, inst_d, vs_mx8 in WORKLOADS:
        cyc_sp = b_cyc / s_cyc
        net_45 = cyc_sp * (REF_45NM["v2_fmax_mhz"] / REF_45NM["base_fmax_mhz"])
        net_7 = cyc_sp * fmax_ratio_7nm
        speedup_rows.append({
            "workload": name,
            "category": cat,
            "base_cycles": b_cyc,
            "sau_cycles": s_cyc,
            "inst_delta": inst_d,
            "cycle_speedup": round(cyc_sp, 4),
            "net_speedup_45nm": round(net_45, 4),
            "net_speedup_7nm": round(net_7, 4),
            "vs_mxfp8": vs_mx8,
        })

    print(f"ASAP7 NAND2x1_ASAP7_75t_R area = {nand2_area:.5f} um^2\n")
    print("=== 1. ASAP7 7nm OpenROAD Post-Route PPA ===")
    print(f"{'Metric':<26} {'Base (no SAU)':>16} {'SCALE-RV v2':>16} {'Delta / Scaling':>20}")
    print("-" * 82)
    print(f"{'SDC Clock Period (ps)':<26} {base['clk_period_ps']:>16.2f} {v2['clk_period_ps']:>16.2f}")
    print(f"{'Active Area (um^2)':<26} {base['area_um2']:>16.2f} {v2['area_um2']:>16.2f} {area_delta_pct:>+19.2f}%")
    print(f"{'Gate Equiv. (kGE)':<26} {base['kge']:>16.2f} {v2['kge']:>16.2f} {v2['kge']-base['kge']:>+16.2f} kGE")
    print(f"{'Std. Cell Count':<26} {base['std_cells']:>16,d} {v2['std_cells']:>16,d} {cell_delta_pct:>+19.2f}%")
    print(f"{'Post-Route WNS (ps)':<26} {base['wns_ps']:>+16.2f} {v2['wns_ps']:>+16.2f} {v2['wns_ps']-base['wns_ps']:>+16.2f} ps")
    print(f"{'Min Period Tmin (ps)':<26} {base['tmin_ps']:>16.2f} {v2['tmin_ps']:>16.2f}")
    print(f"{'Max Freq. Fmax (MHz)':<26} {base['fmax_mhz']:>16.2f} {v2['fmax_mhz']:>16.2f} {fmax_delta_pct:>+19.2f}%")
    print(f"{'DRC / Antenna':<26} {str(base['drc'])+'/'+str(base['antenna']):>16} {str(v2['drc'])+'/'+str(v2['antenna']):>16}")
    print(f"{'Static IR Drop':<26} {base['ir_drop']:>16} {v2['ir_drop']:>16}")
    print(f"\n45nm -> 7nm Area Shrink (v2): {REF_45NM['v2_area_um2']/v2['area_um2']:.2f}x | "
          f"Fmax Gain (v2): {v2['fmax_mhz']/REF_45NM['v2_fmax_mhz']:.2f}x\n")

    print("=== 2. ASAP7 7nm Gate-Level VCD Power (scalerv_v2) ===")
    print(f"  MXFP8 (k=32):      Dynamic={pwr_mx8['dynamic_mw']} mW | Leakage={pwr_mx8['leakage_mw']} mW | Total={pwr_mx8['total_mw']} mW")
    print(f"  Full-Lane (t=3.9): Dynamic={pwr_fl['dynamic_mw']} mW | Leakage={pwr_fl['leakage_mw']} mW | Total={pwr_fl['total_mw']} mW")
    if pwr_mx8["dynamic_mw"] and pwr_fl["dynamic_mw"]:
        dp = pwr_fl["dynamic_mw"] - pwr_mx8["dynamic_mw"]
        dp_pct = (pwr_fl["dynamic_mw"] / pwr_mx8["dynamic_mw"] - 1.0) * 100.0
        print(f"  Dynamic Delta:     {dp:+.4f} mW ({dp_pct:+.2f}%)\n")

    print(f"=== 3. Recalculated 7nm Net Wall-Clock Speedup (Fmax ratio = {fmax_ratio_7nm:.4f}x) ===")
    print(f"{'Workload':<24} {'Cycle Sp.':>10} {'45nm Net':>10} {'7nm Net':>10} {'vs. MXFP8':>10}")
    print("-" * 68)
    for r in speedup_rows:
        print(f"{r['workload']:<24} {r['cycle_speedup']:>9.3f}x {r['net_speedup_45nm']:>9.3f}x {r['net_speedup_7nm']:>9.3f}x {r['vs_mxfp8']:>10}")

    out_obj = {
        "asap7_nand2_um2": nand2_area,
        "scalerv_baseline_7nm": base,
        "scalerv_v2_7nm": v2,
        "sau_overhead_7nm": {
            "area_delta_pct": round(area_delta_pct, 2),
            "kge_delta": round(v2["kge"] - base["kge"], 2),
            "fmax_ratio": round(fmax_ratio_7nm, 4),
            "fmax_delta_pct": round(fmax_delta_pct, 2),
        },
        "vcd_power_7nm": {
            "mxfp8_k32": pwr_mx8,
            "full_lane_t39": pwr_fl,
        },
        "net_speedups": speedup_rows,
    }
    Path("asap7_7nm_results.json").write_text(json.dumps(out_obj, indent=2), encoding="utf-8")

    p_mx8_s = f"{pwr_mx8['dynamic_mw']:.2f}" if pwr_mx8["dynamic_mw"] is not None else "--"
    p_fl_s = f"{pwr_fl['dynamic_mw']:.2f}" if pwr_fl["dynamic_mw"] is not None else "--"
    tex = "\n".join([
        r"\begin{table}[!htbp]",
        r"\centering",
        r"\caption{Cross-node post-route silicon scaling of \texttt{SCALE-RV} from Nangate 45\,nm planar to ASAP7 7\,nm FinFET (OpenROAD/ORFS).}",
        r"\label{tab:node_scaling_45_7}",
        r"\resizebox{\textwidth}{!}{%",
        r"\begin{tabular}{@{}lcccc@{}}",
        r"\toprule",
        r"\textbf{Metric} & \textbf{45\,nm Base} & \textbf{45\,nm v2 (SAU)} & \textbf{7\,nm Base} & \textbf{7\,nm v2 (SAU)} \\",
        r"\midrule",
        f"Active Area ($\\mu\\text{{m}}^2$) & 286,093 & 334,189 (+16.8\\%) & {base['area_um2']:,.1f} & {v2['area_um2']:,.1f} ({area_delta_pct:+.1f}\\%) \\\\",
        f"Gate Equivalents (kGE) & 358.51 & 418.78 (+60.27) & {base['kge']:.2f} & {v2['kge']:.2f} ({v2['kge']-base['kge']:+.2f}) \\\\",
        f"Std.\\ Cell Count & 175,295 & 202,773 (+15.7\\%) & {base['std_cells']:,d} & {v2['std_cells']:,d} ({cell_delta_pct:+.1f}\\%) \\\\",
        f"Max Freq.\\ ($F_{{\\max}}$, MHz) & 35.38 & 34.70 ($-1.9\\%$) & {base['fmax_mhz']:.2f} & {v2['fmax_mhz']:.2f} ({fmax_delta_pct:+.1f}\\%) \\\\",
        f"VCD Dyn.\\ Power (MX8 / FL, mW) & -- & 26.65 / 30.39 & -- & {p_mx8_s} / {p_fl_s} \\\\",
        f"DRC / Antenna Violations & 0 / 0 & 0 / 0 & {base['drc']} / {base['antenna']} & {v2['drc']} / {v2['antenna']} \\\\",
        f"Net Speedup (GEMM / Transf.) & 1.000$\\times$ & 1.045$\\times$ / 1.150$\\times$ & 1.000$\\times$ & {speedup_rows[0]['net_speedup_7nm']:.3f}$\\times$ / {speedup_rows[4]['net_speedup_7nm']:.3f}$\\times$ \\\\",
        r"\bottomrule",
        r"\end{tabular}%",
        r"}",
        r"\end{table}",
    ]) + "\n"
    Path("table_asap7_7nm_scaling.tex").write_text(tex, encoding="utf-8")
    print("\nSaved asap7_7nm_results.json and table_asap7_7nm_scaling.tex")


if __name__ == "__main__":
    main()
