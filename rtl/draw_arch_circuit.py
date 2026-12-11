"""Draw the SCALE-RV block diagrams from the RTL in rtl/src.

Figure 1: scalerv_arch_circuit      (scalerv_core.sv top level)
Figure 2: vmxdotp_datapath_circuit  (9-stage vmxdotp_unit.sv)

Run from the repo root:  python rtl/draw_arch_circuit.py
Writes rtl/build/*.png|pdf and copies them to rtl/ (the copies the docs use).
"""
import io
import time
from pathlib import Path

import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.lines import Line2D
from matplotlib.patches import FancyArrowPatch, FancyBboxPatch

OUT = Path("rtl/build")
OUT.mkdir(parents=True, exist_ok=True)
DOCS = Path("rtl")

INK = "#0F172A"
BODY = "#334155"


def box(ax, x, y, w, h, title="", body="", fc="#F8FAFC", ec="#1E293B", lw=1.3,
        title_fs=9.0, body_fs=7.2, ls="-", title_color=INK, body_top=None, align="center"):
    """Rounded box; title pinned near the top edge, body text hangs below it."""
    ax.add_patch(FancyBboxPatch(
        (x, y), w, h, boxstyle="round,pad=0.03,rounding_size=0.10",
        facecolor=fc, edgecolor=ec, linewidth=lw, linestyle=ls, zorder=2))
    if title and not body:
        ax.text(x + w / 2, y + h / 2, title, ha="center", va="center",
                fontsize=title_fs, fontweight="bold", color=title_color, zorder=3)
        return
    if title:
        ax.text(x + w / 2, y + h - 0.20, title, ha="center", va="center",
                fontsize=title_fs, fontweight="bold", color=title_color, zorder=3)
    if body:
        top = body_top if body_top is not None else (y + h - (0.40 if title else 0.12))
        bx = x + w / 2 if align == "center" else x + 0.25
        ax.text(bx, top, body, ha=align, va="top", fontsize=body_fs,
                color=BODY, linespacing=1.30, zorder=3)


def label(ax, x, y, text, fs=6.8, color=INK, rotation=0):
    ax.text(x, y, text, ha="center", va="center", fontsize=fs, color=color, rotation=rotation,
            bbox=dict(boxstyle="round,pad=0.12", fc="white", ec="none", alpha=0.92), zorder=6)


def arrow(ax, p1, p2, text="", lx=None, ly=None, color="#1E293B", lw=1.2, fs=6.8,
          style="-|>", ls="-"):
    ax.add_patch(FancyArrowPatch(p1, p2, arrowstyle=style, mutation_scale=11,
                                 color=color, linewidth=lw, linestyle=ls, zorder=4))
    if text:
        label(ax, lx if lx is not None else (p1[0] + p2[0]) / 2,
              ly if ly is not None else (p1[1] + p2[1]) / 2, text, fs=fs)


def path_arrow(ax, pts, color="#1E293B", lw=1.2, both=False, ls="-"):
    """Orthogonal polyline; arrowhead on the last segment (and first if both)."""
    seg = pts[1:-1]
    if seg:
        ax.add_line(Line2D([p[0] for p in seg], [p[1] for p in seg], color=color,
                           linewidth=lw, linestyle=ls, zorder=4))
    arrow(ax, pts[-2], pts[-1], color=color, lw=lw, ls=ls)
    if both:
        arrow(ax, pts[1], pts[0], color=color, lw=lw, ls=ls)
    else:
        ax.add_line(Line2D([pts[0][0], pts[1][0]], [pts[0][1], pts[1][1]], color=color,
                           linewidth=lw, linestyle=ls, zorder=4))


def regbar(ax, x, y0, y1, text, w=0.22):
    ax.add_patch(FancyBboxPatch((x, y0), w, y1 - y0, boxstyle="square,pad=0",
                                facecolor="#334155", edgecolor=INK, linewidth=1.0, zorder=2))
    ax.text(x + w / 2, (y0 + y1) / 2, text, ha="center", va="center", rotation=90,
            fontsize=6.8, fontweight="bold", color="white", zorder=3)


def _write(path, data, tries=20):
    # Windows: a viewer / indexer briefly holding the file makes open() fail with EINVAL.
    for i in range(tries):
        try:
            path.write_bytes(data)
            return
        except OSError:
            if i == tries - 1:
                raise
            time.sleep(0.5)


