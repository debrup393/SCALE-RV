#!/usr/bin/env python3
"""
Generate a publication-grade, visually illustrative SCALE-RV architecture figure
with proper mathematical subscripts (no raw underscores) and hardware block diagrams.

Outputs:
  - fig_scalerv_architecture.pdf        (vector PDF ready for Overleaf Main.tex)
  - fig_scalerv_architecture_600dpi.png (600 DPI raster figure)
"""

import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.patches import FancyBboxPatch, FancyArrowPatch, Polygon, Circle, Rectangle


def draw_box(
    ax, x, y, w, h,
    facecolor="#FFFFFF", edgecolor="#334155", linewidth=1.5,
    rounding=0.12, linestyle="-", zorder=2, alpha=1.0
):
    patch = FancyBboxPatch(
        (x, y), w, h,
        boxstyle=f"round,pad=0.0,rounding_size={rounding}",
        facecolor=facecolor, edgecolor=edgecolor,
        linewidth=linewidth, linestyle=linestyle,
        zorder=zorder, alpha=alpha
    )
    ax.add_patch(patch)
    return patch


def draw_header_bar(ax, x, y, w, h, text, facecolor, fontsize=13.5, rounding=0.10, zorder=3, badge_num=None):
    draw_box(
        ax, x, y, w, h,
        facecolor=facecolor, edgecolor=facecolor,
        linewidth=0.5, rounding=rounding, zorder=zorder
    )
    if badge_num is not None:
        bx = x + 0.32
        by = y + h / 2.0
        draw_step_badge(ax, bx, by, badge_num, facecolor="#FFFFFF", textcolor=facecolor, radius=0.16, zorder=zorder + 1)
        ax.text(
            x + w / 2.0 + 0.14, y + h / 2.0, text,
            ha="center", va="center", color="white",
            fontsize=fontsize, fontweight="bold", zorder=zorder + 1
        )
    else:
        ax.text(
            x + w / 2.0, y + h / 2.0, text,
            ha="center", va="center", color="white",
            fontsize=fontsize, fontweight="bold", zorder=zorder + 1
        )


def draw_step_badge(ax, cx, cy, num, facecolor="#1E3A8A", textcolor="#FFFFFF", radius=0.16, zorder=8):
    circ = Circle((cx, cy), radius=radius, facecolor=facecolor, edgecolor=facecolor, zorder=zorder)
    ax.add_patch(circ)
    ax.text(
        cx, cy - 0.01, str(num),
        ha="center", va="center", color=textcolor,
        fontsize=10.5, fontweight="bold", zorder=zorder + 1
    )


def draw_arrow(
    ax, p0, p1, color="#1E293B", lw=1.7, style="-|>",
    mutation_scale=13, linestyle="-", zorder=7
):
    arr = FancyArrowPatch(
        p0, p1,
        arrowstyle=style,
        color=color,
        linewidth=lw,
        linestyle=linestyle,
        mutation_scale=mutation_scale,
        shrinkA=0, shrinkB=0,
        zorder=zorder
    )
    ax.add_patch(arr)
    return arr


def draw_polyline_arrow(ax, pts, color="#1E293B", lw=1.7, linestyle="-", mutation_scale=13, zorder=7):
    xs = [p[0] for p in pts[:-1]]
    ys = [p[1] for p in pts[:-1]]
    if len(pts) >= 2:
        ax.plot([p[0] for p in pts[:-1]], [p[1] for p in pts[:-1]],
                color=color, linewidth=lw, linestyle=linestyle, solid_capstyle="round", zorder=zorder)
        draw_arrow(ax, pts[-2], pts[-1], color=color, lw=lw, linestyle=linestyle,
                   mutation_scale=mutation_scale, zorder=zorder)


