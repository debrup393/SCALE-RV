#!/usr/bin/env python3
"""
Regenerate fig_arch_part3_signoff_eval.pdf and .png with verified box padding
so no text touches or overflows any box border (specifically fixing ASAP7 7 nm
and Net Wall-Clock Speedup in Track 1 / Track 2).
"""
import os
import shutil
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.patches import FancyBboxPatch

ROOT = "/mnt/f/SCALE-RV-audit-fixes"
for ext in ("pdf", "png"):
    p = os.path.join(ROOT, f"fig_arch_part3_signoff_eval.{ext}")
    if os.path.exists(p) and not os.path.exists(p + ".bak_overflow"):
        shutil.copy2(p, p + ".bak_overflow")

plt.rcParams.update({
    "font.family": "DejaVu Sans",
    "mathtext.fontset": "dejavusans",
    "pdf.fonttype": 42,
    "ps.fonttype": 42,
})

fig, ax = plt.subplots(figsize=(13.6, 6.4))
ax.set_xlim(0, 100)
ax.set_ylim(0, 100)
ax.axis("off")

registered_texts = []  # (box_name, x0, x1, text_artist)

def draw_box(name, x, y, w, h, ec, fc="#FFFFFF", lw=1.35, top_bar=False, rounding=0.7):
    box = FancyBboxPatch(
        (x, y), w, h,
        boxstyle=f"round,pad=0,rounding_size={rounding}",
        facecolor=fc, edgecolor=ec, linewidth=lw, zorder=2
    )
    ax.add_patch(box)
    if top_bar:
        bar_h = 1.45
        bar = FancyBboxPatch(
            (x + 0.12, y + h - bar_h), w - 0.24, bar_h,
            boxstyle="round,pad=0,rounding_size=0.35",
            facecolor=ec, edgecolor="none", zorder=3
        )
        ax.add_patch(bar)
    return (name, x, x + w)

def add_txt(box_info, x, y, s, fontsize=9.2, fontweight="normal", color="#1E293B", va="center"):
    t = ax.text(
        x, y, s, ha="center", va=va,
        fontsize=fontsize, fontweight=fontweight, color=color, zorder=5
    )
    if box_info is not None:
        registered_texts.append((box_info[0], box_info[1], box_info[2], t))
    return t

def draw_rule(x, y, w, color="#CBD5E1"):
    ax.plot([x + 1.4, x + w - 1.4], [y, y], color=color, lw=0.85, zorder=3)

def draw_arrow(x0, y0, x1, y1, color, lw=1.4, ls="-", label=None, lx=0, ly=0, lsize=8.4):
    ax.annotate(
        "", xy=(x1, y1), xytext=(x0, y0),
        arrowprops=dict(arrowstyle="-|>", color=color, lw=lw, linestyle=ls, mutation_scale=11),
        zorder=4
    )
    if label:
        ax.text(lx, ly, label, ha="left", va="center", fontsize=lsize,
                fontstyle="italic", fontweight="bold", color=color, zorder=5)

# Subtle horizontal track separators
ax.plot([1.5, 98.5], [67.5, 67.5], color="#E2E8F0", lw=1.0, zorder=1)
ax.plot([1.5, 98.5], [33.5, 33.5], color="#E2E8F0", lw=1.0, zorder=1)

# ==============================================================================
# TRACK 1: ASIC Flow (OpenROAD)
# ==============================================================================
C1 = "#2B5B84"
C1_IND = "#48488C"
FC1 = "#EBF3FA"
y1, h1 = 71.0, 25.0

b = draw_box("Track 1", 1.5, y1, 11.5, h1, ec=C1, fc=FC1)
add_txt(b, 7.25, y1 + 17.5, "Track 1", fontsize=10.2, fontweight="bold", color=C1)
add_txt(b, 7.25, y1 + 8.5, "ASIC Flow\n(OpenROAD)", fontsize=9.2, fontweight="bold", color="#334155")

# ORFS Flow
b = draw_box("ORFS Flow", 15.0, y1, 19.5, h1, ec=C1)
add_txt(b, 24.75, y1 + 20.6, "ORFS Flow", fontsize=9.8, fontweight="bold", color="#1E293B")
draw_rule(15.0, y1 + 17.6, 19.5)
for sx, lbl in [(16.3, "RTL"), (22.6, "PnR"), (28.9, "STA")]:
    sb = draw_box(f"ORFS-{lbl}", sx, y1 + 9.2, 4.4, 5.4, ec=C1, fc="#F5F9FD", lw=1.0, rounding=0.5)
    add_txt(sb, sx + 2.2, y1 + 11.9, lbl, fontsize=8.5, fontweight="bold", color="#1E293B")
draw_arrow(20.7, y1 + 11.9, 22.6, y1 + 11.9, C1, lw=1.1)
draw_arrow(27.0, y1 + 11.9, 28.9, y1 + 11.9, C1, lw=1.1)
add_txt(b, 24.75, y1 + 4.2, "45 nm & 7 nm GDSII", fontsize=8.6, color="#475569")

