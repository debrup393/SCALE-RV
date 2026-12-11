#!/usr/bin/env python3
"""
Clean, overflow-free generator for Figure 3 (fig_arch_part3_signoff_eval.pdf / .png).
Automatically verifies that every text label fits inside its enclosing box before saving.
"""

import os
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.patches import FancyBboxPatch

ROOT = "/mnt/f/SCALE-RV-audit-fixes"

plt.rcParams.update({
    "font.family": "DejaVu Sans",
    "mathtext.fontset": "dejavusans",
    "pdf.fonttype": 42,
    "ps.fonttype": 42,
})

fig, ax = plt.subplots(figsize=(14.6, 6.9), dpi=150)
ax.set_xlim(0.0, 14.6)
ax.set_ylim(0.0, 6.9)
ax.axis("off")

registered_texts = []


def draw_box(x, y, w, h, fc, ec, lw=1.4, rad=0.12, zorder=2):
    patch = FancyBboxPatch(
        (x, y), w, h,
        boxstyle=f"round,pad=0.0,rounding_size={rad}",
        facecolor=fc, edgecolor=ec, linewidth=lw, zorder=zorder,
    )
    ax.add_patch(patch)
    return (x, x + w, y, y + h)


def add_text(box, rx, ry, s, fs=9.5, weight="normal", color="#111827", ha="center", va="center", zorder=5):
    x0, x1, y0, y1 = box
    cx = x0 + rx * (x1 - x0)
    cy = y0 + ry * (y1 - y0)
    t = ax.text(cx, cy, s, fontsize=fs, fontweight=weight, color=color, ha=ha, va=va, zorder=zorder)
    registered_texts.append((t, x0, x1, y0, y1))
    return t


def arrow_h(x0, x1, y, color="#374151", lw=1.6):
    ax.annotate(
        "", xy=(x1, y), xytext=(x0, y),
        arrowprops=dict(arrowstyle="-|>,head_length=0.55,head_width=0.32", color=color, lw=lw),
        zorder=4,
    )


# Column layout (total width 14.6 in)
C0_X, C0_W = 0.30, 1.75   # Track badge
C1_X, C1_W = 2.40, 2.75   # Pipeline / input box
C2_X, C2_W = 5.50, 4.25   # Core measurement box
C3_X, C3_W = 10.10, 4.20  # Headline outcome box

# ==============================================================================
# TRACK 1: ASIC Flow (OpenROAD)
# ==============================================================================
t1_y, t1_h = 4.72, 1.98
draw_box(0.14, t1_y, 14.32, t1_h, fc="#F0F7FF", ec="#93C5FD", lw=1.2, rad=0.16, zorder=1)

b10 = draw_box(C0_X, t1_y + 0.16, C0_W, t1_h - 0.32, fc="#1D4ED8", ec="#1E3A8A", lw=1.3)
add_text(b10, 0.5, 0.72, "Track 1", fs=11.0, weight="bold", color="white")
add_text(b10, 0.5, 0.46, "ASIC Flow", fs=10.0, weight="bold", color="#DBEAFE")
add_text(b10, 0.5, 0.23, "(OpenROAD)", fs=9.0, color="#EFF6FF")

b11 = draw_box(C1_X, t1_y + 0.16, C1_W, t1_h - 0.32, fc="white", ec="#3B82F6", lw=1.3)
add_text(b11, 0.5, 0.78, "ORFS Flow", fs=10.5, weight="bold", color="#1E3A8A")
add_text(b11, 0.5, 0.49, "RTL → PnR → Re-PnR → STA", fs=9.0, color="#1F2937")
add_text(b11, 0.5, 0.21, "45 nm & 7 nm GDSII", fs=9.0, weight="bold", color="#1D4ED8")

# Stacked 45 nm & 7 nm boxes inside Column 2
b12a = draw_box(C2_X, t1_y + 1.03, C2_W, 0.79, fc="white", ec="#2563EB", lw=1.2, rad=0.10)
add_text(b12a, 0.5, 0.71, "Nangate 45 nm", fs=9.5, weight="bold", color="#1E3A8A")
add_text(b12a, 0.5, 0.28, "334,189 μm² (+16.8%)  |  34.70 MHz  |  0 DRC", fs=8.8, color="#111827")

b12b = draw_box(C2_X, t1_y + 0.16, C2_W, 0.79, fc="white", ec="#2563EB", lw=1.2, rad=0.10)
add_text(b12b, 0.5, 0.71, "ASAP7 7 nm (Post-Route SPEF)", fs=9.5, weight="bold", color="#1E3A8A")
add_text(b12b, 0.5, 0.28, "26,517 μm² (+16.4%)  |  59.93 MHz (TT)  |  2.95/3.04 mW (TT)", fs=8.5, color="#111827")