def save(fig, name):
    for ext, kw in (("pdf", {}), ("png", {"dpi": 300})):
        buf = io.BytesIO()
        fig.savefig(buf, format=ext, **kw)
        for d in (OUT, DOCS):
            _write(d / f"{name}.{ext}", buf.getvalue())
    plt.close(fig)


# ==============================================================================
# FIGURE 1: SCALE-RV top level (scalerv_core.sv)
# ==============================================================================
fig, ax = plt.subplots(figsize=(16, 10.8))
ax.set_xlim(0, 16)
ax.set_ylim(0, 10.8)
ax.axis("off")

ax.text(8.0, 10.52, "SCALE-RV Top-Level Architecture (scalerv_core.sv, multi-cycle RTL reference core)",
        ha="center", va="center", fontsize=13, fontweight="bold", color=INK)

# --- top row -----------------------------------------------------------------
box(ax, 0.6, 8.9, 3.4, 1.18, "Memories (testbench side)",
    "IMEM: synchronous ROM, 32b word\nDMEM: byte-serial req/ready port\n(8b data, 1 byte per cycle)",
    fc="#EEF2FF", ec="#3730A3", title_fs=9.0, body_fs=7.6)
box(ax, 5.0, 8.9, 10.7, 1.18,
    "Control Unit (control_unit.sv)  +  Multi-Cycle FSM Sequencer (scalerv_core.sv)",
    "Combinational decode -> uop, unit, rd/rs1/rs2, imm, vd/vs1/vs2, lane, dot_start, dot_raw   |   "
    "VSETMX state regs: fmt_a, fmt_b, kcode, acc_bf16\n"
    "FSM: FETCH -> DECODE -> EXEC (-> *_WAIT); ONE instruction at a time, >= 3 cycles/instr, no overlap; "
    "measured CPI 18.5 (large MXFP8 GEMM)",
    fc="#FEF3C7", ec="#B45309", title_fs=9.4, body_fs=7.8)

# --- left column ---------------------------------------------------------------
box(ax, 0.6, 6.6, 3.4, 1.8, "Scalar Core (scalar_core.sv)",
    "RV32I + MUL/MULH/MULHU\n32 x 32b RegFile, ALU, Branch Unit\nx1/x2 feed: EA / record addr,\n"
    "SCALE_PRED strides, bc_idx, raw scales",
    fc="#E0F2FE", ec="#0369A1", title_fs=9.0, body_fs=7.8)
box(ax, 0.6, 3.0, 3.4, 3.1, "Vector Load/Store Unit (vlsu.sv)",
    "BYTE-SERIAL memory port:\n1 byte/cycle (throughput limit)\n\n"
    "1..33 B per command, 264b buffer\n"
    "MX record [E8M0 scale | block]:\n"
    "k/2+1 B (FP4) or k+1 B (FP8)\n-> up to 33 cycles per VMX_LD\n"
    "VLE32/VSE32: 32 B (32 cycles)\n"
    "also scalar LB..SW, 1 B scale fetch",
    fc="#E0F2FE", ec="#0369A1", title_fs=9.0, body_fs=7.8)

# --- centre column ---------------------------------------------------------------
box(ax, 5.0, 5.5, 4.2, 2.9, "Vector Register File (vrf.sv)",
    "32 x 256b (V0 - V31)\n3 async read ports: vs1, vs2, vd/vs3\n"
    "1 sync write port, 8 x 32b lane mask\n(VMXDOTP writes a single lane)\n\n"
    "VMX_QUANT input: FSM copies 1-4 regs\n(256b per cycle) into qbuf[1023:0]",
    fc="#DCFCE7", ec="#15803D", title_fs=9.0, body_fs=7.8)

box(ax, 5.0, 3.0, 4.2, 2.1, "", fc="#FFF7ED", ec="#C2410C", lw=1.5, ls="--")
ax.text(7.1, 4.9, "Scale-Aware Unit (scale_aware_unit.sv)", ha="center", va="center",
        fontsize=8.8, fontweight="bold", color="#9A3412", zorder=3)
box(ax, 5.15, 4.0, 1.9, 0.72, "Scale Cache A", "16-entry fully assoc.\nE8M0, LRU, busy",
    fc="#FFEDD5", ec="#C2410C", title_fs=8.0, body_fs=6.9)
box(ax, 7.15, 4.0, 1.9, 0.72, "Scale Cache B", "16-entry fully assoc.\nE8M0, LRU, busy",
    fc="#FFEDD5", ec="#C2410C", title_fs=8.0, body_fs=6.9)
