"""Build rtl/build/synth_reports/table_synthesis.tex from the Yosys logs.

The single parser for synthesis logs; every other script that reports LUT / FF / DSP / kGE
figures imports `parse_stat`, `fpga_summary` and `kge` from here.
"""
import re
from pathlib import Path

OUT = Path(__file__).resolve().parent / "rtl" / "build" / "synth_reports"
MODS = [
    "mx_elem_decode", "fp32_add", "control_unit", "vlsu",
    "scale_predictor", "scale_cache_bank", "scale_aware_unit",
    "mx_quantizer", "vmxdotp_unit", "scalerv_core"
]

GE = {
    "$_NOT_": 0.5, "$_NAND_": 1.0, "$_NOR_": 1.0,
    "$_AND_": 1.5, "$_OR_": 1.5, "$_ANDNOT_": 1.5, "$_ORNOT_": 1.5,
    "$_XOR_": 2.5, "$_XNOR_": 2.5, "$_MUX_": 2.5, "$_NMUX_": 2.0,
    "$_AOI3_": 1.5, "$_OAI3_": 1.5, "$_AOI4_": 2.0, "$_OAI4_": 2.0,
}


def parse_stat(p: Path):
    """Cell counts of the design's top level, from the LAST `stat` report in a Yosys log.

    A Yosys log prints statistics more than once (inside synth_xilinx and again for the explicit
    `stat`), and each report lists every submodule and then a `design hierarchy` total.  Only the
    final report's hierarchy total (or, for a flat design, its single module block) is counted;
    adding up every block counted the same cells 3-4 times.

    Returns None for a missing log or one that never reached `End of script` (a run killed by a
    timeout leaves only the intermediate statistics printed inside `synth`, before ABC).
    """
    if not p.exists():
        return None
    lines = p.read_text(errors="ignore").splitlines()
    if not any(l.startswith("End of script") for l in lines):
        return None
    starts = [i for i, l in enumerate(lines) if "Printing statistics." in l]
    if not starts:
        return None
    rep = lines[starts[-1]:]
    blocks = [i for i, l in enumerate(rep) if l.startswith("=== ")]
    if not blocks:
        return None
    hier = [i for i in blocks if "design hierarchy" in rep[i]]
    first = hier[-1] if hier else blocks[-1]
    c = {}
    for l in rep[first + 1:]:
        if l.startswith("=== ") or l.startswith("Warnings") or l.startswith("End of script"):
            break
        m = re.match(r"^\s+([A-Za-z0-9_$]+)\s+(\d+)\s*$", l)
        if m and m.group(1) not in ("wires", "wire", "bits", "memories", "processes", "cells"):
            c[m.group(1)] = c.get(m.group(1), 0) + int(m.group(2))
    return c


def fpga_summary(fc):
    """-> dict(flow, luts, ffs, carry4, dsp) from parse_stat() of an fpga_<mod>.log."""
    if fc is None:
        return dict(flow="missing", luts=None, ffs=None, carry4=None, dsp=None)
    generic = "$lut" in fc          # plain `synth` fallback: no DSP / carry-chain mapping
    return dict(
        flow="generic" if generic else "xc7",
        luts=sum(v for k, v in fc.items() if k.startswith(("LUT", "$_LUT", "$lut"))),
        ffs=sum(v for k, v in fc.items() if k.startswith(("FD", "LD", "$_DFF", "$_SDFF", "$_ADFF", "$_DFFE"))),
        carry4=None if generic else fc.get("CARRY4", 0),
        dsp=None if generic else sum(v for k, v in fc.items() if "DSP48" in k),
    )


def kge(ac):
    """NAND2-equivalent kGE from parse_stat() of an asic_<mod>.log (None if missing/incomplete)."""
    if ac is None:
        return None
    return sum((GE[k] if k in GE else (5.0 if "DFF" in k else 1.5)) * v for k, v in ac.items()) / 1000.0


def collect(out: Path = OUT):
    rows = []
    for m in MODS:
        s = fpga_summary(parse_stat(out / f"fpga_{m}.log"))
        s["module"] = m
        s["kge"] = kge(parse_stat(out / f"asic_{m}.log"))
        rows.append(s)
    return rows


def main(out: Path = OUT):
    print(f"{'Module':<20} | {'Flow':<8} | {'LUTs':>7} | {'FFs':>7} | {'CARRY4':>6} | {'DSP48':>5} | {'GE est.':>9}")
    print("-" * 82)
    fmt = lambda v: f"{v:,}" if v is not None else "---"
    tex_rows = []
    for r in collect(out):
        l_str, f_str, c_str, d_str = fmt(r["luts"]), fmt(r["ffs"]), fmt(r["carry4"]), fmt(r["dsp"])
        a_str = f"{r['kge']:.2f}" if r["kge"] is not None else "---"
        print(f"{r['module']:<20} | {r['flow']:<8} | {l_str:>7} | {f_str:>7} | {c_str:>6} | {d_str:>5} | {a_str:>9}")
        esc = r["module"].replace("_", r"\_")
        mark = r"$^\dagger$" if r["flow"] == "generic" else ""
        tex_rows.append(rf"\texttt{{{esc}}}{mark} & {l_str} & {f_str} & {c_str} & {d_str} & {a_str} \\")

    tex = [
        r"\begin{table}[t]",
        r"\centering",
        r"\caption{Yosys 0.33 Post-Synthesis Resource Estimates for \textsc{SCALE-RV} Modules (Pre-P\&R), each "
        r"module synthesized on its own. LUT/FF/CARRY4/DSP48: \texttt{synth\_xilinx -family xc7} (Xilinx 7-series; "
        r"\texttt{share} pass skipped, as it does not finish on the full core), "
        r"counted from the final \texttt{stat} hierarchy total. kGE: Yosys generic gates (\texttt{synth -noabc "
        r"-noshare; abc -g gates}) weighted as NAND2 equivalents; a technology-independent estimate, not comparable "
        r"to standard-cell ASIC area.}",
        r"\label{tab:synth}",
        r"\begin{tabular}{lrrrrr}",
        r"\toprule",
        r"\textbf{Module} & \textbf{LUTs} & \textbf{FFs} & \textbf{CARRY4} & \textbf{DSP48} & \textbf{kGE (est.)} \\",
        r"\midrule",
    ] + tex_rows + [r"\bottomrule", r"\end{tabular}", r"\end{table}"]

    (out / "table_synthesis.tex").write_text("\n".join(tex) + "\n", encoding="utf-8")
    print(f"\nWrote table -> {out / 'table_synthesis.tex'}")


if __name__ == "__main__":
    main()