b13 = draw_box(C3_X, t1_y + 0.16, C3_W, t1_h - 0.32, fc="#DBEAFE", ec="#1D4ED8", lw=1.5)
add_text(b13, 0.5, 0.78, "45 → 7 nm Scaling", fs=10.5, weight="bold", color="#1E3A8A")
add_text(b13, 0.5, 0.49, r"$\mathbf{12.60\times}$ Area   |   $\mathbf{1.73\times}\ F_{\mathrm{max}}$", fs=9.8, color="#111827")
add_text(b13, 0.5, 0.21, r"$\mathbf{6.57\text{–}7.28\times}$ Power Reduction", fs=9.8, color="#1E40AF")

mid1 = t1_y + t1_h / 2.0
arrow_h(C0_X + C0_W + 0.03, C1_X - 0.03, mid1, color="#1D4ED8")
arrow_h(C1_X + C1_W + 0.03, C2_X - 0.03, mid1, color="#1D4ED8")
arrow_h(C2_X + C2_W + 0.03, C3_X - 0.03, mid1, color="#1D4ED8")

# ==============================================================================
# TRACK 2: RTL & VCD (Verilator)
# ==============================================================================
t2_y, t2_h = 2.42, 1.88
draw_box(0.14, t2_y, 14.32, t2_h, fc="#F5F3FF", ec="#C4B5FD", lw=1.2, rad=0.16, zorder=1)

b20 = draw_box(C0_X, t2_y + 0.16, C0_W, t2_h - 0.32, fc="#5B21B6", ec="#4C1D95", lw=1.3)
add_text(b20, 0.5, 0.72, "Track 2", fs=11.0, weight="bold", color="white")
add_text(b20, 0.5, 0.46, "RTL & VCD", fs=10.0, weight="bold", color="#EDE9FE")
add_text(b20, 0.5, 0.23, "(Verilator)", fs=9.0, color="#F5F3FF")

b21 = draw_box(C1_X, t2_y + 0.16, C1_W, t2_h - 0.32, fc="white", ec="#7C3AED", lw=1.3)
add_text(b21, 0.5, 0.77, "Verilator RTL", fs=10.5, weight="bold", color="#4C1D95")
add_text(b21, 0.5, 0.49, "GEMM & Layer Kernels", fs=9.2, color="#1F2937")
add_text(b21, 0.5, 0.22, "Clock-Aligned VCD Traces", fs=9.0, weight="bold", color="#5B21B6")

b22 = draw_box(C2_X, t2_y + 0.16, C2_W, t2_h - 0.32, fc="white", ec="#7C3AED", lw=1.3)
add_text(b22, 0.5, 0.77, "SAU Scale Cache", fs=10.5, weight="bold", color="#4C1D95")
add_text(b22, 0.5, 0.49, "100% Hit Rate  |  0 Demand Misses", fs=9.4, color="#111827")
add_text(b22, 0.5, 0.22, "0.0% Stall  |  −13.2% to −19.5% Inst.", fs=9.4, color="#111827")

b23 = draw_box(C3_X, t2_y + 0.16, C3_W, t2_h - 0.32, fc="#EDE9FE", ec="#5B21B6", lw=1.5)
add_text(b23, 0.5, 0.78, r"Net Wall-Clock Speedup ($F_{\mathrm{max}}$-Adj.)", fs=10.2, weight="bold", color="#4C1D95")
add_text(b23, 0.5, 0.48, "45 nm: 1.045× (RTL GEMM) / 1.150× (Arch. Transf.)", fs=8.7, color="#111827")
add_text(b23, 0.5, 0.21, "7 nm TT: 1.068× (RTL GEMM) / 1.176× (Arch. Transf.)", fs=8.7, weight="bold", color="#4C1D95")

mid2 = t2_y + t2_h / 2.0
arrow_h(C0_X + C0_W + 0.03, C1_X - 0.03, mid2, color="#5B21B6")
arrow_h(C1_X + C1_W + 0.03, C2_X - 0.03, mid2, color="#5B21B6")
arrow_h(C2_X + C2_W + 0.03, C3_X - 0.03, mid2, color="#5B21B6")

# Cross-track arrows between Track 1 and Track 2 (VCD -> SPEF power, Fmax -> Speedup)
ax.annotate(
    "", xy=(C1_X + C1_W * 0.5, t1_y + 0.15), xytext=(C1_X + C1_W * 0.5, t2_y + t2_h - 0.15),
    arrowprops=dict(arrowstyle="-|>,head_length=0.5,head_width=0.3", color="#4B5563", lw=1.3, ls="--"),
    zorder=4,
)
ax.text(
    C1_X + C1_W * 0.5 + 0.12, 4.51, "Aligned VCD → SPEF Power",
    fontsize=8.3, weight="bold", color="#374151", ha="left", va="center", zorder=6,
)

ax.annotate(
    "", xy=(C3_X + C3_W * 0.5, t2_y + t2_h - 0.15), xytext=(C3_X + C3_W * 0.5, t1_y + 0.15),
    arrowprops=dict(arrowstyle="-|>,head_length=0.5,head_width=0.3", color="#4B5563", lw=1.3, ls="--"),
    zorder=4,
)
ax.text(
    C3_X + C3_W * 0.5 + 0.12, 4.51, r"$F_{\mathrm{max}}$ & SPEF Timing",
    fontsize=8.3, weight="bold", color="#374151", ha="left", va="center", zorder=6,
)