box(ax, 5.15, 3.12, 3.9, 0.78, "Heuristic Scale Predictor (scale_predictor.sv)",
    "stride detector (last, stride, 2b conf) + SCALE_PRED hint; pf = last + stride*i\n"
    "reuse: 2 x 256 x 2b saturating ctrs, hash(addr[31:12]) -> dead-block demote",
    fc="#FED7AA", ec="#9A3412", title_fs=7.6, body_fs=6.3)

# --- right column: vector core ---------------------------------------------------
box(ax, 10.8, 3.0, 4.9, 5.4, "", fc="#F5F3FF", ec="#6D28D9", lw=1.5, ls="--")
ax.text(13.25, 8.2, "Vector Core (vector_core.sv)", ha="center", va="center",
        fontsize=9.2, fontweight="bold", color="#5B21B6", zorder=3)
box(ax, 11.0, 6.55, 4.5, 1.42, "MX Quantizer (mx_quantizer.sv) - VMX_QUANT",
    "combinational: k FP32 vals -> block max -> E8M0 scale\n"
    "RNE to E2M1 / E4M3 (fmt_a) -> packed_out[255:0]\n"
    "scale[7:0] -> oscale reg (written to mem by SCALE_STORE)",
    fc="#EDE9FE", ec="#6D28D9", title_fs=8.6, body_fs=7.4)
box(ax, 11.0, 3.15, 4.5, 3.1, "VMXDOTP Unit (vmxdotp_unit.sv)",
    "9-stage pipeline, K = 32 lanes, k = 8/16/32\n"
    "1A: factored decode + exact 4x4 mantissa mult\n"
    "1B: exp shift + sign + adder level 1\n"
    "1C / 1D: adder levels 2-3 / 4-5 (exact, 48b)\n"
    "2A: abs + 47b LZD   2B: norm + RNE + FP32 pack\n"
    "3A-3C: pipelined FP32 accumulate (+ opt. BF16)\n"
    "zero-block skip; scale = 2^(sa+sb-254)\n"
    "unit: 1 block-pair/cycle, latency 9 -- but the FSM\n"
    "issues one VMXDOTP and waits (~12 cycles/instr)",
    fc="#EDE9FE", ec="#6D28D9", title_fs=9.0, body_fs=7.6)

# --- notes band -----------------------------------------------------------------
box(ax, 0.6, 0.35, 7.4, 2.25, "What limits throughput (RTL core)",
    "1. VLSU memory port is byte-serial: 1 byte/cycle.  A 33-byte MXFP8 record\n"
    "    (k = 32) costs >= 33 cycles; every SCALE_LOAD miss / prefetch costs a\n"
    "    separate 1-byte access.\n"
    "2. The core is a multi-cycle FSM: fetch, decode, execute (>= 3 cycles), one\n"
    "    instruction at a time, no overlap between the VLSU and VMXDOTP.\n"
    "3. Measured CPI = 18.5 on the large MXFP8 GEMM (1,956,985 cycles /\n"
    "    105,683 instr).  The 9-stage VMXDOTP pipeline is never kept full.",
    fc="#FEF2F2", ec="#B91C1C", title_fs=9.2, body_fs=7.8, title_color="#991B1B", align="left")
box(ax, 8.4, 0.35, 7.3, 2.25, "MX format handling",
    "Formats: MXFP4 = E2M1 (fmt 0), MXFP8 = E4M3 only (fmt 1).  No E5M2:\n"
    "VSETMX halts with error if a format code is 2 or 3.\n"
    "Shared scale: E8M0 (0xFF = NaN).  E4M3 NaN element code decodes to 0.\n\n"
    "Per-register MX format tags are NOT implemented: VMXDOTP decodes vs1\n"
    "with the current VSETMX fmt_a and vs2 with fmt_b (global state regs);\n"
    "VMX_QUANT uses fmt_a.  Software must issue VSETMX before mixing formats.",
    fc="#F8FAFC", ec="#475569", title_fs=9.2, body_fs=7.8, align="left")

# --- interconnect ---------------------------------------------------------------
arrow(ax, (4.0, 9.70), (5.0, 9.70), "instr[31:0]", ly=9.70)
arrow(ax, (5.0, 9.22), (4.0, 9.22), "pc", ly=9.22)
# DMEM <-> VLSU (byte-serial), routed down the far left edge
path_arrow(ax, [(1.0, 8.9), (1.0, 8.62), (0.3, 8.62), (0.3, 4.6), (0.6, 4.6)],
           color="#0369A1", lw=1.6, both=True)