draw_arrow(34.5, y1 + 12.5, 36.8, y1 + 12.5, C1)

# Nangate 45 nm
b = draw_box("Nangate 45 nm", 36.8, y1, 20.2, h1, ec=C1, top_bar=True)
add_txt(b, 46.9, y1 + 20.2, "Nangate 45 nm", fontsize=9.8, fontweight="bold", color="#1E293B")
draw_rule(36.8, y1 + 17.2, 20.2)
add_txt(b, 46.9, y1 + 11.6, r"$334,189\,\mu\mathrm{m}^2$ (+16.8%)", fontsize=8.9, color="#1E293B")
add_txt(b, 46.9, y1 + 5.2, "34.70 MHz  |  0 DRC", fontsize=8.6, color="#475569")

draw_arrow(57.0, y1 + 12.5, 61.5, y1 + 12.5, C1, label="Re-PnR", lx=57.2, ly=y1 + 15.2, lsize=7.9)

# ASAP7 7 nm (widened + compact font so 59.93 MHz (TT) | 2.95/3.04 mW fits cleanly)
b = draw_box("ASAP7 7 nm", 61.5, y1, 21.8, h1, ec=C1_IND, top_bar=True)
add_txt(b, 72.4, y1 + 20.2, "ASAP7 7 nm", fontsize=9.8, fontweight="bold", color="#1E293B")
draw_rule(61.5, y1 + 17.2, 21.8)
add_txt(b, 72.4, y1 + 11.6, r"$26,517\,\mu\mathrm{m}^2$ (+16.4%)", fontsize=8.9, color="#1E293B")
add_txt(b, 72.4, y1 + 5.2, "59.93 MHz (TT) | 2.95/3.04 mW", fontsize=8.1, color="#475569")

draw_arrow(83.3, y1 + 12.5, 85.4, y1 + 12.5, C1)

# 45 -> 7 nm summary box
b = draw_box("45->7 nm", 85.4, y1, 13.1, h1, ec=C1, fc=FC1)
add_txt(b, 91.95, y1 + 20.6, "45 → 7 nm", fontsize=9.5, fontweight="bold", color=C1)
draw_rule(85.4, y1 + 17.6, 13.1)
add_txt(b, 91.95, y1 + 13.2, r"$\mathbf{12.60\times}$ Area", fontsize=8.4, color="#1E293B")
add_txt(b, 91.95, y1 + 8.7, r"$\mathbf{1.73\times}$ $F_{\max}$", fontsize=8.4, color="#1E293B")
add_txt(b, 91.95, y1 + 4.1, r"$\mathbf{14.3\text{--}16.5\times}$ Dyn. E/cyc", fontsize=7.6, color="#1E293B")

# ==============================================================================
# TRACK 2: RTL & VCD (Verilator)
# ==============================================================================
C2 = "#1F6F63"
FC2 = "#EBF6F3"
y2, h2 = 37.5, 25.0

b = draw_box("Track 2", 1.5, y2, 11.5, h2, ec=C2, fc=FC2)
add_txt(b, 7.25, y2 + 17.5, "Track 2", fontsize=10.2, fontweight="bold", color=C2)
add_txt(b, 7.25, y2 + 8.5, "RTL & VCD\n(Verilator)", fontsize=9.2, fontweight="bold", color="#334155")

# Verilator RTL
b = draw_box("Verilator RTL", 15.0, y2, 19.5, h2, ec=C2)
add_txt(b, 24.75, y2 + 20.6, "Verilator RTL", fontsize=9.8, fontweight="bold", color="#1E293B")
draw_rule(15.0, y2 + 17.6, 19.5)
add_txt(b, 24.75, y2 + 11.6, "GEMM & Layer Kernels", fontsize=8.8, color="#1E293B")
add_txt(b, 24.75, y2 + 5.2, "12 ns Aligned VCD", fontsize=8.6, color="#475569")

draw_arrow(34.5, y2 + 12.5, 36.8, y2 + 12.5, C2)

# SAU Scale Cache
b = draw_box("SAU Scale Cache", 36.8, y2, 24.5, h2, ec=C2, fc=FC2)
add_txt(b, 49.05, y2 + 20.6, "SAU Scale Cache", fontsize=9.8, fontweight="bold", color=C2)
draw_rule(36.8, y2 + 17.6, 24.5)
add_txt(b, 49.05, y2 + 11.6, "100% Hit Rate  |  0 Miss", fontsize=9.0, fontweight="bold", color="#1E293B")
add_txt(b, 49.05, y2 + 5.2, "0.0% Stall  |  −13.2% to −19.5% Inst.", fontsize=8.3, color="#334155")

draw_arrow(61.3, y2 + 12.5, 63.5, y2 + 12.5, C2)