# ==============================================================================
# TRACK 3: LLM Eval (PyTorch)
# ==============================================================================
t3_y, t3_h = 0.20, 1.88
draw_box(0.14, t3_y, 14.32, t3_h, fc="#ECFDF5", ec="#6EE7B7", lw=1.2, rad=0.16, zorder=1)

b30 = draw_box(C0_X, t3_y + 0.16, C0_W, t3_h - 0.32, fc="#047857", ec="#065F46", lw=1.3)
add_text(b30, 0.5, 0.72, "Track 3", fs=11.0, weight="bold", color="white")
add_text(b30, 0.5, 0.46, "LLM Eval", fs=10.0, weight="bold", color="#D1FAE5")
add_text(b30, 0.5, 0.23, "(PyTorch)", fs=9.0, color="#ECFDF5")

b31 = draw_box(C1_X, t3_y + 0.16, C1_W, t3_h - 0.32, fc="white", ec="#10B981", lw=1.3)
add_text(b31, 0.5, 0.77, "PyTorch & lm-eval", fs=10.5, weight="bold", color="#065F46")
add_text(b31, 0.5, 0.49, "6 LLMs (5 Families)", fs=9.3, color="#1F2937")
add_text(b31, 0.5, 0.22, "WT2, 3-Task & ARC-C", fs=9.2, weight="bold", color="#047857")

b32 = draw_box(C2_X, t3_y + 0.16, C2_W, t3_h - 0.32, fc="white", ec="#10B981", lw=1.3)
add_text(b32, 0.5, 0.77, "Effective Bitwidth (incl. 1/32 Flag)", fs=10.2, weight="bold", color="#065F46")
add_text(b32, 0.5, 0.49, r"$B_W = 4.30$ b,   $B_A = 5.15$ b", fs=9.8, weight="bold", color="#111827")
add_text(b32, 0.5, 0.22, "−47.9% Weight Traffic vs. MXFP8", fs=9.4, color="#047857")

b33 = draw_box(C3_X, t3_y + 0.16, C3_W, t3_h - 0.32, fc="#D1FAE5", ec="#047857", lw=1.5)
add_text(b33, 0.5, 0.78, "6-LLM Accuracy Recovery", fs=10.5, weight="bold", color="#065F46")
add_text(b33, 0.5, 0.49, "WikiText-2 PPL: 20.25 → 12.98", fs=9.4, color="#111827")
add_text(b33, 0.5, 0.21, "3-Task: +3.58 pp (max +7.72)  |  ARC-C: +3.46 pp", fs=8.7, weight="bold", color="#065F46")

mid3 = t3_y + t3_h / 2.0
arrow_h(C0_X + C0_W + 0.03, C1_X - 0.03, mid3, color="#047857")
arrow_h(C1_X + C1_W + 0.03, C2_X - 0.03, mid3, color="#047857")
arrow_h(C2_X + C2_W + 0.03, C3_X - 0.03, mid3, color="#047857")

# ==============================================================================
# Auto-verify every text element fits cleanly inside its box with >= 0.08" margin
# ==============================================================================
PAD_X = 0.08
PAD_Y = 0.03
inv = ax.transData.inverted()

for _ in range(12):
    fig.canvas.draw()
    renderer = fig.canvas.get_renderer()
    adjusted = False
    for t, x0, x1, y0, y1 in registered_texts:
        bb = t.get_window_extent(renderer=renderer).transformed(inv)
        if bb.x0 < x0 + PAD_X or bb.x1 > x1 - PAD_X or bb.y0 < y0 + PAD_Y or bb.y1 > y1 - PAD_Y:
            cur_fs = t.get_fontsize()
            if cur_fs > 6.5:
                t.set_fontsize(cur_fs - 0.4)
                adjusted = True
    if not adjusted:
        break

# Final verification pass
fig.canvas.draw()
renderer = fig.canvas.get_renderer()
overflows = 0
for t, x0, x1, y0, y1 in registered_texts:
    bb = t.get_window_extent(renderer=renderer).transformed(inv)
    if bb.x0 < x0 + 0.02 or bb.x1 > x1 - 0.02 or bb.y0 < y0 + 0.01 or bb.y1 > y1 - 0.01:
        overflows += 1
        print(f"OVERFLOW: {t.get_text()!r}")

out_pdf = os.path.join(ROOT, "fig_arch_part3_signoff_eval.pdf")
out_png = os.path.join(ROOT, "fig_arch_part3_signoff_eval.png")
fig.savefig(out_pdf, bbox_inches="tight", pad_inches=0.06)
fig.savefig(out_png, dpi=600, bbox_inches="tight", pad_inches=0.06)
plt.close(fig)

print(f"Saved {out_pdf} and {out_png} (600 DPI) | Overflows detected: {overflows}")