label(ax, 0.3, 6.0, "DMEM 8b  (1 byte/cycle)", fs=6.8, color="#0369A1", rotation=90)

# control fan-out
arrow(ax, (5.5, 8.9), (3.6, 8.4), "rf / ALU ctrl", lx=4.5, ly=8.62, color="#B45309", ls="--")
arrow(ax, (7.1, 8.9), (7.1, 8.4), "v_ra / v_wa / wmask", lx=7.1, ly=8.65, color="#B45309", ls="--")
arrow(ax, (13.25, 8.9), (13.25, 8.4), "d_valid, start, lane, fmt_a/b, kcode, acc_bf16",
      lx=13.25, ly=8.65, color="#B45309", ls="--")

# scalar -> VLSU
arrow(ax, (2.3, 6.6), (2.3, 6.1), "addr = x1 + imm", lx=3.05, ly=6.35)

# VLSU <-> VRF, VLSU -> scale cache
arrow(ax, (4.0, 5.78), (5.0, 5.78), "256b\n(buffered)", style="<|-|>", color="#0369A1", fs=6.4)
arrow(ax, (4.0, 4.30), (5.0, 4.30), "scale byte\nfill / pf", color="#C2410C", fs=6.4)

# VRF <-> vector core
arrow(ax, (9.2, 7.55), (11.0, 7.55), "vals[1023:0] (qbuf)", color="#15803D")
arrow(ax, (11.0, 6.85), (9.2, 6.85), "packed_out[255:0]", color="#6D28D9")
arrow(ax, (9.2, 6.05), (11.0, 6.05), "a, b [255:0]\nacc_in[31:0] (vd lane)", color="#15803D")
arrow(ax, (11.0, 5.62), (9.2, 5.62), "result[31:0] -> 1 lane", color="#6D28D9")
# scale cache -> VMXDOTP
arrow(ax, (9.2, 4.30), (11.0, 4.30), "scale_a / scale_b\n[7:0] E8M0 (bc_scale)", color="#C2410C")
label(ax, 10.0, 3.55, "dot_raw: scales\nfrom x1[15:0]", fs=6.2, color="#9A3412")

fig.tight_layout()
save(fig, "scalerv_arch_circuit")

# ==============================================================================
# FIGURE 2: 9-stage VMXDOTP datapath (vmxdotp_unit.sv, K = 32)
# ==============================================================================
fig, ax = plt.subplots(figsize=(16, 10.2))
ax.set_xlim(0, 16)
ax.set_ylim(0, 10.2)
ax.axis("off")

ax.text(8.0, 9.92, "VMXDOTP 9-Stage Pipelined Datapath (vmxdotp_unit.sv, K = 32 lanes, "
        "MXFP4 E2M1 / MXFP8 E4M3)", ha="center", va="center", fontsize=13,
        fontweight="bold", color=INK)

S1, S2, S3 = "#EDE9FE", "#E0F2FE", "#FCE7F3"
SIDE = "#DCFCE7"

# ---------------- row 1: inputs + stage 1A..1D -----------------------------------
R1_MAIN = (6.35, 9.0)      # y0, y1 of main boxes
R1_SIDE = (5.30, 6.20)
box(ax, 0.15, 6.95, 2.35, 2.05, "Operands (VRF)",
    "a_data[255:0], b_data[255:0]\nFP8: 32 x 8b codes\nFP4: 32 x 4b in [127:0]\n"
    "fmt_a, fmt_b: 0=E2M1, 1=E4M3\nkcode: k = 8 / 16 / 32",
    fc="#E0F2FE", ec="#0369A1", title_fs=8.8, body_fs=7.8)
box(ax, 0.15, 5.30, 2.35, 1.50, "Scales & control",
    "scale_a, scale_b [7:0] E8M0\nacc_in[31:0], start\nacc_bf16, zero_skip_en\nin_valid",
    fc="#FFEDD5", ec="#C2410C", title_fs=8.8, body_fs=7.8)

ax.add_patch(FancyBboxPatch((2.75, 9.08), 13.1, 0.36, boxstyle="round,pad=0.02",
                            facecolor="#F1F5F9", edgecolor="#94A3B8", lw=0.8, zorder=1))