# Net Wall-Clock Speedup (widened to x=63.5..98.5 -> width=35.0 so text has wide margins)
b = draw_box("Net Speedup", 63.5, y2, 35.0, h2, ec=C2, top_bar=True)
add_txt(b, 81.0, y2 + 20.2, r"Net Wall-Clock Speedup ($F_{\max}$-Adj.)", fontsize=9.6, fontweight="bold", color="#1E293B")
draw_rule(63.5, y2 + 17.2, 35.0)
add_txt(b, 81.0, y2 + 11.6, r"45 nm: $\mathbf{1.045\times}$ (RTL GEMM) / $\mathbf{1.150\times}$ (Arch. Transf.)", fontsize=8.2, color="#1E293B")
add_txt(b, 81.0, y2 + 5.2, r"7 nm TT: $\mathbf{1.068\times}$ (RTL GEMM) / $\mathbf{1.176\times}$ (Arch. Transf.)", fontsize=8.2, color="#1E293B")

# Cross-track vertical dashed connectors
draw_arrow(24.75, y2 + h2, 24.75, y1, C2, lw=1.4, ls="--",
           label="12 ns VCD traces", lx=25.7, ly=67.5, lsize=8.4)
draw_arrow(73.5, y1, 73.5, y2 + h2, C1_IND, lw=1.4, ls="--",
           label=r"$F_{\max}$ & SPEF", lx=74.4, ly=67.5, lsize=8.4)

# ==============================================================================
# TRACK 3: LLM Eval (PyTorch)
# ==============================================================================
C3 = "#B85D19"
FC3 = "#FDF3EB"
y3, h3 = 4.0, 25.0

b = draw_box("Track 3", 1.5, y3, 11.5, h3, ec=C3, fc=FC3)
add_txt(b, 7.25, y3 + 17.5, "Track 3", fontsize=10.2, fontweight="bold", color=C3)
add_txt(b, 7.25, y3 + 8.5, "LLM Eval\n(PyTorch)", fontsize=9.2, fontweight="bold", color="#334155")

# PyTorch & lm-eval
b = draw_box("PyTorch & lm-eval", 15.0, y3, 19.5, h3, ec=C3)
add_txt(b, 24.75, y3 + 20.6, "PyTorch & lm-eval", fontsize=9.8, fontweight="bold", color="#1E293B")
draw_rule(15.0, y3 + 17.6, 19.5)
add_txt(b, 24.75, y3 + 11.6, "6 LLMs (5 Families)", fontsize=8.8, color="#1E293B")
add_txt(b, 24.75, y3 + 5.2, "WT2, 3-Task & ARC-C", fontsize=8.6, color="#475569")

draw_arrow(34.5, y3 + 12.5, 36.8, y3 + 12.5, C3)

# Effective Bitwidth
b = draw_box("Effective Bitwidth", 36.8, y3, 24.5, h3, ec=C3, fc=FC3)
add_txt(b, 49.05, y3 + 20.6, "Effective Bitwidth", fontsize=9.8, fontweight="bold", color=C3)
draw_rule(36.8, y3 + 17.6, 24.5)
add_txt(b, 49.05, y3 + 11.6, r"$B_W = 4.30\,\mathrm{b},\;\; B_A = 5.15\,\mathrm{b}$", fontsize=9.1, color="#1E293B")
add_txt(b, 49.05, y3 + 5.2, "−47.9% Weight Traffic vs. MXFP8", fontsize=8.4, color="#334155")

draw_arrow(61.3, y3 + 12.5, 63.5, y3 + 12.5, C3)

# 6-LLM Accuracy Recovery
b = draw_box("6-LLM Accuracy", 63.5, y3, 35.0, h3, ec=C3, top_bar=True)
add_txt(b, 81.0, y3 + 20.2, "6-LLM Accuracy Recovery", fontsize=9.8, fontweight="bold", color="#1E293B")
draw_rule(63.5, y3 + 17.2, 35.0)
add_txt(b, 81.0, y3 + 11.6, "WikiText-2 PPL: 20.25 → 12.98", fontsize=9.0, color="#1E293B")
add_txt(b, 81.0, y3 + 5.2, "0-Shot Avg.: +3.58% (max +7.72%)", fontsize=9.0, fontweight="bold", color="#1E293B")

plt.tight_layout(pad=0.15)
out_pdf = os.path.join(ROOT, "fig_arch_part3_signoff_eval.pdf")
out_png = os.path.join(ROOT, "fig_arch_part3_signoff_eval.png")
fig.savefig(out_pdf, bbox_inches="tight", pad_inches=0.05)
fig.savefig(out_png, dpi=600, bbox_inches="tight", pad_inches=0.05)

# Programmatic bounding-box clearance check
fig.canvas.draw()
renderer = fig.canvas.get_renderer()
inv = ax.transData.inverted()
min_margin = 999.0
for bname, bx0, bx1, txt in registered_texts:
    bb = txt.get_window_extent(renderer=renderer)
    (tx0, _), (tx1, _) = inv.transform([(bb.x0, bb.y0), (bb.x1, bb.y1)])
    margin = min(tx0 - bx0, bx1 - tx1)
    min_margin = min(min_margin, margin)
    assert margin > 0.6, f"Overflow in {bname}: '{txt.get_text()}' margin={margin:.2f}"

plt.close(fig)
print(f"Saved {out_pdf} and {out_png} | ALL BOX MARGINS OK (min horizontal clearance = {min_margin:.2f} units)")