def main():
    plt.rcParams.update({
        "font.family": "sans-serif",
        "font.sans-serif": ["Arial", "Liberation Sans", "DejaVu Sans"],
        "mathtext.fontset": "dejavusans",
        "mathtext.default": "regular",
        "axes.grid": False,
    })

    fig, ax = plt.subplots(figsize=(20.0, 12.2), facecolor="white")
    ax.set_xlim(0, 20.0)
    ax.set_ylim(0, 12.2)
    ax.set_aspect("equal")
    ax.axis("off")
    ax.grid(False)

    # ==========================================================================
    # TOP TITLE BANNER
    # ==========================================================================
    ax.text(
        10.0, 11.82,
        "SCALE-RV: End-to-End Hardware–Software Co-Design Architecture",
        ha="center", va="center", fontsize=22, fontweight="bold", color="#0F172A"
    )
    ax.text(
        10.0, 11.40,
        r"Crest-Factor Microscaling ($t = 3.9$, $k = 32$)  •  Dual-Bank E8M0 Scale-Aware Unit (SAU)  •  45 nm & ASAP7 7 nm Sign-Off",
        ha="center", va="center", fontsize=12.6, color="#475569"
    )

    # ==========================================================================
    # PLANE 1 (LEFT): OUTLIER-RESILIENT MIXED-PRECISION QUANTIZATION & ISA
    # ==========================================================================
    draw_box(ax, 0.28, 3.25, 5.60, 7.80, facecolor="#F1F5F9", edgecolor="#1E40AF", linewidth=1.8, rounding=0.14, zorder=1)
    draw_header_bar(ax, 0.28, 10.52, 5.60, 0.53, "Software Quantization & Custom ISA", "#1E3A8A", fontsize=13.5, badge_num=1, zorder=2)

    # --- 1A: Visual Input Tensor Block + Crest-Factor Equation ---
    draw_box(ax, 0.48, 8.96, 5.20, 1.38, facecolor="#FFFFFF", edgecolor="#2563EB", linewidth=1.5, rounding=0.10, zorder=3)
    ax.text(
        3.08, 10.14,
        r"BF16 Weights & Activations (Contiguous $k = 32$ Blocks)",
        ha="center", va="center", fontsize=11.0, fontweight="bold", color="#1E3A8A", zorder=4
    )

    # Left mini-plot: visual bar chart showing normal magnitudes + 1 tall outlier spike
    bx0, by0, bw, bh = 0.66, 9.14, 2.38, 0.80
    draw_box(ax, bx0, by0, bw, bh, facecolor="#F8FAFC", edgecolor="#CBD5E1", linewidth=1.0, rounding=0.05, zorder=4)
    sample_vals = [0.22, 0.16, 0.28, 0.14, 0.25, 0.18, 0.92, 0.20, 0.15, 0.26, 0.19, 0.24, 0.13, 0.21]
    n_bars = len(sample_vals)
    bar_w = (bw - 0.22) / n_bars
    for i, val in enumerate(sample_vals):
        is_outlier = (i == 6)
        b_col = "#DC2626" if is_outlier else "#64748B"
        ax.add_patch(Rectangle(
            (bx0 + 0.11 + i * bar_w, by0 + 0.12),
            bar_w * 0.72, val * 0.58,
            facecolor=b_col, edgecolor="none", zorder=5
        ))
    # RMS dashed line across bars
    ax.plot([bx0 + 0.08, bx0 + bw - 0.08], [by0 + 0.28, by0 + 0.28],
            color="#2563EB", linewidth=1.2, linestyle="--", zorder=6)
    ax.text(bx0 + bw - 0.10, by0 + 0.34, "RMS", ha="right", va="bottom", fontsize=8.0, fontweight="bold", color="#2563EB", zorder=6)
    ax.text(bx0 + 0.11 + 6 * bar_w + bar_w * 0.36, by0 + 0.72, "Outlier",
            ha="center", va="bottom", fontsize=8.2, fontweight="bold", color="#DC2626", zorder=6)
    ax.text(bx0 + bw / 2.0, by0 + 0.03, r"Block $\mathbf{b}_j$ Magnitudes $|b_{j,i}|$",
            ha="center", va="bottom", fontsize=7.8, color="#475569", zorder=6)

    # Right formula card: Crest factor
    fx0, fy0, fw, fh = 3.20, 9.14, 2.30, 0.80
    draw_box(ax, fx0, fy0, fw, fh, facecolor="#EFF6FF", edgecolor="#93C5FD", linewidth=1.1, rounding=0.06, zorder=4)
    ax.text(
        fx0 + fw / 2.0, fy0 + 0.51,
        r"$\rho(\mathbf{b}_j) = \max_i |b_{j,i}| \,/\, \mathrm{RMS}(\mathbf{b}_j)$",
        ha="center", va="center", fontsize=10.2, fontweight="bold", color="#1E3A8A", zorder=5
    )
    ax.text(
        fx0 + fw / 2.0, fy0 + 0.18,
        "Fast peak-to-RMS check\n(preserves 32-elem SIMD)",
        ha="center", va="center", fontsize=8.6, color="#334155", linespacing=1.18, zorder=5
    )

    # --- 1B: Diamond Decision Gate ---
    dcx, dcy, drx, dry = 3.08, 8.12, 1.32, 0.46
    diamond = Polygon(
        [(dcx, dcy + dry), (dcx + drx, dcy), (dcx, dcy - dry), (dcx - drx, dcy)],
        closed=True, facecolor="#FEF3C7", edgecolor="#D97706", linewidth=1.8, zorder=4
    )
    ax.add_patch(diamond)
    ax.text(
        dcx, dcy,
        r"$\rho(\mathbf{b}_j) > 3.9$ ?",
        ha="center", va="center", fontsize=11.2, fontweight="bold", color="#92400E", zorder=5
    )
    draw_arrow(ax, (3.08, 8.96), (3.08, dcy + dry), color="#1E3A8A", lw=1.8)

    # --- 1C-Left: Normal Blocks -> MXFP4 (with visual bit-cell strip) ---
    draw_box(ax, 0.48, 5.76, 2.46, 1.56, facecolor="#ECFDF5", edgecolor="#047857", linewidth=1.6, rounding=0.10, zorder=3)
    ax.text(1.71, 7.11, "MXFP4 (E2M1)", ha="center", va="center", fontsize=11.4, fontweight="bold", color="#065F46", zorder=4)
    # Visual block strip: 1 shared E8M0 scale + 8 compact 4-bit tiles
    sx0, sy0 = 0.64, 6.46
    draw_box(ax, sx0, sy0, 0.52, 0.40, facecolor="#047857", edgecolor="#064E3B", linewidth=1.0, rounding=0.04, zorder=4)
    ax.text(sx0 + 0.26, sy0 + 0.20, "E8M0", ha="center", va="center", fontsize=7.6, fontweight="bold", color="white", zorder=5)
    for k in range(8):
        cx = sx0 + 0.56 + k * 0.195
        ax.add_patch(Rectangle((cx, sy0 + 0.03), 0.165, 0.34, facecolor="#6EE7B7", edgecolor="#047857", linewidth=0.8, zorder=4))
    ax.text(sx0 + 0.56 + 4 * 0.195, sy0 + 0.20, "32 × 4-bit", ha="center", va="center", fontsize=8.4, fontweight="bold", color="#064E3B", zorder=5)
    ax.text(
        1.71, 6.08,
        r"Mode $m_j = 0$  •  4.25 b/el" + "\n99.6% Weights  |  78.3% Act.",
        ha="center", va="center", fontsize=9.1, color="#065F46", linespacing=1.28, zorder=4
    )

    # --- 1C-Right: Outlier Blocks -> MXFP8 (with visual bit-cell strip) ---
    draw_box(ax, 3.22, 5.76, 2.46, 1.56, facecolor="#FFF7ED", edgecolor="#C2410C", linewidth=1.6, rounding=0.10, zorder=3)
    ax.text(4.45, 7.11, "MXFP8 (E4M3)", ha="center", va="center", fontsize=11.4, fontweight="bold", color="#9A3412", zorder=4)
    # Visual block strip: 1 shared E8M0 scale + 6 wider 8-bit tiles
    sx1, sy1 = 3.38, 6.46
    draw_box(ax, sx1, sy1, 0.52, 0.40, facecolor="#C2410C", edgecolor="#7C2D12", linewidth=1.0, rounding=0.04, zorder=4)
    ax.text(sx1 + 0.26, sy1 + 0.20, "E8M0", ha="center", va="center", fontsize=7.6, fontweight="bold", color="white", zorder=5)
    for k in range(6):
        cx = sx1 + 0.56 + k * 0.26
        ax.add_patch(Rectangle((cx, sy1 + 0.03), 0.225, 0.34, facecolor="#FDBA74", edgecolor="#C2410C", linewidth=0.8, zorder=4))
    ax.text(sx1 + 0.56 + 3 * 0.26, sy1 + 0.20, "32 × 8-bit", ha="center", va="center", fontsize=8.4, fontweight="bold", color="#7C2D12", zorder=5)
    ax.text(
        4.45, 6.08,
        r"Mode $m_j = 1$  •  8.25 b/el" + "\n0.39% Weights  |  21.7% Act.",
        ha="center", va="center", fontsize=9.1, color="#9A3412", linespacing=1.28, zorder=4
    )

    # Branch arrows from diamond
    draw_polyline_arrow(ax, [(dcx - drx, dcy), (1.71, dcy), (1.71, 7.32)], color="#047857", lw=1.7)
    ax.text(1.66, dcy + 0.14, "No (Normal)", ha="center", va="bottom", fontsize=9.0, fontweight="bold", color="#047857")
    draw_polyline_arrow(ax, [(dcx + drx, dcy), (4.45, dcy), (4.45, 7.32)], color="#C2410C", lw=1.7)
    ax.text(4.50, dcy + 0.14, "Yes (Outlier)", ha="center", va="bottom", fontsize=9.0, fontweight="bold", color="#C2410C")

    # --- 1D: Decoupled Output Streams + Custom RISC-V ISA ---
    draw_box(ax, 0.48, 3.45, 5.20, 1.94, facecolor="#FFFFFF", edgecolor="#1D4ED8", linewidth=1.5, rounding=0.10, zorder=3)
    draw_step_badge(ax, 0.74, 5.14, 2, facecolor="#1D4ED8", textcolor="white", radius=0.14, zorder=5)
    ax.text(3.16, 5.14, "Decoupled Streams & Custom RISC-V ISA",
            ha="center", va="center", fontsize=11.0, fontweight="bold", color="#1E3A8A", zorder=4)

    # Stream summary sub-card
    draw_box(ax, 0.64, 4.34, 4.88, 0.62, facecolor="#EFF6FF", edgecolor="#93C5FD", linewidth=1.0, rounding=0.06, zorder=4)
    ax.text(
        3.08, 4.65,
        r"Mean $B_W = 4.27$, $B_A = 5.12$ bits  (−47.9% W-traffic vs. MXFP8)" + "\n" +
        r"Data: Packed MX4/MX8 + $m_j$   |   Meta: Shared E8M0 ($X_A, X_B$)",
        ha="center", va="center", fontsize=8.9, color="#1E293B", linespacing=1.32, zorder=5
    )

    # Custom ISA sub-card
    draw_box(ax, 0.64, 3.58, 4.88, 0.64, facecolor="#DBEAFE", edgecolor="#2563EB", linewidth=1.1, rounding=0.06, zorder=4)
    ax.text(
        3.08, 4.02,
        "Custom RISC-V Extensions (custom-0 / custom-1)",
        ha="center", va="center", fontsize=9.6, fontweight="bold", color="#1E3A8A", zorder=5
    )
    ax.text(
        3.08, 3.74,
        r"sc.cfg ($S_A, S_B$)   •   sc.inv.all / rng   •   vmxdotp.dyn / .4 / .8",
        ha="center", va="center", fontsize=9.0, color="#0F172A", zorder=5
    )

    draw_arrow(ax, (1.71, 5.76), (1.71, 5.39), color="#047857", lw=1.7)
    draw_arrow(ax, (4.45, 5.76), (4.45, 5.39), color="#C2410C", lw=1.7)

    # ==========================================================================
    # PLANE 2 (RIGHT): SCALE-RV HARDWARE MICROARCHITECTURE
    # ==========================================================================
    draw_box(ax, 6.82, 3.25, 12.90, 7.80, facecolor="#F8FAFC", edgecolor="#334155", linewidth=1.8, rounding=0.14, zorder=1)
    draw_header_bar(ax, 6.82, 10.52, 12.90, 0.53, "SCALE-RV Core Microarchitecture (Dual-Path Hardware Execution)", "#1E293B", fontsize=13.5, badge_num=3, zorder=2)

    # Bridge arrow Plane 1 -> Plane 2
    draw_arrow(ax, (5.88, 7.15), (6.82, 7.15), color="#1E3A8A", lw=2.8, mutation_scale=18)
    ax.text(
        6.35, 7.36,
        "Packed MX,\nE8M0 & ISA",
        ha="center", va="bottom", fontsize=9.4, fontweight="bold", color="#1E3A8A", linespacing=1.18
    )

    # --- 2A: Fetch & Decode (Top-Left) ---
    draw_box(ax, 7.04, 9.38, 5.42, 0.96, facecolor="#FFFFFF", edgecolor="#475569", linewidth=1.5, rounding=0.10, zorder=3)
    ax.text(9.75, 10.12, "RV32I / RVV 1.0 Fetch & Custom ISA Decode",
            ha="center", va="center", fontsize=11.2, fontweight="bold", color="#0F172A", zorder=4)
    ax.text(
        9.75, 9.68,
        r"Decodes sc.cfg, sc.inv.*, vmxdotp.*  →  Issues strides ($S_A, S_B$)," + "\n" +
        r"flush range $[a_{\mathrm{lo}}, a_{\mathrm{hi}}]$, and per-block precision mode $m_j$",
        ha="center", va="center", fontsize=9.2, color="#334155", linespacing=1.28, zorder=4
    )

    # --- 2B: LSU & Memory Interface (Top-Right) ---
    draw_box(ax, 13.18, 9.38, 6.32, 0.96, facecolor="#FFFFFF", edgecolor="#475569", linewidth=1.5, rounding=0.10, zorder=3)
    ax.text(16.34, 10.12, "Load-Store Unit (LSU) & Memory Interface",
            ha="center", va="center", fontsize=11.2, fontweight="bold", color="#0F172A", zorder=4)
    ax.text(
        16.34, 9.68,
        r"Streams packed MX4/MX8 data tiles & 8-bit E8M0 scale blocks" + "\n" +
        r"Observes address stream ($A_{\mathrm{obs}}$) and serves SAU demand / prefetch fills",
        ha="center", va="center", fontsize=9.2, color="#334155", linespacing=1.28, zorder=4
    )

    # Horizontal Decode <-> LSU control bus
    draw_arrow(ax, (12.46, 9.86), (13.18, 9.86), color="#334155", lw=1.7, style="<|-|>")
    ax.text(12.82, 10.02, r"Ops/($m_A,m_B$)", ha="center", va="bottom", fontsize=8.6, fontweight="bold", color="#334155")

    # Clean crossing-free vertical routing buses between Top Row and Hardware Engines
    # 1. Decode -> SAU (Config & Flush)
    draw_arrow(ax, (8.72, 9.38), (8.72, 8.78), color="#334155", lw=1.8)
    ax.text(8.86, 9.08, r"Config ($S_A, S_B$) & Flush", ha="left", va="center", fontsize=9.0, fontweight="bold", color="#334155")

    # 2. LSU <-> SAU (Prefetch & E8M0 Fill) — directly vertical!
    draw_arrow(ax, (13.48, 9.38), (13.48, 8.78), color="#4338CA", lw=1.9, style="<|-|>")
    ax.text(13.34, 9.08, r"Prefetch ($A_{\mathrm{pf}}$) & E8M0 Fill", ha="right", va="center", fontsize=9.0, fontweight="bold", color="#4338CA")

    # 3. LSU -> Vector Engine (Packed MX4/MX8 Data) — directly vertical!
    draw_arrow(ax, (17.10, 9.38), (17.10, 8.78), color="#047857", lw=1.9)
    ax.text(17.24, 9.08, r"Packed MX4/MX8 & ($m_A,m_B$) (vle8.v)", ha="left", va="center", fontsize=9.0, fontweight="bold", color="#047857")

    # ==========================================================================
    # SUB-CONTAINER 2-LEFT: SCALE-AWARE UNIT (SAU)
    # ==========================================================================
    draw_box(ax, 7.04, 3.45, 6.74, 5.33, facecolor="#EEF2FF", edgecolor="#4338CA", linewidth=2.0, rounding=0.12, zorder=2)
    draw_header_bar(
        ax, 7.04, 8.34, 6.74, 0.44,
        "Scale-Aware Unit (SAU) — E8M0 Metadata Engine",
        "#3730A3", fontsize=11.4, rounding=0.09, badge_num=4, zorder=3
    )

    # --- SAU Top-Left: Range & Full Invalidation ---
    draw_box(ax, 7.24, 7.08, 2.98, 1.08, facecolor="#FFFFFF", edgecolor="#6366F1", linewidth=1.4, rounding=0.09, zorder=3)
    ax.text(8.73, 7.93, "Range / Full Invalidation", ha="center", va="center", fontsize=10.6, fontweight="bold", color="#312E81", zorder=4)
    ax.text(
        8.73, 7.45,
        r"Bounded flush $[a_{\mathrm{lo}}, a_{\mathrm{hi}}]$" + "\n" +
        "or full bank clear (KV / layer)",
        ha="center", va="center", fontsize=9.0, color="#334155", linespacing=1.28, zorder=4
    )

    # --- SAU Top-Right: Stride-Aware Prefetcher (with visual FIFO queue) ---
    draw_box(ax, 10.56, 7.08, 3.02, 1.08, facecolor="#FFFFFF", edgecolor="#6366F1", linewidth=1.4, rounding=0.09, zorder=3)
    ax.text(12.07, 7.95, "Stride-Aware Prefetcher", ha="center", va="center", fontsize=10.6, fontweight="bold", color="#312E81", zorder=4)
    ax.text(
        12.07, 7.64,
        r"$A_{\mathrm{pf}} = A_{\mathrm{obs}} + S_{A,B}$",
        ha="center", va="center", fontsize=9.8, fontweight="bold", color="#4338CA", zorder=4
    )
    # Visual 4-slot prefetch FIFO strip
    qx0, qy0 = 11.02, 7.20
    ax.text(qx0 - 0.08, qy0 + 0.13, r"$Q_{\mathrm{pf}}$:", ha="right", va="center", fontsize=8.8, fontweight="bold", color="#312E81", zorder=5)
    for s in range(4):
        fill_c = "#C7D2FE" if s < 3 else "#F1F5F9"
        ax.add_patch(Rectangle((qx0 + s * 0.56, qy0), 0.52, 0.25, facecolor=fill_c, edgecolor="#4F46E5", linewidth=0.9, zorder=4))
        lbl = f"+{s+1}" if s < 3 else "···"
        ax.text(qx0 + s * 0.56 + 0.26, qy0 + 0.125, lbl, ha="center", va="center", fontsize=8.0, color="#1E1B4B", zorder=5)

    # --- SAU Mid-Left: Dual-Bank E8M0 Scale Cache (Visual Two-Bank Tables) ---
    draw_box(ax, 7.24, 5.02, 3.44, 1.76, facecolor="#E0E7FF", edgecolor="#4338CA", linewidth=1.6, rounding=0.09, zorder=3)
    ax.text(8.96, 6.58, "Dual-Bank E8M0 Scale Cache", ha="center", va="center", fontsize=10.7, fontweight="bold", color="#1E1B4B", zorder=4)

    # Draw Bank 0 (Act X_A) and Bank 1 (Wgt X_B) mini tables
    for b_idx, (bx, btitle, bcol) in enumerate([(7.40, r"Bank 0 ($X_A$)", "#3730A3"), (9.04, r"Bank 1 ($X_B$)", "#4F46E5")]):
        bw_t = 1.48
        # Table header
        ax.add_patch(Rectangle((bx, 6.14), bw_t, 0.26, facecolor=bcol, edgecolor=bcol, zorder=4))
        ax.text(bx + bw_t / 2.0, 6.27, btitle, ha="center", va="center", fontsize=8.4, fontweight="bold", color="white", zorder=5)
        # Sub-column headers
        ax.add_patch(Rectangle((bx, 5.92), bw_t, 0.22, facecolor="#C7D2FE", edgecolor="#6366F1", linewidth=0.7, zorder=4))
        ax.text(bx + 0.36, 6.03, "Tag", ha="center", va="center", fontsize=7.6, fontweight="bold", color="#1E1B4B", zorder=5)
        ax.text(bx + 0.90, 6.03, "E8M0", ha="center", va="center", fontsize=7.6, fontweight="bold", color="#1E1B4B", zorder=5)
        ax.text(bx + 1.32, 6.03, "Pin", ha="center", va="center", fontsize=7.6, fontweight="bold", color="#1E1B4B", zorder=5)
        # 2 data rows
        for r in range(2):
            ry = 5.68 - r * 0.24
            rbg = "#FFFFFF" if r == 0 else "#F8FAFC"
            ax.add_patch(Rectangle((bx, ry), bw_t, 0.24, facecolor=rbg, edgecolor="#818CF8", linewidth=0.7, zorder=4))
            ax.plot([bx + 0.66, bx + 0.66], [ry, ry + 0.24], color="#A5B4FC", lw=0.7, zorder=5)
            ax.plot([bx + 1.15, bx + 1.15], [ry, ry + 0.24], color="#A5B4FC", lw=0.7, zorder=5)
            ax.text(bx + 0.33, ry + 0.12, f"0x{r+1}A" if b_idx == 0 else f"0x{r+4}F",
                    ha="center", va="center", fontsize=7.4, color="#334155", zorder=5)
            ax.text(bx + 0.90, ry + 0.12, "8b", ha="center", va="center", fontsize=7.4, fontweight="bold", color="#3730A3", zorder=5)
            ax.text(bx + 1.32, ry + 0.12, "●" if r == 0 else "○",
                    ha="center", va="center", fontsize=7.8, color="#047857" if r == 0 else "#94A3B8", zorder=5)

    ax.text(8.96, 5.19, r"Parallel 32-bit tag lookup  •  LRU  •  Slots $(\mathrm{idx}_A, \mathrm{idx}_B)$",
            ha="center", va="center", fontsize=8.3, color="#1E1B4B", zorder=4)

    # --- SAU Mid-Right: Demand-Fill Arbiter (Visual 2:1 Priority MUX) ---
    draw_box(ax, 11.06, 5.02, 2.52, 1.76, facecolor="#FFFFFF", edgecolor="#6366F1", linewidth=1.4, rounding=0.09, zorder=3)
    ax.text(12.32, 6.58, "Demand-Fill Arbiter", ha="center", va="center", fontsize=10.5, fontweight="bold", color="#312E81", zorder=4)

    # Draw 2:1 Priority MUX trapezoid pointing left (toward Cache)
    mux_poly = Polygon(
        [(12.66, 6.26), (12.66, 5.46), (12.06, 5.62), (12.06, 6.10)],
        closed=True, facecolor="#E0E7FF", edgecolor="#4338CA", linewidth=1.5, zorder=4
    )
    ax.add_patch(mux_poly)
    ax.text(12.36, 5.86, "2:1\nMUX", ha="center", va="center", fontsize=8.4, fontweight="bold", color="#1E1B4B", linespacing=1.05, zorder=5)
    # Input labels on right of MUX
    ax.text(12.74, 6.08, "Demand\n(High)", ha="left", va="center", fontsize=7.8, fontweight="bold", color="#DC2626", linespacing=1.05, zorder=5)
    ax.text(12.74, 5.64, "Prefetch\n(Low)", ha="left", va="center", fontsize=7.8, fontweight="bold", color="#4338CA", linespacing=1.05, zorder=5)
    # Short input ticks
    draw_arrow(ax, (12.06, 5.86), (11.16, 5.86), color="#3730A3", lw=1.4, mutation_scale=10)
    ax.text(11.61, 6.00, "Fill", ha="center", va="bottom", fontsize=8.0, fontweight="bold", color="#3730A3", zorder=5)
    ax.text(12.32, 5.19, "Busy-stall hazard guard", ha="center", va="center", fontsize=8.5, color="#334155", zorder=4)

    # --- SAU Bottom: Non-Blocking Pinned Broadcast ---
    draw_box(ax, 7.24, 3.63, 6.34, 1.08, facecolor="#C7D2FE", edgecolor="#3730A3", linewidth=1.6, rounding=0.09, zorder=3)
    ax.text(10.41, 4.46, "Non-Blocking Pinned Scale Broadcast",
            ha="center", va="center", fontsize=10.8, fontweight="bold", color="#1E1B4B", zorder=4)
    ax.text(
        10.41, 3.98,
        r"Resolves operand slots $(\mathrm{idx}_A, \mathrm{idx}_B) \rightarrow$ drives aligned $(X_A, X_B)$ + Valid" + "\n" +
        "Active cache entries stay pinned against eviction until MAC asserts Release",
        ha="center", va="center", fontsize=8.9, color="#1E1B4B", linespacing=1.30, zorder=4
    )

    # Clean orthogonal internal SAU arrows
    draw_arrow(ax, (8.73, 7.08), (8.73, 6.78), color="#3730A3", lw=1.6)
    draw_arrow(ax, (12.32, 7.08), (12.32, 6.78), color="#3730A3", lw=1.6)
    draw_arrow(ax, (11.06, 5.86), (10.68, 5.86), color="#3730A3", lw=1.6)
    draw_arrow(ax, (8.96, 5.02), (8.96, 4.71), color="#3730A3", lw=1.7)
    ax.text(9.10, 4.86, r"$X_A, X_B$", ha="left", va="center", fontsize=8.8, fontweight="bold", color="#3730A3")

    # ==========================================================================
    # SUB-CONTAINER 2-RIGHT: MIXED-PRECISION VECTOR ENGINE
    # ==========================================================================
    draw_box(ax, 14.70, 3.45, 4.80, 5.33, facecolor="#ECFDF5", edgecolor="#047857", linewidth=2.0, rounding=0.12, zorder=2)
    draw_header_bar(
        ax, 14.70, 8.34, 4.80, 0.44,
        "Mixed-Precision Vector Engine",
        "#065F46", fontsize=11.4, rounding=0.09, badge_num=5, zorder=3
    )

    # --- VEC-1: Vector Register File (Visual Striped Registers) ---
    draw_box(ax, 14.92, 7.08, 4.36, 1.08, facecolor="#FFFFFF", edgecolor="#10B981", linewidth=1.4, rounding=0.09, zorder=3)
    ax.text(17.10, 7.96, "Vector Register File (VRF)", ha="center", va="center", fontsize=10.6, fontweight="bold", color="#065F46", zorder=4)
    reg_specs = [
        ("v1", "Packed Activation Block (MX4 / MX8)", "#D1FAE5", "#047857", 7.62),
        ("v2", "Packed Weight Block (MX4 / MX8)", "#FEF3C7", "#B45309", 7.39),
        ("v4", "FP32 Output Accumulator Vector", "#E0E7FF", "#3730A3", 7.16),
    ]
    for rname, rdesc, rbg, rbd, ry in reg_specs:
        ax.add_patch(Rectangle((15.10, ry), 0.52, 0.19, facecolor=rbd, edgecolor=rbd, zorder=4))
        ax.text(15.36, ry + 0.095, rname, ha="center", va="center", fontsize=8.0, fontweight="bold", color="white", zorder=5)
        ax.add_patch(Rectangle((15.62, ry), 3.48, 0.19, facecolor=rbg, edgecolor=rbd, linewidth=0.8, zorder=4))
        ax.text(17.36, ry + 0.095, rdesc, ha="center", va="center", fontsize=8.0, color="#0F172A", zorder=5)

    # --- VEC-2: Dynamic Mode Unpack & Precision MUX ---
    draw_box(ax, 14.92, 5.72, 4.36, 1.06, facecolor="#FFFFFF", edgecolor="#10B981", linewidth=1.4, rounding=0.09, zorder=3)
    ax.text(17.10, 6.57, "Dynamic Mode Unpack & Precision MUX", ha="center", va="center", fontsize=10.4, fontweight="bold", color="#065F46", zorder=4)
    # Left 4-bit badge
    draw_box(ax, 15.10, 6.06, 1.18, 0.34, facecolor="#ECFDF5", edgecolor="#047857", linewidth=1.1, rounding=0.05, zorder=4)
    ax.text(15.69, 6.23, "E2M1 (4b)", ha="center", va="center", fontsize=8.4, fontweight="bold", color="#065F46", zorder=5)
    # Center MUX
    draw_box(ax, 16.50, 6.02, 1.20, 0.42, facecolor="#065F46", edgecolor="#064E3B", linewidth=1.0, rounding=0.06, zorder=4)
    ax.text(17.10, 6.23, r"MUX ($m_A,m_B$)", ha="center", va="center", fontsize=8.8, fontweight="bold", color="white", zorder=5)
    # Right 8-bit badge
    draw_box(ax, 17.92, 6.06, 1.18, 0.34, facecolor="#FFF7ED", edgecolor="#C2410C", linewidth=1.1, rounding=0.05, zorder=4)
    ax.text(18.51, 6.23, "E4M3 (8b)", ha="center", va="center", fontsize=8.4, fontweight="bold", color="#9A3412", zorder=5)
    draw_arrow(ax, (16.28, 6.23), (16.50, 6.23), color="#047857", lw=1.3, mutation_scale=9)
    draw_arrow(ax, (17.92, 6.23), (17.70, 6.23), color="#C2410C", lw=1.3, mutation_scale=9)
    ax.text(17.10, 5.86, "Zero-stall block-level precision selection", ha="center", va="center", fontsize=8.4, color="#334155", zorder=4)

    # --- VEC-3: 32-Lane MX MAC, Reduction Tree & Shared-Scale Alignment ---
    draw_box(ax, 14.92, 3.63, 4.36, 1.79, facecolor="#D1FAE5", edgecolor="#047857", linewidth=1.6, rounding=0.09, zorder=3)
    ax.text(17.10, 5.24, "32-Lane MX Dot-Product & FP32 Accum.", ha="center", va="center", fontsize=10.4, fontweight="bold", color="#064E3B", zorder=4)

    # Row 1: Parallel multiplier circles (32 lanes)
    mult_xs = [15.32, 15.86, 16.40, 17.80, 18.34, 18.88]
    for mx in mult_xs:
        ax.add_patch(Circle((mx, 4.86), radius=0.145, facecolor="#FFFFFF", edgecolor="#047857", linewidth=1.2, zorder=4))
        ax.text(mx, 4.85, "×", ha="center", va="center", fontsize=10.5, fontweight="bold", color="#065F46", zorder=5)
    ax.text(17.10, 4.86, "· · ·", ha="center", va="center", fontsize=12.5, fontweight="bold", color="#065F46", zorder=5)

    # Row 2: Reduction Adder Tree trapezoid
    tree_poly = Polygon(
        [(15.35, 4.62), (18.85, 4.62), (18.25, 4.30), (15.95, 4.30)],
        closed=True, facecolor="#FFFFFF", edgecolor="#047857", linewidth=1.2, zorder=4
    )
    ax.add_patch(tree_poly)
    ax.text(17.10, 4.46, r"32-Lane Reduction Adder Tree ($\Sigma$)", ha="center", va="center", fontsize=8.6, fontweight="bold", color="#064E3B", zorder=5)

    # Row 3: Shared Scale Shift + FP32 Accumulator
    draw_box(ax, 15.10, 3.74, 2.08, 0.44, facecolor="#EEF2FF", edgecolor="#4338CA", linewidth=1.2, rounding=0.06, zorder=4)
    ax.text(16.14, 3.96, r"Scale Shift ($2^{X_A + X_B - 254}$)", ha="center", va="center", fontsize=8.3, fontweight="bold", color="#312E81", zorder=5)

    draw_box(ax, 17.44, 3.74, 1.66, 0.44, facecolor="#065F46", edgecolor="#064E3B", linewidth=1.0, rounding=0.06, zorder=4)
    ax.text(18.27, 3.96, "FP32 Accum.", ha="center", va="center", fontsize=8.7, fontweight="bold", color="white", zorder=5)

    draw_arrow(ax, (16.14, 4.30), (16.14, 4.18), color="#065F46", lw=1.3, mutation_scale=9)
    draw_arrow(ax, (17.18, 3.96), (17.44, 3.96), color="#065F46", lw=1.4, mutation_scale=10)

    # Internal Vector Engine arrows
    draw_arrow(ax, (17.10, 7.08), (17.10, 6.78), color="#065F46", lw=1.6)
    draw_arrow(ax, (17.10, 5.72), (17.10, 5.42), color="#065F46", lw=1.6)

    # --- SAU <-> Vector Engine Non-Blocking Broadcast & Release Handshake ---
    # Forward: Broadcast -> Scale Shift
    draw_arrow(ax, (13.58, 4.14), (15.10, 4.14), color="#3730A3", lw=2.2, mutation_scale=14)
    ax.text(14.24, 4.24, r"$(X_A, X_B)$" + "\nValid", ha="center", va="bottom",
            fontsize=8.8, fontweight="bold", color="#3730A3", linespacing=1.08)

    # Return: MAC Done -> Unpin Release
    draw_arrow(ax, (15.10, 3.78), (13.58, 3.78), color="#047857", lw=1.8, linestyle="--", mutation_scale=13)
    ax.text(14.24, 3.68, "Release\n(Unpin)", ha="center", va="top",
            fontsize=8.4, fontweight="bold", color="#047857", linespacing=1.06)

    # ==========================================================================
    # PLANE 3 (BOTTOM): VERIFIED CROSS-NODE SIGN-OFF, RUNTIME & 6-LLM FIDELITY
    # ==========================================================================
    draw_box(ax, 0.28, 0.22, 19.44, 2.52, facecolor="#FAFAFA", edgecolor="#475569", linewidth=1.8, rounding=0.14, zorder=1)
    draw_header_bar(
        ax, 0.28, 2.28, 19.44, 0.46,
        "Verified Cross-Node ASIC Sign-Off (OpenROAD/ORFS), Verilator Runtime & 6-LLM Evaluation",
        "#0F172A", fontsize=13.2, badge_num=6, zorder=2
    )

    # Downward evaluation arrows into Plane 3
    draw_arrow(ax, (3.08, 3.25), (3.08, 2.74), color="#1E3A8A", lw=2.2, mutation_scale=15)
    ax.text(3.22, 2.99, "PyTorch & lm-eval (6 LLMs, 5 Families)", ha="left", va="center", fontsize=9.4, fontweight="bold", color="#1E3A8A")

    draw_arrow(ax, (13.27, 3.25), (13.27, 2.74), color="#1E293B", lw=2.2, mutation_scale=15)
    ax.text(13.42, 2.99, "OpenROAD/ORFS (45 nm & 7 nm) + Verilator VCD Traces", ha="left", va="center", fontsize=9.4, fontweight="bold", color="#1E293B")

    cards = [
        (
            "Nangate 45 nm Planar (ORFS)",
            "#1E40AF", "#EFF6FF",
            [
                r"Active Area: $334{,}189\;\mu\mathrm{m}^2$ (418.8 kGE, +16.8%)",
                r"$F_{\mathrm{max}}$: 34.70 MHz (−1.9%)  |  IR Drop: 0.02%",
                "VCD Dyn: 26.65 / 30.39 mW  |  0 DRC / Ant.",
            ],
        ),
        (
            "ASAP7 7 nm FinFET (ORFS)",
            "#4338CA", "#EEF2FF",
            [
                r"Active Area: $26{,}517\;\mu\mathrm{m}^2$ (303.1 kGE, 12.6× shrink)",
                r"$F_{\mathrm{max}}$: TT 59.93 | SS 39.33 | FF 83.49 MHz",
                "TT Dyn: 4.06 / 4.17 mW (6.57×–7.28× drop)  |  0 DRC / Ant.",
            ],
        ),
        (
            "Verilator RTL & VCD Runtime",
            "#047857", "#ECFDF5",
            [
                "Scale Cache: 100.0% Hit (0 Miss, 0% Stall)",
                "45 nm Net: 1.045× GEMM  |  1.150× Transf.",
                "7 nm TT Net: 1.068× GEMM  |  1.176× Transf.",
            ],
        ),
        (
            "6-LLM Eval (5 Model Families)",
            "#B45309", "#FFFBEB",
            [
                r"Bits: $B_W = 4.27$, $B_A = 5.12$ (−47.9% W-traffic)",
                "WikiText-2 PPL: 20.25 → 12.98 (−7.27)",
                "3-Task 0-Shot: +3.58% (up to +7.72%)",
            ],
        ),
    ]

    card_w = 4.62
    card_gap = 0.18
    start_x = 0.48
    for idx, (ctitle, cborder, cbg, clines) in enumerate(cards):
        cx0 = start_x + idx * (card_w + card_gap)
        draw_box(ax, cx0, 0.38, card_w, 1.74, facecolor=cbg, edgecolor=cborder, linewidth=1.6, rounding=0.10, zorder=3)
        draw_header_bar(ax, cx0, 1.72, card_w, 0.40, ctitle, cborder, fontsize=10.8, rounding=0.08, zorder=4)
        ax.text(
            cx0 + card_w / 2.0, 1.05, "\n".join(clines),
            ha="center", va="center", fontsize=9.8, color="#0F172A",
            linespacing=1.45, zorder=5
        )

    out_pdf = "fig_scalerv_architecture.pdf"
    out_png = "fig_scalerv_architecture_600dpi.png"
    fig.savefig(out_pdf, dpi=600, facecolor="white", bbox_inches="tight", pad_inches=0.12)
    fig.savefig(out_png, dpi=600, facecolor="white", bbox_inches="tight", pad_inches=0.12)
    plt.close(fig)
    print(f"Saved:\n  {out_pdf}\n  {out_png}")


if __name__ == "__main__":
    main()