ax.text(9.3, 9.26, "Stage 1 (1A-1D): factored decode, exact multiply, exact 32-input adder tree",
        ha="center", va="center", fontsize=8.8, fontweight="bold", color="#1E293B", zorder=3)

stage1 = [
    ("1A: Decode + 4x4 Multiply",
     "32 lanes, factored decode:\nsign s, mant m[3:0], exp e[3:0]\n"
     "E2M1: m={01,m} e=e+7 (sub: 8)\nE4M3: m={1,mmm} e=e-1 (sub: 0)\n"
     "pm = ma * mb   [7:0] exact\npe = ea + eb   [4:0]\nps = sa ^ sb;  lanes >= k -> 0",
     "scale add: exp[8:0] = sa + sb\nNaN: sa or sb == 0xFF\nzero skip = zero_skip_en &\n"
     "  !(|nz_a & |nz_b) over k lanes"),
    ("1B: Shift + Sign + Level 1",
     "mag = pm << pe   (40b)\np_i = ps ? -mag : mag\n(signed [39:0], exact)\n\n"
     "adder level 1: 32 -> 16\n-> s1b_t1[16] x 41b",
     "sideband: exp[8:0], nan,\nskip, start, bf16, acc[31:0]"),
    ("1C: Adder Levels 2-3",
     "level 2: 16 -> 8   (42b)\nlevel 3: 8 -> 4     (43b)\n\n-> s1c_t3[4] x 43b",
     "sideband: exp[8:0], nan,\nskip, start, bf16, acc[31:0]"),
    ("1D: Adder Levels 4-5",
     "level 4: 4 -> 2   (44b)\nlevel 5: 2 -> 1   (45b)\nsign-extend\n-> s1_sum[47:0]\n"
     "(exact: no rounding\n before stage 2B)",
     "sideband: exp[8:0], nan,\nskip, start, bf16, acc[31:0]"),
]
regs1 = ["s1a_*", "s1b_*", "s1c_*", "s1_*"]
x = 2.75
W1, P1 = 2.80, 3.30
for (t, b, side), r in zip(stage1, regs1):
    box(ax, x, R1_MAIN[0], W1, R1_MAIN[1] - R1_MAIN[0], t, b, fc=S1, ec="#6D28D9",
        title_fs=8.8, body_fs=8.2)
    box(ax, x, R1_SIDE[0], W1, R1_SIDE[1] - R1_SIDE[0], "", side,
        fc="#FFEDD5" if t.startswith("1A") else SIDE,
        ec="#C2410C" if t.startswith("1A") else "#15803D", body_fs=7.6)
    regbar(ax, x + W1 + 0.06, R1_SIDE[0], R1_MAIN[1], r)
    x += P1

arrow(ax, (2.5, 7.95), (2.75, 7.95))
arrow(ax, (2.5, 5.75), (2.75, 5.75), color="#C2410C")
for i in range(3):
    xa = 2.75 + i * P1 + W1 + 0.28
    arrow(ax, (xa, 7.65), (2.75 + (i + 1) * P1, 7.65))

# wrap from row 1 to row 2
END1 = 2.75 + 3 * P1 + W1 + 0.28
path_arrow(ax, [(END1, 6.0), (15.85, 6.0), (15.85, 5.05), (0.12, 5.05), (0.12, 3.0), (0.30, 3.0)],
           color="#1E293B", lw=1.3)
label(ax, 8.0, 5.05, "s1_sum[47:0] (signed, exact)  +  sideband: exp[8:0], nan, skip, start, bf16, acc[31:0]",
      fs=7.0)

# ---------------- row 2: stage 2A..3C -------------------------------------------
R2_MAIN = (1.95, 4.40)
R2_SIDE = (1.10, 1.80)
ax.add_patch(FancyBboxPatch((0.30, 4.50), 5.55, 0.34, boxstyle="round,pad=0.02",
                            facecolor="#F1F5F9", edgecolor="#94A3B8", lw=0.8, zorder=1))
ax.text(3.07, 4.67, "Stage 2 (2A-2B): Int48 -> FP32", ha="center", va="center",
        fontsize=8.8, fontweight="bold", color="#1E293B", zorder=3)
ax.add_patch(FancyBboxPatch((6.10, 4.50), 8.35, 0.34, boxstyle="round,pad=0.02",
                            facecolor="#F1F5F9", edgecolor="#94A3B8", lw=0.8, zorder=1))
