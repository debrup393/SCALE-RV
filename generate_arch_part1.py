#!/usr/bin/env python3
"""
Generate corrected Figure 1 (SCALE-RV Software Quantization & Custom ISA)
with verified non-overlapping step numbering: 1 -> 2 -> 3a / 3b -> 4 -> 5.
"""

import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.patches import FancyBboxPatch, FancyArrowPatch, Polygon, Circle, Rectangle


def setup_style():
    plt.rcParams.update({
        "font.family": "sans-serif",
        "font.sans-serif": ["Arial", "Liberation Sans", "DejaVu Sans"],
        "mathtext.fontset": "dejavusans",
        "mathtext.default": "regular",
        "axes.grid": False,
    })


def draw_box(
    ax, x, y, w, h,
    facecolor="#FFFFFF", edgecolor="#334155", linewidth=1.6,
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


def draw_step_badge(ax, cx, cy, num, facecolor="#1E3A8A", textcolor="#FFFFFF", radius=0.175, zorder=10):
    label = str(num)
    r = radius + (0.02 if len(label) > 1 else 0.0)
    fs = 9.5 if len(label) > 1 else 11.0
    circ = Circle((cx, cy), radius=r, facecolor=facecolor, edgecolor=facecolor, zorder=zorder)
    ax.add_patch(circ)
    ax.text(
        cx, cy - 0.008, label,
        ha="center", va="center", color=textcolor,
        fontsize=fs, fontweight="bold", zorder=zorder + 1
    )


def draw_header_bar(ax, x, y, w, h, text, facecolor, fontsize=12.0, rounding=0.10, zorder=3, badge_num=None):
    draw_box(
        ax, x, y, w, h,
        facecolor=facecolor, edgecolor=facecolor,
        linewidth=0.5, rounding=rounding, zorder=zorder
    )
    if badge_num is not None:
        draw_step_badge(
            ax, x + 0.36, y + h / 2.0, badge_num,
            facecolor="#FFFFFF", textcolor=facecolor, radius=0.17, zorder=zorder + 2
        )
        text_cx = x + 0.58 + (w - 0.64) / 2.0
        ax.text(
            text_cx, y + h / 2.0, text,
            ha="center", va="center", color="white",
            fontsize=fontsize, fontweight="bold", zorder=zorder + 2
        )
    else:
        ax.text(
            x + w / 2.0, y + h / 2.0, text,
            ha="center", va="center", color="white",
            fontsize=fontsize, fontweight="bold", zorder=zorder + 2
        )


def draw_arrow(
    ax, p0, p1, color="#1E293B", lw=1.9, style="-|>",
    mutation_scale=14, linestyle="-", zorder=7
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


def draw_polyline_arrow(ax, pts, color="#1E293B", lw=1.9, linestyle="-", mutation_scale=14, zorder=7):
    if len(pts) >= 2:
        ax.plot(
            [p[0] for p in pts[:-1]], [p[1] for p in pts[:-1]],
            color=color, linewidth=lw, linestyle=linestyle,
            solid_capstyle="round", solid_joinstyle="round", zorder=zorder
        )
        draw_arrow(ax, pts[-2], pts[-1], color=color, lw=lw, linestyle=linestyle,
                   mutation_scale=mutation_scale, zorder=zorder)


def build_part1_quant_isa():
    setup_style()

    fig, ax = plt.subplots(figsize=(15.8, 5.8), facecolor="white")
    ax.set_xlim(0, 15.8)
    ax.set_ylim(0, 5.8)
    ax.set_aspect("equal")
    ax.axis("off")

    # Title
    ax.text(
        7.90, 5.48,
        "SCALE-RV: Crest-Factor Quantization & Custom ISA",
        ha="center", va="center", fontsize=18.5, fontweight="bold", color="#0F172A"
    )

    # Outer Plane Frame
    draw_box(ax, 0.22, 0.20, 15.36, 4.96, facecolor="#F8FAFC", edgecolor="#1E40AF", linewidth=1.8, rounding=0.14, zorder=1)

    # --------------------------------------------------------------------------
    # STAGE 1: Input BF16 Block & Outlier Spike
    # --------------------------------------------------------------------------
    draw_box(ax, 0.44, 0.44, 3.50, 4.48, facecolor="#FFFFFF", edgecolor="#2563EB", linewidth=1.6, rounding=0.11, zorder=2)
    draw_header_bar(ax, 0.44, 4.46, 3.50, 0.46, r"BF16 Block ($k = 32$)", "#1E3A8A", fontsize=11.8, badge_num="1", zorder=3)

    bx0, by0, bw, bh = 0.64, 1.98, 3.10, 2.26
    draw_box(ax, bx0, by0, bw, bh, facecolor="#F8FAFC", edgecolor="#CBD5E1", linewidth=1.1, rounding=0.07, zorder=3)
    sample_vals = [0.22, 0.16, 0.29, 0.14, 0.25, 0.18, 0.94, 0.21, 0.15, 0.27, 0.19, 0.24, 0.13, 0.22]
    bar_w = (bw - 0.26) / len(sample_vals)
    for i, val in enumerate(sample_vals):
        is_out = (i == 6)
        ax.add_patch(Rectangle(
            (bx0 + 0.13 + i * bar_w, by0 + 0.34),
            bar_w * 0.72, val * 1.48,
            facecolor="#DC2626" if is_out else "#64748B",
            edgecolor="none", zorder=4
        ))
    ax.plot([bx0 + 0.10, bx0 + bw - 0.10], [by0 + 0.74, by0 + 0.74],
            color="#2563EB", linewidth=1.6, linestyle="--", zorder=5)
    ax.text(bx0 + bw - 0.14, by0 + 0.82, "RMS", ha="right", va="bottom",
            fontsize=10.0, fontweight="bold", color="#2563EB", zorder=5)
    ax.text(bx0 + 0.13 + 6 * bar_w + bar_w * 0.36, by0 + 1.88, "Outlier",
            ha="center", va="bottom", fontsize=10.0, fontweight="bold", color="#DC2626", zorder=5)
    ax.text(bx0 + bw / 2.0, by0 + 0.08, r"Block $\mathbf{b}_j$ ($|b_{j,i}|$)",
            ha="center", va="bottom", fontsize=9.8, color="#475569", zorder=5)

    draw_box(ax, 0.64, 0.66, 3.10, 1.08, facecolor="#EFF6FF", edgecolor="#60A5FA", linewidth=1.3, rounding=0.08, zorder=3)
    ax.text(
        2.19, 1.20,
        r"$\rho(\mathbf{b}_j) = \dfrac{\max_i |b_{j,i}|}{\mathrm{RMS}(\mathbf{b}_j)}$",
        ha="center", va="center", fontsize=12.4, fontweight="bold", color="#0F172A", zorder=4
    )

    # --------------------------------------------------------------------------
    # STAGE 2: Diamond Threshold Gate (Badge "2" inside upper diamond, clear of arrows)
    # --------------------------------------------------------------------------
    dcx, dcy, drx, dry = 5.38, 2.68, 1.14, 0.96
    diamond = Polygon(
        [(dcx, dcy + dry), (dcx + drx, dcy), (dcx, dcy - dry), (dcx - drx, dcy)],
        closed=True, facecolor="#FEF3C7", edgecolor="#D97706", linewidth=2.0, zorder=4
    )
    ax.add_patch(diamond)
    draw_step_badge(ax, dcx, dcy + 0.44, "2", facecolor="#D97706", textcolor="white", radius=0.175, zorder=10)
    ax.text(dcx, dcy - 0.14, r"$\rho(\mathbf{b}_j) > 3.9$", ha="center", va="center",
            fontsize=11.8, fontweight="bold", color="#78350F", zorder=6)

    draw_arrow(ax, (3.94, 2.68), (dcx - drx, dcy), color="#1E3A8A", lw=2.2, mutation_scale=16)

    # --------------------------------------------------------------------------
    # STAGE 3a & 3b: Dual-Precision OCP Microscaling Encoding
    # --------------------------------------------------------------------------
    # 3a: Top — MXFP4 (E2M1)
    draw_box(ax, 6.96, 2.86, 3.84, 2.06, facecolor="#ECFDF5", edgecolor="#047857", linewidth=1.8, rounding=0.11, zorder=2)
    draw_header_bar(ax, 6.96, 4.46, 3.84, 0.46, "MXFP4 (E2M1)", "#065F46", fontsize=12.0, badge_num="3a", zorder=3)

    sx0, sy0 = 7.18, 3.70
    draw_box(ax, sx0, sy0, 0.72, 0.52, facecolor="#047857", edgecolor="#064E3B", linewidth=1.1, rounding=0.05, zorder=4)
    ax.text(sx0 + 0.36, sy0 + 0.26, "E8M0", ha="center", va="center", fontsize=9.0, fontweight="bold", color="white", zorder=5)
    for k in range(8):
        ax.add_patch(Rectangle((sx0 + 0.78 + k * 0.33, sy0 + 0.04), 0.28, 0.44,
                               facecolor="#6EE7B7", edgecolor="#047857", linewidth=0.9, zorder=4))
    ax.text(
        sx0 + 0.78 + 4 * 0.33 - 0.02, sy0 + 0.26, "32 × 4-bit",
        ha="center", va="center", fontsize=10.2, fontweight="bold", color="#064E3B",
        bbox=dict(facecolor="#D1FAE5", edgecolor="none", pad=1.4, alpha=0.88), zorder=6
    )

    ax.text(
        8.88, 3.24,
        r"$m_j = 0$  •  4.25 b/el" + "\n99.6% W  |  78.3% A",
        ha="center", va="center", fontsize=10.2, fontweight="bold", color="#065F46", linespacing=1.35, zorder=4
    )

    # 3b: Bottom — MXFP8 (E4M3)
    draw_box(ax, 6.96, 0.44, 3.84, 2.06, facecolor="#FFF7ED", edgecolor="#C2410C", linewidth=1.8, rounding=0.11, zorder=2)
    draw_header_bar(ax, 6.96, 2.04, 3.84, 0.46, "MXFP8 (E4M3)", "#9A3412", fontsize=12.0, badge_num="3b", zorder=3)

    sx1, sy1 = 7.18, 1.28
    draw_box(ax, sx1, sy1, 0.72, 0.52, facecolor="#C2410C", edgecolor="#7C2D12", linewidth=1.1, rounding=0.05, zorder=4)
    ax.text(sx1 + 0.36, sy1 + 0.26, "E8M0", ha="center", va="center", fontsize=9.0, fontweight="bold", color="white", zorder=5)
    for k in range(6):
        ax.add_patch(Rectangle((sx1 + 0.78 + k * 0.44, sy1 + 0.04), 0.385, 0.44,
                               facecolor="#FDBA74", edgecolor="#C2410C", linewidth=0.9, zorder=4))
    ax.text(
        sx1 + 0.78 + 3 * 0.44 - 0.02, sy1 + 0.26, "32 × 8-bit",
        ha="center", va="center", fontsize=10.2, fontweight="bold", color="#7C2D12",
        bbox=dict(facecolor="#FFEDD5", edgecolor="none", pad=1.4, alpha=0.88), zorder=6
    )

    ax.text(
        8.88, 0.82,
        r"$m_j = 1$  •  8.25 b/el" + "\n0.39% W  |  21.7% A",
        ha="center", va="center", fontsize=10.2, fontweight="bold", color="#9A3412", linespacing=1.35, zorder=4
    )

    # Branch Arrows
    draw_polyline_arrow(ax, [(dcx, dcy + dry), (dcx, 3.89), (6.96, 3.89)], color="#047857", lw=2.0, mutation_scale=15)
    ax.text(6.16, 4.00, "No", ha="center", va="bottom", fontsize=10.5, fontweight="bold", color="#047857")

    draw_polyline_arrow(ax, [(dcx, dcy - dry), (dcx, 1.47), (6.96, 1.47)], color="#C2410C", lw=2.0, mutation_scale=15)
    ax.text(6.16, 1.58, "Yes", ha="center", va="bottom", fontsize=10.5, fontweight="bold", color="#C2410C")

    # --------------------------------------------------------------------------
    # STAGE 4 & 5: Output Streams & Custom RISC-V ISA
    # --------------------------------------------------------------------------
    draw_box(ax, 11.42, 2.86, 3.94, 2.06, facecolor="#FFFFFF", edgecolor="#1D4ED8", linewidth=1.7, rounding=0.11, zorder=2)
    draw_header_bar(ax, 11.42, 4.46, 3.94, 0.46, "Output Streams", "#1D4ED8", fontsize=12.0, badge_num="4", zorder=3)

    draw_box(ax, 11.62, 3.86, 3.54, 0.44, facecolor="#ECFDF5", edgecolor="#10B981", linewidth=1.1, rounding=0.06, zorder=3)
    ax.text(13.39, 4.08, r"Data: MX4/MX8 + $m_j$", ha="center", va="center",
            fontsize=10.2, fontweight="bold", color="#065F46", zorder=4)

    draw_box(ax, 11.62, 3.32, 3.54, 0.44, facecolor="#EEF2FF", edgecolor="#6366F1", linewidth=1.1, rounding=0.06, zorder=3)
    ax.text(13.39, 3.54, r"Meta: E8M0 ($X_A, X_B$)", ha="center", va="center",
            fontsize=10.2, fontweight="bold", color="#312E81", zorder=4)

    ax.text(
        13.39, 3.06,
        r"$B_W = 4.27,\; B_A = 5.12$ (−48.3% W)",
        ha="center", va="center", fontsize=9.8, fontweight="bold", color="#1E3A8A", zorder=4
    )

    draw_box(ax, 11.42, 0.44, 3.94, 2.06, facecolor="#EFF6FF", edgecolor="#1E40AF", linewidth=1.7, rounding=0.11, zorder=2)
    draw_header_bar(ax, 11.42, 2.04, 3.94, 0.46, "Custom RISC-V ISA", "#1E3A8A", fontsize=12.0, badge_num="5", zorder=3)

    isa_rows = [
        ("sc.cfg", r"Strides ($S_A, S_B$)", 1.54),
        ("sc.inv.*", r"Flush $[a_{\mathrm{lo}}, a_{\mathrm{hi}}]$", 1.06),
        ("vmxdotp.dyn", "MX4 / MX8 MAC", 0.58),
    ]
    for mnem, desc, ry in isa_rows:
        draw_box(ax, 11.60, ry, 1.38, 0.38, facecolor="#1E40AF", edgecolor="#1E3A8A", linewidth=0.9, rounding=0.05, zorder=3)
        ax.text(12.29, ry + 0.19, mnem, ha="center", va="center", fontsize=9.6, fontweight="bold", color="white", zorder=4)
        draw_box(ax, 13.06, ry, 2.12, 0.38, facecolor="#FFFFFF", edgecolor="#93C5FD", linewidth=0.9, rounding=0.05, zorder=3)
        ax.text(14.12, ry + 0.19, desc, ha="center", va="center", fontsize=9.6, color="#0F172A", zorder=4)

    # Arrows Stage 3 -> Stage 4 -> Stage 5
    draw_arrow(ax, (10.80, 3.89), (11.42, 3.89), color="#047857", lw=2.0, mutation_scale=15)
    draw_polyline_arrow(ax, [(10.80, 1.47), (11.11, 1.47), (11.11, 3.54), (11.42, 3.54)], color="#C2410C", lw=2.0, mutation_scale=15)
    draw_arrow(ax, (13.39, 2.86), (13.39, 2.50), color="#1E3A8A", lw=2.0, mutation_scale=15)

    fig.savefig("fig_arch_part1_quant_isa.pdf", dpi=600, facecolor="white", bbox_inches="tight", pad_inches=0.14)
    fig.savefig("fig_arch_part1_quant_isa_600dpi.png", dpi=600, facecolor="white", bbox_inches="tight", pad_inches=0.14)
    plt.close(fig)
    print("UPDATED: fig_arch_part1_quant_isa.pdf & fig_arch_part1_quant_isa_600dpi.png")


if __name__ == "__main__":
    build_part1_quant_isa()