ax.text(10.27, 4.67, "Stage 3 (3A-3C): pipelined FP32 accumulate (fp32_add.sv is not used)",
        ha="center", va="center", fontsize=8.8, fontweight="bold", color="#1E293B", zorder=3)

stage2 = [
    ("2A: Abs + 47b LZD", S2, "#0369A1",
     "neg = s1_sum[47]\nmag[46:0] = |s1_sum|\n\nhierarchical LZD:\n6 x 8b groups + 8:3\n-> pos[5:0]",
     "exp, nan, skip,\nstart, bf16, acc"),
    ("2B: Norm + RNE + Pack", S2, "#0369A1",
     "norm = mag << (46 - pos)\nm24 = norm[46:23],\ng = norm[22], sticky\nRNE (+1 exp on carry)\n"
     "eb = pos + (sa+sb) - 145\n= x 2^(sa+sb-254-18)\nNaN/0/Inf/FTZ -> prod",
     "skip, start,\nbf16, acc"),
    ("3A: Special + Align", S3, "#BE185D",
     "acc = start ? 0 : acc_in\nNaN / Inf / zero cases\nswap by magnitude\n"
     "d = ex - ey\nY = (my << 3) >> d\n(27b, + sticky)",
     "acc_val, skip,\nbf16, sp_v/sp_y"),
    ("3B: Add/Sub + 27b LZD", S3, "#BE185D",
     "same sign: X + Y\n(28b, >>1 on carry)\nelse: X - Y\n\nhierarchical LZD:\n4 x 8b groups -> lz[4:0]",
     "acc_val, skip,\nbf16, sp_v/sp_y"),
    ("3C: Norm + RNE (+BF16)", S3, "#BE185D",
     "S << lz, e - lz\nFP32 RNE -> sum32\nOverflow -> Inf, FTZ\n\n"
     "skip: result = acc_val\nacc_bf16: BF16 RNE\nelse: sum32",
     "result mux"),
]
regs2 = ["s2a_*", "s2_*", "s3a_*", "s3b_*", "out regs"]
x = 0.30
W2, P2 = 2.45, 2.90
for (t, fc, ec, b, side), r in zip(stage2, regs2):
    box(ax, x, R2_MAIN[0], W2, R2_MAIN[1] - R2_MAIN[0], t, b, fc=fc, ec=ec,
        title_fs=8.6, body_fs=8.0)
    box(ax, x, R2_SIDE[0], W2, R2_SIDE[1] - R2_SIDE[0], "", side, fc=SIDE, ec="#15803D",
        body_fs=7.6)
    regbar(ax, x + W2 + 0.06, R2_SIDE[0], R2_MAIN[1], r)
    x += P2

for i in range(4):
    xa = 0.30 + i * P2 + W2 + 0.28
    arrow(ax, (xa, 3.15), (0.30 + (i + 1) * P2, 3.15))

xo = 0.30 + 4 * P2 + W2 + 0.28
arrow(ax, (xo, 3.15), (xo + 0.25, 3.15))
box(ax, xo + 0.27, 2.30, 1.05, 1.70, "Outputs", "result[31:0]\nout_valid\nout_skipped",
    fc="#DCFCE7", ec="#15803D", title_fs=8.6, body_fs=7.8)

# ---------------- footer ------------------------------------------------------
ax.text(0.30, 0.62,
        "Unit throughput 1 block-pair/cycle (32 MACs = 64 ops/cycle), latency 9 cycles.  Inside scalerv_core the "
        "FSM issues one VMXDOTP and waits for out_valid, so successive instructions do not overlap.\n"
        "Only MXFP4 (E2M1) and MXFP8 (E4M3) are decoded; there is no E5M2.  Both operands use the current "
        "VSETMX fmt_a / fmt_b (no per-register format tags).  E4M3 NaN element code decodes to 0.\n"
        "Element values are exact multiples of 2^-9, so products are exact multiples of 2^-18 and the adder tree "
        "is exact; the single rounding before accumulation is the FP32 RNE in stage 2B.",
        ha="left", va="center", fontsize=8.0, color=BODY, linespacing=1.45)

fig.tight_layout()
save(fig, "vmxdotp_datapath_circuit")

print("Generated:")
for p in sorted(list(OUT.glob("*circuit*")) + list(DOCS.glob("*circuit*"))):
    print(f"  {p} ({p.stat().st_size:,} bytes)")
