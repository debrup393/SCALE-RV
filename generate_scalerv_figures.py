import matplotlib.pyplot as plt
import matplotlib.patches as patches
from matplotlib.patches import FancyBboxPatch, Polygon, Circle

# Global publication styling (Springer / The Journal of Supercomputing)
plt.rcParams.update({
    "font.family": "sans-serif",
    "font.sans-serif": ["DejaVu Sans", "Arial", "Helvetica"],
    "mathtext.fontset": "dejavusans",
    "pdf.fonttype": 42,      # Embed TrueType fonts for crisp vector PDFs
    "ps.fonttype": 42,
    "axes.grid": False,
    "figure.facecolor": "white",
    "savefig.facecolor": "white",
})

# Muted, print-safe editorial palette
C = {
    "ink":          "#1E293B",
    "muted":        "#475569",
    "rule":         "#CBD5E1",
    "border_grey":  "#94A3B8",
    "bg_alabaster": "#F8FAFC",
    "cobalt_bg":    "#EBF2FA",
    "cobalt_mid":   "#D6E6F5",
    "cobalt_edge":  "#2B5B84",
    "teal_bg":      "#E8F5F1",
    "teal_mid":     "#C6E7DD",
    "teal_edge":    "#1F6F63",
    "amber_bg":     "#FDF3E7",
    "amber_mid":    "#F7DFC2",
    "amber_edge":   "#B85D19",
    "ivory_bg":     "#FBF6EE",
    "indigo_bg":    "#EFEFF9",
    "indigo_edge":  "#48488C",
    "crimson":      "#B83227",
}


def draw_box(ax, x, y, w, h, fc="white", ec="#1E293B", lw=1.0,
             ls="-", pad=0.03, zorder=2):
    """Flat, sharp-cornered (2px-equivalent) engineering rectangle."""
    box = FancyBboxPatch(
        (x + pad, y + pad), w - 2 * pad, h - 2 * pad,
        boxstyle=f"round,pad={pad},rounding_size=0.04",
        facecolor=fc, edgecolor=ec, linewidth=lw, linestyle=ls, zorder=zorder
    )
    ax.add_patch(box)
    return box


def draw_accent_bar(ax, x, y, w, h, color, side="left", thickness=0.07, zorder=3):
    """Subtle thin editorial accent bar (top or left edge)."""
    if side == "left":
        rect = patches.Rectangle((x, y + 0.02), thickness, h - 0.04,
                                 facecolor=color, edgecolor="none", zorder=zorder)
    else:
        rect = patches.Rectangle((x + 0.02, y + h - thickness), w - 0.04, thickness,
                                 facecolor=color, edgecolor="none", zorder=zorder)
    ax.add_patch(rect)


def draw_ortho_arrow(ax, pts, color="#1E293B", lw=1.1, ls="-",
                     arrow_end=True, arrow_start=False, zorder=5):
    """Strictly orthogonal schematic wire with crisp triangular arrowhead(s)."""
    if len(pts) < 2:
        return

    if len(pts) == 2:
        style = "<|-|>" if (arrow_start and arrow_end) else (
            "-|>" if arrow_end else ("<|-" if arrow_start else "-")
        )
        ax.annotate(
            "", xy=pts[1], xytext=pts[0],
            arrowprops=dict(
                arrowstyle=style, color=color, lw=lw, ls=ls,
                mutation_scale=10, shrinkA=0, shrinkB=0
            ),
            zorder=zorder
        )
        return

    # First segment
    if arrow_start:
        ax.annotate(
            "", xy=pts[0], xytext=pts[1],
            arrowprops=dict(
                arrowstyle="-|>", color=color, lw=lw, ls=ls,
                mutation_scale=10, shrinkA=0, shrinkB=0
            ),
            zorder=zorder
        )
    else:
        ax.plot([pts[0][0], pts[1][0]], [pts[0][1], pts[1][1]],
                color=color, lw=lw, ls=ls, solid_capstyle="butt", zorder=zorder)

    # Middle segments (if more than 3 points)
    if len(pts) > 3:
        m_xs = [p[0] for p in pts[1:-1]]
        m_ys = [p[1] for p in pts[1:-1]]
        ax.plot(m_xs, m_ys, color=color, lw=lw, ls=ls,
                solid_capstyle="butt", zorder=zorder)

    # Last segment
    if arrow_end:
        ax.annotate(
            "", xy=pts[-1], xytext=pts[-2],
            arrowprops=dict(
                arrowstyle="-|>", color=color, lw=lw, ls=ls,
                mutation_scale=10, shrinkA=0, shrinkB=0
            ),
            zorder=zorder
        )
    else:
        ax.plot([pts[-2][0], pts[-1][0]], [pts[-2][1], pts[-1][1]],
                color=color, lw=lw, ls=ls, solid_capstyle="butt", zorder=zorder)


def draw_trapezoid(ax, x, y, w, h, taper=0.22, fc="white", ec="#1E293B",
                   lw=1.0, zorder=3):
    """Standard digital-logic MUX / Adder-Tree trapezoid (wide left, narrow right)."""
    verts = [
        (x, y),
        (x + w, y + h * taper),
        (x + w, y + h * (1 - taper)),
        (x, y + h),
    ]
    poly = Polygon(verts, closed=True, facecolor=fc, edgecolor=ec,
                   linewidth=lw, zorder=zorder)
    ax.add_patch(poly)
    return poly


def save_fig(fig, stem):
    fig.savefig(f"{stem}.pdf", bbox_inches="tight", pad_inches=0.06)
    fig.savefig(f"{stem}.png", dpi=600, bbox_inches="tight", pad_inches=0.06)
    plt.close(fig)
    print(f"Saved {stem}.pdf and {stem}.png (600 DPI)")


# ==============================================================================
# FIGURE 1: Software Quantization Flow & Custom RISC-V ISA
# ==============================================================================
def make_fig1():
    fig, ax = plt.subplots(figsize=(13.2, 5.9))
    ax.set_xlim(0, 13.2)
    ax.set_ylim(0, 5.9)
    ax.axis("off")

    # --- Top Tier Dashed Boundary ---
    draw_box(ax, 0.25, 1.98, 12.70, 3.74, fc="#FCFDFE", ec=C["border_grey"],
             lw=1.0, ls="--", zorder=1)
    ax.text(0.42, 5.52, "Software Block-Granular Quantization Pipeline",
            fontsize=9.2, style="italic", color=C["muted"], va="center", ha="left")
    ax.text(12.78, 5.52,
            r"Effective width: $B_{\mathrm{W}}=4.27\,\mathrm{b},\ B_{\mathrm{A}}=5.12\,\mathrm{b}$  ($-48.3\%$ W traffic vs. MXFP8)",
            fontsize=8.6, color=C["ink"], va="center", ha="right")

    # --- Col 1: Input BF16 Block ---
    draw_box(ax, 0.45, 2.22, 2.60, 3.05, fc=C["cobalt_bg"], ec=C["cobalt_edge"], lw=1.15)
    ax.text(1.75, 5.05, r"Input BF16 Block ($k = 32$)",
            fontsize=9.5, weight="bold", color=C["ink"], ha="center", va="center")

    # Mini bar plot inside Col 1
    draw_box(ax, 0.62, 3.02, 2.26, 1.82, fc="white", ec=C["cobalt_edge"], lw=0.75, zorder=3)
    ax_x0, ax_y0 = 0.78, 3.30
    ax.plot([ax_x0, 2.74], [ax_y0, ax_y0], color=C["ink"], lw=0.85, zorder=4)
    ax.plot([ax_x0, ax_x0], [ax_y0, 4.70], color=C["ink"], lw=0.85, zorder=4)

    heights = [0.24, 0.31, 0.18, 0.28, 0.35, 0.21, 1.14,
               0.26, 0.19, 0.33, 0.22, 0.29, 0.20, 0.25]
    for idx, h in enumerate(heights):
        bx = 0.85 + idx * 0.132
        col = C["crimson"] if idx == 6 else "#64748B"
        ax.add_patch(patches.Rectangle((bx, ax_y0), 0.085, h,
                                       facecolor=col, edgecolor="none", zorder=4))

    ax.text(1.68, 4.56, "Outlier", fontsize=7.8, weight="bold",
            color=C["crimson"], ha="center", va="bottom", zorder=5)
    ax.plot([ax_x0, 2.72], [3.76, 3.76], color=C["cobalt_edge"],
            lw=1.0, ls="--", zorder=5)
    ax.text(2.68, 3.84, "RMS", fontsize=7.6, weight="bold",
            color=C["cobalt_edge"], ha="right", va="bottom", zorder=5)
    ax.text(1.76, 3.14, r"$\mathbf{b}_j\ (|b_{j,i}|)$", fontsize=8.0,
            color=C["ink"], ha="center", va="center", zorder=5)

    # Equation strip at bottom of Col 1
    ax.add_patch(patches.Rectangle((0.46, 2.23), 2.58, 0.67,
                                   facecolor=C["cobalt_mid"], edgecolor="none", zorder=2.5))
    ax.plot([0.45, 3.05], [2.90, 2.90], color=C["cobalt_edge"], lw=0.8, zorder=3)
    ax.text(1.75, 2.56, r"$\rho(\mathbf{b}_j) = \frac{\max_i |b_{j,i}|}{\mathrm{RMS}(\mathbf{b}_j)}$",
            fontsize=10.2, color=C["ink"], ha="center", va="center", zorder=4)

    # --- Col 2: Decision Diamond ---
    cx, cy, dw, dh = 4.28, 3.75, 0.86, 0.74
    diamond = Polygon([(cx - dw, cy), (cx, cy + dh), (cx + dw, cy), (cx, cy - dh)],
                      closed=True, facecolor="white", edgecolor=C["ink"], lw=1.25, zorder=3)
    ax.add_patch(diamond)
    ax.text(cx, cy, r"$\rho(\mathbf{b}_j) > 3.9$?",
            fontsize=9.6, weight="bold", color=C["ink"], ha="center", va="center", zorder=4)
    draw_ortho_arrow(ax, [(3.05, cy), (cx - dw, cy)], color=C["ink"], lw=1.15)

    # --- Col 3: Dual-Format Encoders ---
    def draw_encoder(y0, title, fc, mid_fc, ec, bits_lbl, stats_lbl):
        draw_box(ax, 5.84, y0, 3.04, 1.38, fc=fc, ec=ec, lw=1.15)
        ax.text(7.36, y0 + 1.16, title, fontsize=9.2, weight="bold",
                color=C["ink"], ha="center", va="center")
        # E8M0 cell
        draw_box(ax, 6.00, y0 + 0.45, 0.66, 0.48, fc=ec, ec=ec, lw=0.8, zorder=3)
        ax.text(6.33, y0 + 0.69, "E8M0\n(8b)", fontsize=7.4, weight="bold",
                color="white", ha="center", va="center", linespacing=1.1, zorder=4)
        # 8 subdivided data cells
        sx, sw = 6.72, 2.02
        cell_w = sw / 8.0
        for k in range(8):
            ax.add_patch(patches.Rectangle(
                (sx + k * cell_w, y0 + 0.45), cell_w, 0.48,
                facecolor=mid_fc, edgecolor=ec, lw=0.7, zorder=3
            ))
        ax.text(sx + sw / 2, y0 + 0.69, bits_lbl, fontsize=8.3, weight="bold",
                color=C["ink"], ha="center", va="center", zorder=4,
                bbox=dict(facecolor=mid_fc, edgecolor="none", pad=1.6))
        ax.text(7.36, y0 + 0.21, stats_lbl, fontsize=8.1, color=C["ink"],
                ha="center", va="center")

    draw_encoder(3.90, r"MXFP4 (E2M1)   [$m_j = 0$]",
                 C["teal_bg"], C["teal_mid"], C["teal_edge"],
                 r"32 $\times$ 4-bit", "4.25 b/el  |  99.6% W, 78.3% A")
    draw_encoder(2.22, r"MXFP8 (E4M3)   [$m_j = 1$]",
                 C["amber_bg"], C["amber_mid"], C["amber_edge"],
                 r"32 $\times$ 8-bit", "8.25 b/el  |  0.39% W, 21.7% A")

    # Diamond -> Encoders wires
    draw_ortho_arrow(ax, [(cx, cy + dh), (cx, 4.72), (5.84, 4.72)],
                     color=C["teal_edge"], lw=1.15)
    ax.text(5.04, 4.86, r"No ($\leq 3.9$)", fontsize=8.2, weight="bold",
            color=C["teal_edge"], ha="center", va="bottom")

    draw_ortho_arrow(ax, [(cx, cy - dh), (cx, 2.82), (5.84, 2.82)],
                     color=C["amber_edge"], lw=1.15)
    ax.text(5.04, 2.67, r"Yes ($> 3.9$)", fontsize=8.2, weight="bold",
            color=C["amber_edge"], ha="center", va="top")

    # --- Col 4: Decoupled Memory Streams ---
    draw_box(ax, 9.64, 4.02, 2.66, 1.18, fc="white", ec=C["teal_edge"], lw=1.2)
    draw_accent_bar(ax, 9.64, 4.02, 2.66, 1.18, C["teal_edge"], side="left")
    ax.text(11.00, 4.82, "Packed Data Stream", fontsize=9.3, weight="bold",
            color=C["ink"], ha="center", va="center")
    ax.text(11.00, 4.38, r"MX4 / MX8 payloads + 1-bit $m_j$", fontsize=8.2,
            color=C["muted"], ha="center", va="center")

    draw_box(ax, 9.64, 2.42, 2.66, 1.18, fc=C["indigo_bg"], ec=C["indigo_edge"], lw=1.2)
    draw_accent_bar(ax, 9.64, 2.42, 2.66, 1.18, C["indigo_edge"], side="left")
    ax.text(11.00, 3.22, "Scale Metadata Stream", fontsize=9.3, weight="bold",
            color=C["ink"], ha="center", va="center")
    ax.text(11.00, 2.78, r"Shared E8M0 exponents ($X_{\mathrm{A}}, X_{\mathrm{B}}$)",
            fontsize=8.2, color=C["muted"], ha="center", va="center")

    # Encoder -> Stream Wires (solid data, dashed E8M0)
    draw_ortho_arrow(ax, [(8.88, 4.82), (9.64, 4.82)], color=C["teal_edge"], lw=1.15)
    draw_ortho_arrow(ax, [(8.88, 3.24), (9.16, 3.24), (9.16, 4.36), (9.64, 4.36)],
                     color=C["amber_edge"], lw=1.1)
    draw_ortho_arrow(ax, [(8.88, 4.24), (9.40, 4.24), (9.40, 3.22), (9.64, 3.22)],
                     color=C["indigo_edge"], lw=1.05, ls="--")
    draw_ortho_arrow(ax, [(8.88, 2.78), (9.64, 2.78)],
                     color=C["indigo_edge"], lw=1.05, ls="--")

    # --- Bottom Tier: Custom RISC-V ISA Strip ---
    draw_box(ax, 0.25, 0.20, 12.70, 1.38, fc=C["bg_alabaster"], ec=C["border_grey"], lw=1.0)
    ax.text(0.42, 1.40, "Custom RISC-V ISA Extensions (custom-0 / custom-1)",
            fontsize=8.9, weight="bold", color=C["ink"], ha="left", va="center")

    isa_cards = [
        (0.45, "sc.cfg", "custom-0 (000)", r"Configure A/B strides ($S_{\mathrm{A}}, S_{\mathrm{B}}$)"),
        (4.65, "sc.inv.all / sc.inv.rng", "custom-0 (001/010)",
         r"Full flush or range $[a_{\mathrm{lo}}, a_{\mathrm{hi}}]$"),
        (8.85, "vmxdotp.dyn", "custom-1 (010)", "Dynamic MX4 / MX8 dot-product MAC"),
    ]
    for cx0, mnem, op, desc in isa_cards:
        draw_box(ax, cx0, 0.32, 3.90, 0.90, fc="white", ec=C["rule"], lw=1.0, zorder=3)
        draw_accent_bar(ax, cx0, 0.32, 3.90, 0.90, C["cobalt_edge"],
                        side="top", thickness=0.055, zorder=4)
        ax.text(cx0 + 0.14, 0.96, mnem, fontsize=8.8, family="monospace",
                weight="bold", color=C["cobalt_edge"], ha="left", va="center", zorder=4)
        ax.text(cx0 + 3.76, 0.96, op, fontsize=7.6, color=C["muted"],
                ha="right", va="center", zorder=4)
        ax.plot([cx0 + 0.10, cx0 + 3.80], [0.76, 0.76], color=C["rule"], lw=0.75, zorder=4)
        ax.text(cx0 + 1.95, 0.53, desc, fontsize=8.2, color=C["ink"],
                ha="center", va="center", zorder=4)

    # Upward ISA binding wires (routed cleanly inside 1.58..1.98 channel)
    ax.plot([2.40, 2.40], [1.22, 1.76], color=C["indigo_edge"], lw=1.0, ls="--", zorder=5)
    ax.plot([6.60, 6.60], [1.22, 1.76], color=C["indigo_edge"], lw=1.0, ls="--", zorder=5)
    draw_ortho_arrow(ax, [(2.40, 1.76), (11.00, 1.76), (11.00, 2.42)],
                     color=C["indigo_edge"], lw=1.0, ls="--")
    ax.text(8.55, 1.80, "SAU scale control", fontsize=7.8, style="italic",
            color=C["indigo_edge"], ha="center", va="bottom",
            bbox=dict(facecolor="white", edgecolor="none", pad=1.0))

    draw_ortho_arrow(ax, [(12.56, 1.22), (12.56, 4.61), (12.30, 4.61)],
                     color=C["cobalt_edge"], lw=1.0, ls="--")
    ax.text(12.74, 3.05, "Vector MAC dispatch", fontsize=7.8, style="italic",
            color=C["cobalt_edge"], ha="center", va="center", rotation=90)

    save_fig(fig, "fig_arch_part1_quant_isa")


# ==============================================================================
# FIGURE 2: SCALE-RV Core & Scale-Aware Unit (u_sau) RTL Microarchitecture
# ==============================================================================
def make_fig2():
    fig, ax = plt.subplots(figsize=(13.6, 7.6))
    ax.set_xlim(0, 13.6)
    ax.set_ylim(0, 7.6)
    ax.axis("off")

    # --- Left Control Column ---
    draw_box(ax, 0.28, 4.55, 2.38, 2.32, fc="white", ec=C["cobalt_edge"], lw=1.2)
    draw_accent_bar(ax, 0.28, 4.55, 2.38, 2.32, C["cobalt_edge"], side="left")
    ax.text(1.50, 6.58, "RV32I / RVV Decode", fontsize=9.5, weight="bold",
            color=C["ink"], ha="center", va="center")
    ax.plot([0.42, 2.56], [6.34, 6.34], color=C["rule"], lw=0.8)
    ax.text(0.48, 5.95, "sc.cfg", fontsize=8.4, family="monospace",
            color=C["ink"], ha="left", va="center")
    ax.text(1.30, 5.95, r"$(S_{\mathrm{A}}, S_{\mathrm{B}})$", fontsize=8.5,
            color=C["muted"], ha="left", va="center")
    ax.text(0.48, 5.45, "sc.inv.all / rng", fontsize=8.4, family="monospace",
            color=C["ink"], ha="left", va="center")
    ax.text(0.48, 4.95, "vmxdotp.dyn", fontsize=8.4, family="monospace",
            weight="bold", color=C["cobalt_edge"], ha="left", va="center")
    ax.text(1.98, 4.95, r"$(m_j)$", fontsize=8.5,
            color=C["cobalt_edge"], ha="left", va="center")

    draw_box(ax, 0.28, 0.72, 2.38, 2.52, fc="white", ec=C["cobalt_edge"], lw=1.2)
    draw_accent_bar(ax, 0.28, 0.72, 2.38, 2.52, C["cobalt_edge"], side="left")
    ax.text(1.50, 2.95, "LSU & Memory I/F", fontsize=9.5, weight="bold",
            color=C["ink"], ha="center", va="center")
    ax.plot([0.42, 2.56], [2.68, 2.68], color=C["rule"], lw=0.8)
    ax.text(0.48, 2.26, "MX4 / MX8 Tiles", fontsize=8.5, color=C["ink"], ha="left", va="center")
    ax.text(0.48, 1.72, "E8M0 Scales", fontsize=8.5, color=C["ink"], ha="left", va="center")
    ax.text(0.48, 1.18, r"Obs. Addr ($A_{\mathrm{obs}}$)", fontsize=8.5,
            color=C["muted"], ha="left", va="center")

    # Decode <-> LSU bidirectional link
    draw_ortho_arrow(ax, [(1.47, 3.24), (1.47, 4.55)], color=C["ink"],
                     lw=1.1, arrow_start=True, arrow_end=True)
    ax.text(1.58, 3.90, r"$m_j$ / req", fontsize=8.2, color=C["ink"],
            ha="left", va="center")

    # --- TOP-RIGHT: Mixed-Precision Vector Engine (32 Lanes) ---
    draw_box(ax, 3.30, 4.18, 10.02, 3.28, fc=C["cobalt_bg"], ec=C["cobalt_edge"],
             lw=1.2, ls="--", zorder=1)
    ax.text(3.48, 7.24, "Mixed-Precision Vector Engine  (32 Lanes)",
            fontsize=9.6, weight="bold", color=C["cobalt_edge"], ha="left", va="center")

    # 1. VRF
    draw_box(ax, 3.48, 4.42, 2.02, 2.26, fc="white", ec=C["cobalt_edge"], lw=1.1)
    ax.text(4.49, 6.44, "Vector Reg. File (VRF)", fontsize=8.6, weight="bold",
            color=C["ink"], ha="center", va="center")
    vrf_rows = [
        (5.74, C["teal_bg"],   C["teal_edge"],  r"$\mathbf{v1}$: Act. (MX4/8)"),
        (5.16, C["amber_bg"],  C["amber_edge"], r"$\mathbf{v2}$: Wgt. (MX4/8)"),
        (4.58, "#F1F5F9",      C["muted"],      r"$\mathbf{v4}$: FP32 Accum."),
    ]
    for ry, rfc, rec, rlbl in vrf_rows:
        draw_box(ax, 3.60, ry, 1.78, 0.45, fc=rfc, ec=rec, lw=0.8, zorder=3)
        ax.text(4.49, ry + 0.225, rlbl, fontsize=8.0, color=C["ink"],
                ha="center", va="center", zorder=4)

    # 2. Dynamic Unpack
    draw_box(ax, 5.88, 4.42, 2.12, 2.26, fc="white", ec=C["teal_edge"], lw=1.1)
    ax.text(6.94, 6.44, "Dynamic Unpack", fontsize=8.8, weight="bold",
            color=C["ink"], ha="center", va="center")
    draw_box(ax, 6.02, 5.56, 0.86, 0.48, fc=C["teal_bg"], ec=C["teal_edge"], lw=0.85, zorder=3)
    ax.text(6.45, 5.80, "E2M1\n(4b)", fontsize=7.6, weight="bold", color=C["ink"],
            ha="center", va="center", linespacing=1.05, zorder=4)
    draw_box(ax, 6.02, 4.74, 0.86, 0.48, fc=C["amber_bg"], ec=C["amber_edge"], lw=0.85, zorder=3)
    ax.text(6.45, 4.98, "E4M3\n(8b)", fontsize=7.6, weight="bold", color=C["ink"],
            ha="center", va="center", linespacing=1.05, zorder=4)
    draw_trapezoid(ax, 7.26, 4.74, 0.56, 1.30, taper=0.18,
                   fc=C["teal_mid"], ec=C["teal_edge"], lw=0.95, zorder=3)
    ax.text(7.52, 5.39, "MUX", fontsize=7.8, weight="bold", color=C["ink"],
            ha="center", va="center", zorder=4)
    draw_ortho_arrow(ax, [(6.88, 5.80), (7.26, 5.80)], color=C["teal_edge"], lw=0.95)
    draw_ortho_arrow(ax, [(6.88, 4.98), (7.26, 4.98)], color=C["amber_edge"], lw=0.95)
    draw_ortho_arrow(ax, [(7.52, 6.24), (7.52, 5.93)], color=C["cobalt_edge"], lw=0.95)
    ax.text(7.64, 6.18, r"$m_j$", fontsize=8.4, weight="bold",
            color=C["cobalt_edge"], ha="left", va="center", zorder=5)

    draw_ortho_arrow(ax, [(5.50, 5.80), (6.02, 5.80)], color=C["teal_edge"], lw=1.05)
    draw_ortho_arrow(ax, [(5.50, 4.98), (6.02, 4.98)], color=C["amber_edge"], lw=1.05)

    # 3. 32-Lane MX MAC Array
    draw_box(ax, 8.38, 4.42, 2.12, 2.26, fc=C["teal_bg"], ec=C["teal_edge"], lw=1.1)
    ax.text(9.44, 6.44, "32-Lane MX MAC", fontsize=8.8, weight="bold",
            color=C["ink"], ha="center", va="center")
    mult_ys = [6.00, 5.56, 4.86]
    for my in mult_ys:
        ax.add_patch(Circle((8.76, my), 0.145, facecolor="white",
                            edgecolor=C["teal_edge"], lw=0.95, zorder=3))
        ax.text(8.76, my, r"$\times$", fontsize=9.5, weight="bold",
                color=C["ink"], ha="center", va="center", zorder=4)
        draw_ortho_arrow(ax, [(8.91, my), (9.32, my)], color=C["teal_edge"], lw=0.85)
    ax.text(8.76, 5.21, r"$\vdots$", fontsize=11, color=C["teal_edge"],
            ha="center", va="center", zorder=4)
    ax.text(8.76, 4.58, "(32 lanes)", fontsize=7.3, color=C["muted"],
            ha="center", va="center", zorder=4)

    draw_trapezoid(ax, 9.32, 4.72, 1.00, 1.42, taper=0.25,
                   fc="white", ec=C["teal_edge"], lw=0.95, zorder=3)
    ax.text(9.80, 5.43, "Adder\nTree\n" + r"($\Sigma$)", fontsize=8.0, weight="bold",
            color=C["ink"], ha="center", va="center", linespacing=1.1, zorder=4)

    # MUX output -> 32-Lane MAC
    draw_ortho_arrow(ax, [(7.82, 5.39), (8.38, 5.39)], color=C["teal_edge"], lw=1.15)

    # 4. Shared-Scale Shift & FP32 Accum.
    draw_box(ax, 10.88, 4.42, 2.26, 2.26, fc="white", ec=C["teal_edge"], lw=1.1)
    ax.text(12.01, 6.44, "Scale Shift & Accum.", fontsize=8.8, weight="bold",
            color=C["ink"], ha="center", va="center")
    draw_box(ax, 11.00, 4.76, 1.04, 1.32, fc=C["indigo_bg"], ec=C["indigo_edge"], lw=1.0, zorder=3)
    ax.text(11.52, 5.66, "Shift", fontsize=8.5, weight="bold", color=C["ink"],
            ha="center", va="center", zorder=4)
    ax.text(11.52, 5.20, r"$2^{X_{\mathrm{A}}+X_{\mathrm{B}}-254}$",
            fontsize=8.6, color=C["indigo_edge"], ha="center", va="center", zorder=4)

    draw_box(ax, 12.24, 4.76, 0.78, 1.32, fc=C["teal_mid"], ec=C["teal_edge"], lw=1.0, zorder=3)
    ax.text(12.63, 5.42, "FP32\nAccum.", fontsize=8.2, weight="bold",
            color=C["ink"], ha="center", va="center", linespacing=1.15, zorder=4)

    # Adder Tree -> Shift -> FP32 Accum
    draw_ortho_arrow(ax, [(10.32, 5.42), (11.00, 5.42)], color=C["teal_edge"], lw=1.15)
    draw_ortho_arrow(ax, [(12.04, 5.42), (12.24, 5.42)], color=C["teal_edge"], lw=1.1)

    # Feedback loop: FP32 Accum -> VRF v4
    draw_ortho_arrow(ax, [(12.63, 6.08), (12.63, 6.94), (4.49, 6.94), (4.49, 6.68)],
                     color=C["teal_edge"], lw=1.05)
    ax.text(9.05, 7.01, r"FP32 accumulation writeback $\rightarrow\ \mathbf{v4}$",
            fontsize=7.8, style="italic", color=C["teal_edge"], ha="center", va="bottom")

    # --- BOTTOM-RIGHT: Scale-Aware Unit (u_sau) ---
    draw_box(ax, 3.30, 0.34, 10.02, 3.22, fc=C["ivory_bg"], ec=C["amber_edge"],
             lw=1.2, ls="--", zorder=1)
    ax.text(3.48, 3.34, "Scale-Aware Unit  (u_sau)",
            fontsize=9.6, weight="bold", color=C["amber_edge"], ha="left", va="center")

    # 1a. Invalidation Logic
    draw_box(ax, 3.48, 2.08, 2.26, 0.98, fc="white", ec=C["amber_edge"], lw=1.05)
    ax.text(4.61, 2.82, "Invalidation Logic", fontsize=8.6, weight="bold",
            color=C["ink"], ha="center", va="center")
    ax.text(4.61, 2.38, r"$[a_{\mathrm{lo}}, a_{\mathrm{hi}}]$ Range  |  Full Flush",
            fontsize=7.9, color=C["muted"], ha="center", va="center")

    # 1b. Stride Prefetcher
    draw_box(ax, 3.48, 0.56, 2.26, 1.32, fc="white", ec=C["amber_edge"], lw=1.05)
    ax.text(4.61, 1.66, "Stride Prefetcher", fontsize=8.6, weight="bold",
            color=C["ink"], ha="center", va="center")
    ax.text(4.61, 1.30, r"$A_{\mathrm{pf}} = A_{\mathrm{obs}} + S_{\mathrm{A,B}}$",
            fontsize=8.3, color=C["ink"], ha="center", va="center")
    ax.text(3.73, 0.86, r"$Q_{\mathrm{pf}}$:", fontsize=8.0, weight="bold",
            color=C["muted"], ha="center", va="center")
    for qi, qlbl in enumerate(["+1", "+2", "+3", "..."]):
        qx = 3.98 + qi * 0.40
        ax.add_patch(patches.Rectangle((qx, 0.70), 0.38, 0.32,
                                       facecolor=C["amber_bg"], edgecolor=C["amber_edge"],
                                       lw=0.75, zorder=3))
        ax.text(qx + 0.19, 0.86, qlbl, fontsize=7.6, color=C["ink"],
                ha="center", va="center", zorder=4)

    # 2. Fill Arbiter
    draw_box(ax, 6.06, 0.56, 1.48, 2.50, fc="white", ec=C["amber_edge"], lw=1.05)
    ax.text(6.80, 2.82, "Fill Arbiter", fontsize=8.6, weight="bold",
            color=C["ink"], ha="center", va="center")
    draw_trapezoid(ax, 6.76, 1.00, 0.62, 1.40, taper=0.20,
                   fc=C["amber_mid"], ec=C["amber_edge"], lw=0.95, zorder=3)
    ax.text(7.06, 1.70, "2:1\nMUX", fontsize=7.6, weight="bold",
            color=C["ink"], ha="center", va="center", linespacing=1.05, zorder=4)

    # Demand & Prefetch wires into Fill Arbiter MUX
    draw_ortho_arrow(ax, [(6.10, 2.10), (6.76, 2.10)], color=C["crimson"], lw=1.05)
    ax.text(6.42, 2.22, "Demand", fontsize=7.4, weight="bold",
            color=C["crimson"], ha="center", va="bottom")
    draw_ortho_arrow(ax, [(5.74, 1.30), (6.76, 1.30)], color=C["cobalt_edge"], lw=1.05)
    ax.text(6.42, 1.15, "Prefetch", fontsize=7.4, weight="bold",
            color=C["cobalt_edge"], ha="center", va="top")

    # 3. Dual-Bank E8M0 Scale Cache
    draw_box(ax, 7.90, 0.56, 2.60, 2.50, fc="white", ec=C["amber_edge"], lw=1.05)
    ax.text(9.20, 2.82, "Dual-Bank E8M0 Scale Cache", fontsize=8.6, weight="bold",
            color=C["ink"], ha="center", va="center")

    def draw_bank_table(bx0, title, r1_tag, r2_tag):
        ax.text(bx0 + 0.57, 2.50, title, fontsize=7.9, weight="bold",
                color=C["amber_edge"], ha="center", va="center")
        col_ws = [0.46, 0.40, 0.28]
        headers = ["Tag", "E8M0", "Pin"]
        cx_cur = bx0
        for cw, htxt in zip(col_ws, headers):
            ax.add_patch(patches.Rectangle((cx_cur, 2.06), cw, 0.28,
                                           facecolor=C["amber_mid"], edgecolor=C["amber_edge"],
                                           lw=0.65, zorder=3))
            ax.text(cx_cur + cw / 2, 2.20, htxt, fontsize=6.9, weight="bold",
                    color=C["ink"], ha="center", va="center", zorder=4)
            cx_cur += cw
        rows = [(1.68, r1_tag, "8b", True), (1.30, r2_tag, "8b", False)]
        for ry, tag, bits, pinned in rows:
            cx_cur = bx0
            for idx, (cw, val) in enumerate(zip(col_ws, [tag, bits, ""])):
                ax.add_patch(patches.Rectangle((cx_cur, ry), cw, 0.38,
                                               facecolor="white", edgecolor=C["rule"],
                                               lw=0.65, zorder=3))
                if idx < 2:
                    ax.text(cx_cur + cw / 2, ry + 0.19, val, fontsize=7.0,
                            family="monospace" if idx == 0 else "sans-serif",
                            color=C["ink"], ha="center", va="center", zorder=4)
                else:
                    if pinned:
                        ax.add_patch(Circle((cx_cur + cw / 2, ry + 0.19), 0.055,
                                            facecolor=C["teal_edge"], edgecolor="none", zorder=4))
                    else:
                        ax.add_patch(Circle((cx_cur + cw / 2, ry + 0.19), 0.055,
                                            facecolor="white", edgecolor=C["border_grey"],
                                            lw=0.8, zorder=4))
                cx_cur += cw

    draw_bank_table(8.00, r"Bank 0 ($X_{\mathrm{A}}$)", "0x1A", "0x2A")
    draw_bank_table(9.26, r"Bank 1 ($X_{\mathrm{B}}$)", "0x4F", "0x5F")
    ax.text(9.20, 0.86, r"LRU Replacement  $\cdot$  Slots ($\mathrm{idx}_{\mathrm{A}}, \mathrm{idx}_{\mathrm{B}}$)",
            fontsize=7.4, color=C["muted"], ha="center", va="center")

    # Fill Arbiter MUX -> Dual-Bank Cache
    draw_ortho_arrow(ax, [(7.38, 1.70), (7.90, 1.70)], color=C["amber_edge"], lw=1.15)
    ax.text(7.72, 1.84, "Fill", fontsize=7.6, weight="bold",
            color=C["amber_edge"], ha="center", va="bottom")

    # 4. Pinned Scale Broadcast (aligned directly beneath Shift & Accum)
    draw_box(ax, 10.92, 0.56, 2.22, 2.50, fc=C["indigo_bg"], ec=C["indigo_edge"], lw=1.15)
    ax.text(12.03, 2.72, "Pinned Scale\nBroadcast", fontsize=8.8, weight="bold",
            color=C["ink"], ha="center", va="center", linespacing=1.15)
    ax.plot([11.08, 12.98], [2.32, 2.32], color=C["indigo_edge"], lw=0.65, alpha=0.5)
    ax.text(12.03, 1.94, r"Aligned $(X_{\mathrm{A}}, X_{\mathrm{B}})$",
            fontsize=8.2, color=C["ink"], ha="center", va="center")
    ax.text(12.03, 1.62, "+ bc_valid", fontsize=8.0, family="monospace",
            color=C["ink"], ha="center", va="center")
    ax.text(12.03, 1.08, "Pinned until", fontsize=7.8, style="italic",
            color=C["indigo_edge"], ha="center", va="center")
    ax.text(12.03, 0.82, "bc_release", fontsize=7.8, family="monospace",
            color=C["indigo_edge"], ha="center", va="center")

    # Cache -> Broadcast bus with /8b×2 slash
    draw_ortho_arrow(ax, [(10.50, 1.70), (10.92, 1.70)], color=C["indigo_edge"], lw=1.35)
    ax.plot([10.67, 10.75], [1.62, 1.78], color=C["indigo_edge"], lw=1.0, zorder=6)
    ax.text(10.71, 1.86, r"$X_{\mathrm{A}}, X_{\mathrm{B}}$", fontsize=7.6,
            weight="bold", color=C["indigo_edge"], ha="center", va="bottom")
    ax.text(10.71, 1.50, r"8b$\times$2", fontsize=6.9, color=C["muted"],
            ha="center", va="top")

    # --- Inter-Module Connections ---
    # Decode -> SAU (Config / Flush)
    draw_ortho_arrow(ax, [(2.66, 4.86), (2.86, 4.86), (2.86, 2.58), (3.48, 2.58)],
                     color=C["ink"], lw=1.05)
    ax.text(2.79, 3.68, "Config / Flush", fontsize=7.6, color=C["ink"],
            ha="right", va="center", rotation=90)

    # LSU -> VRF (MX4/MX8 Tiles)
    draw_ortho_arrow(ax, [(2.66, 2.98), (3.08, 2.98), (3.08, 5.58), (3.48, 5.58)],
                     color=C["teal_edge"], lw=1.35)
    ax.text(3.15, 4.65, "MX4/MX8 Tiles", fontsize=7.8, weight="bold",
            color=C["teal_edge"], ha="left", va="center", rotation=90,
            bbox=dict(facecolor="white", edgecolor="none", pad=0.8))

    # LSU <-> SAU (A_pf / Fill E8M0)
    draw_ortho_arrow(ax, [(2.66, 1.24), (3.48, 1.24)], color=C["cobalt_edge"],
                     lw=1.2, arrow_start=True, arrow_end=True)
    ax.text(3.06, 1.40, r"$A_{\mathrm{pf}}$ / Fill", fontsize=7.6, weight="bold",
            color=C["cobalt_edge"], ha="center", va="bottom")
    ax.text(3.06, 1.08, "(E8M0)", fontsize=7.2, color=C["muted"], ha="center", va="top")

    # Vertical Handshake: Broadcast UP to Shift & Release DOWN from FP32 Accum
    draw_ortho_arrow(ax, [(11.52, 3.06), (11.52, 4.76)],
                     color=C["indigo_edge"], lw=1.45)
    ax.text(11.38, 4.02, r"$(X_{\mathrm{A}}, X_{\mathrm{B}})$", fontsize=8.0,
            weight="bold", color=C["indigo_edge"], ha="right", va="center",
            bbox=dict(facecolor="white", edgecolor="none", pad=1.0))
    ax.text(11.38, 3.74, "bc_valid", fontsize=7.8, family="monospace",
            weight="bold", color=C["indigo_edge"], ha="right", va="center",
            bbox=dict(facecolor="white", edgecolor="none", pad=1.0))

    draw_ortho_arrow(ax, [(12.63, 4.76), (12.63, 3.06)],
                     color=C["teal_edge"], lw=1.25, ls="--")
    ax.text(12.74, 3.88, "bc_release", fontsize=7.9, family="monospace",
            weight="bold", color=C["teal_edge"], ha="left", va="center",
            bbox=dict(facecolor="white", edgecolor="none", pad=1.2))

    save_fig(fig, "fig_arch_part2_core_sau")


# ==============================================================================
# FIGURE 3 (Simplified): End-to-End Verification & Sign-Off Summary
# ==============================================================================
def make_fig3():
    fig, ax = plt.subplots(figsize=(12.4, 6.2))
    ax.set_xlim(0, 12.4)
    ax.set_ylim(0, 6.2)
    ax.axis("off")

    # Subtle lane dividers
    ax.plot([0.24, 12.16], [4.02, 4.02], color=C["rule"], lw=0.85, zorder=1)
    ax.plot([0.24, 12.16], [2.00, 2.00], color=C["rule"], lw=0.85, zorder=1)

    # ================= LANE 1: Physical ASIC Flow (y=4.44..5.96) =================
    draw_box(ax, 0.24, 4.44, 1.36, 1.52, fc=C["cobalt_bg"], ec=C["cobalt_edge"], lw=1.1)
    ax.text(0.92, 5.20, "Track 1\n\nASIC Flow\n(OpenROAD)",
            fontsize=9.0, weight="bold", color=C["cobalt_edge"],
            ha="center", va="center", linespacing=1.2)

    # Box 1.1: Compact ORFS Pipeline
    draw_box(ax, 1.84, 4.44, 2.40, 1.52, fc="white", ec=C["cobalt_edge"], lw=1.1)
    ax.text(3.04, 5.72, "ORFS Flow", fontsize=9.2, weight="bold",
            color=C["ink"], ha="center", va="center")
    stages = [(1.98, 0.52, "RTL"), (2.74, 0.56, "PnR"), (3.54, 0.56, "STA")]
    for bx, bw, lbl in stages:
        draw_box(ax, bx, 5.02, bw, 0.44, fc=C["cobalt_bg"], ec=C["cobalt_edge"], lw=0.85, zorder=3)
        ax.text(bx + bw / 2, 5.24, lbl, fontsize=8.2, weight="bold",
                color=C["ink"], ha="center", va="center", zorder=4)
    draw_ortho_arrow(ax, [(2.50, 5.24), (2.74, 5.24)], color=C["cobalt_edge"], lw=0.95)
    draw_ortho_arrow(ax, [(3.30, 5.24), (3.54, 5.24)], color=C["cobalt_edge"], lw=0.95)
    ax.text(3.04, 4.68, "45 nm & 7 nm GDSII", fontsize=8.2,
            color=C["muted"], ha="center", va="center")

    draw_ortho_arrow(ax, [(4.24, 5.20), (4.62, 5.20)], color=C["cobalt_edge"], lw=1.15)

    # Box 1.2A: Nangate 45 nm
    draw_box(ax, 4.62, 4.44, 2.46, 1.52, fc="white", ec=C["cobalt_edge"], lw=1.1)
    draw_accent_bar(ax, 4.62, 4.44, 2.46, 1.52, C["cobalt_edge"], side="top", thickness=0.065)
    ax.text(5.85, 5.66, "Nangate 45 nm", fontsize=9.2, weight="bold",
            color=C["ink"], ha="center", va="center")
    ax.plot([4.76, 6.94], [5.46, 5.46], color=C["rule"], lw=0.75)
    ax.text(5.85, 5.14, r"$334,189\ \mu\mathrm{m}^2$ (+16.8%)", fontsize=8.5,
            color=C["ink"], ha="center", va="center")
    ax.text(5.85, 4.76, r"$34.70\ \mathrm{MHz}$  |  0 DRC", fontsize=8.5,
            color=C["muted"], ha="center", va="center")

    # Re-PnR arrow
    draw_ortho_arrow(ax, [(7.08, 5.20), (7.64, 5.20)], color=C["indigo_edge"], lw=1.15)
    ax.text(7.36, 5.32, "Re-PnR", fontsize=7.8, weight="bold",
            color=C["indigo_edge"], ha="center", va="bottom")

    # Box 1.2B: ASAP7 7 nm
    draw_box(ax, 7.64, 4.44, 2.48, 1.52, fc="white", ec=C["indigo_edge"], lw=1.1)
    draw_accent_bar(ax, 7.64, 4.44, 2.48, 1.52, C["indigo_edge"], side="top", thickness=0.065)
    ax.text(8.88, 5.66, "ASAP7 7 nm", fontsize=9.2, weight="bold",
            color=C["ink"], ha="center", va="center")
    ax.plot([7.78, 9.98], [5.46, 5.46], color=C["rule"], lw=0.75)
    ax.text(8.88, 5.14, r"$26,517\ \mu\mathrm{m}^2$ (+16.4%)", fontsize=8.5,
            color=C["ink"], ha="center", va="center")
    ax.text(8.88, 4.76, r"$59.93\ \mathrm{MHz}$ (TT)  |  3.47 mW", fontsize=8.4,
            color=C["muted"], ha="center", va="center")

    draw_ortho_arrow(ax, [(10.12, 5.20), (10.44, 5.20)], color=C["cobalt_edge"], lw=1.15)

    # Box 1.3: Node Scaling Callout
    draw_box(ax, 10.44, 4.44, 1.72, 1.52, fc=C["cobalt_bg"], ec=C["cobalt_edge"], lw=1.1)
    ax.text(11.30, 5.70, r"45 $\rightarrow$ 7 nm", fontsize=9.0, weight="bold",
            color=C["cobalt_edge"], ha="center", va="center")
    ax.plot([10.58, 12.02], [5.50, 5.50], color=C["cobalt_edge"], lw=0.65, alpha=0.45)
    ax.text(11.30, 5.24, r"$\mathbf{12.60\times}$ Area", fontsize=8.4,
            color=C["ink"], ha="center", va="center")
    ax.text(11.30, 4.94, r"$\mathbf{1.73\times}$ $F_{\max}$", fontsize=8.4,
            color=C["ink"], ha="center", va="center")
    ax.text(11.30, 4.64, r"$\mathbf{7.68\times}$ Power", fontsize=8.4,
            color=C["ink"], ha="center", va="center")

    # ================= LANE 2: RTL Simulation & Power (y=2.26..3.64) =================
    draw_box(ax, 0.24, 2.26, 1.36, 1.38, fc=C["teal_bg"], ec=C["teal_edge"], lw=1.1)
    ax.text(0.92, 2.95, "Track 2\n\nRTL & VCD\n(Verilator)",
            fontsize=9.0, weight="bold", color=C["teal_edge"],
            ha="center", va="center", linespacing=1.2)

    # Box 2.1: Simulation Input
    draw_box(ax, 1.84, 2.26, 2.40, 1.38, fc="white", ec=C["teal_edge"], lw=1.1)
    ax.text(3.04, 3.38, "Verilator RTL", fontsize=9.2, weight="bold",
            color=C["ink"], ha="center", va="center")
    ax.plot([1.98, 4.10], [3.18, 3.18], color=C["rule"], lw=0.75)
    ax.text(3.04, 2.86, "GEMM & Layer Kernels", fontsize=8.5,
            color=C["ink"], ha="center", va="center")
    ax.text(3.04, 2.52, "12 ns Aligned VCD", fontsize=8.5,
            color=C["muted"], ha="center", va="center")

    draw_ortho_arrow(ax, [(4.24, 2.95), (4.62, 2.95)], color=C["teal_edge"], lw=1.15)

    # Box 2.2: SAU Cache Efficiency
    draw_box(ax, 4.62, 2.26, 3.22, 1.38, fc=C["teal_bg"], ec=C["teal_edge"], lw=1.1)
    ax.text(6.23, 3.38, "SAU Scale Cache", fontsize=9.2, weight="bold",
            color=C["teal_edge"], ha="center", va="center")
    ax.plot([4.78, 7.68], [3.18, 3.18], color=C["teal_edge"], lw=0.65, alpha=0.45)
    ax.text(6.23, 2.86, "100% Hit Rate  |  0 Miss", fontsize=8.8, weight="bold",
            color=C["ink"], ha="center", va="center")
    ax.text(6.23, 2.52, r"0.0% Stall  |  $-13.2\%$ to $-19.5\%$ Inst.", fontsize=8.3,
            color=C["muted"], ha="center", va="center")

    draw_ortho_arrow(ax, [(7.84, 2.95), (8.24, 2.95)], color=C["teal_edge"], lw=1.15)

    # Box 2.3: Net Wall-Clock Speedup
    draw_box(ax, 8.24, 2.26, 3.92, 1.38, fc="white", ec=C["teal_edge"], lw=1.1)
    draw_accent_bar(ax, 8.24, 2.26, 3.92, 1.38, C["teal_edge"], side="top", thickness=0.065)
    ax.text(10.20, 3.36, r"Net Wall-Clock Speedup ($F_{\max}$-Adj.)", fontsize=9.1,
            weight="bold", color=C["ink"], ha="center", va="center")
    ax.plot([8.38, 12.02], [3.16, 3.16], color=C["rule"], lw=0.75)
    ax.text(10.20, 2.86, r"45 nm: $1.045\times$ (GEMM)  /  $1.150\times$ (Transf.)",
            fontsize=8.5, color=C["ink"], ha="center", va="center")
    ax.text(10.20, 2.52, r"7 nm TT: $1.068\times$ (GEMM)  /  $1.176\times$ (Transf.)",
            fontsize=8.5, color=C["ink"], ha="center", va="center")

    # Cross-Lane Feedback Arrows (Lane 1 <-> Lane 2)
    draw_ortho_arrow(ax, [(3.04, 3.64), (3.04, 4.44)],
                     color=C["teal_edge"], lw=1.15, ls="--")
    ax.text(3.16, 4.04, "12 ns VCD traces", fontsize=8.2, style="italic",
            color=C["teal_edge"], ha="left", va="center",
            bbox=dict(facecolor="white", edgecolor="none", pad=1.5))

    draw_ortho_arrow(ax, [(9.00, 4.44), (9.00, 3.64)],
                     color=C["cobalt_edge"], lw=1.15, ls="--")
    ax.text(9.12, 4.04, r"$F_{\max}$ & SPEF", fontsize=8.2, style="italic",
            color=C["cobalt_edge"], ha="left", va="center",
            bbox=dict(facecolor="white", edgecolor="none", pad=1.5))

    # ================= LANE 3: Multi-LLM Fidelity (y=0.28..1.66) =================
    draw_box(ax, 0.24, 0.28, 1.36, 1.38, fc=C["amber_bg"], ec=C["amber_edge"], lw=1.1)
    ax.text(0.92, 0.97, "Track 3\n\nLLM Eval\n(PyTorch)",
            fontsize=9.0, weight="bold", color=C["amber_edge"],
            ha="center", va="center", linespacing=1.2)

    # Box 3.1: Evaluation Suite
    draw_box(ax, 1.84, 0.28, 2.40, 1.38, fc="white", ec=C["amber_edge"], lw=1.1)
    ax.text(3.04, 1.40, "PyTorch & lm-eval", fontsize=9.2, weight="bold",
            color=C["ink"], ha="center", va="center")
    ax.plot([1.98, 4.10], [1.20, 1.20], color=C["rule"], lw=0.75)
    ax.text(3.04, 0.88, "6 LLMs (5 Families)", fontsize=8.5,
            color=C["ink"], ha="center", va="center")
    ax.text(3.04, 0.54, "WT2 & 3-Task 0-Shot", fontsize=8.5,
            color=C["muted"], ha="center", va="center")

    draw_ortho_arrow(ax, [(4.24, 0.97), (4.62, 0.97)], color=C["amber_edge"], lw=1.15)

    # Box 3.2: Compression & Bitwidth
    draw_box(ax, 4.62, 0.28, 3.22, 1.38, fc=C["amber_bg"], ec=C["amber_edge"], lw=1.1)
    ax.text(6.23, 1.40, "Effective Bitwidth", fontsize=9.2, weight="bold",
            color=C["amber_edge"], ha="center", va="center")
    ax.plot([4.78, 7.68], [1.20, 1.20], color=C["amber_edge"], lw=0.65, alpha=0.45)
    ax.text(6.23, 0.88, r"$B_{\mathrm{W}} = 4.27\,\mathrm{b},\ B_{\mathrm{A}} = 5.12\,\mathrm{b}$",
            fontsize=8.8, weight="bold", color=C["ink"], ha="center", va="center")
    ax.text(6.23, 0.54, r"$-48.3\%$ Weight Traffic vs. MXFP8", fontsize=8.3,
            color=C["muted"], ha="center", va="center")

    draw_ortho_arrow(ax, [(7.84, 0.97), (8.24, 0.97)], color=C["amber_edge"], lw=1.15)

    # Box 3.3: Accuracy & Perplexity Recovery
    draw_box(ax, 8.24, 0.28, 3.92, 1.38, fc="white", ec=C["amber_edge"], lw=1.1)
    draw_accent_bar(ax, 8.24, 0.28, 3.92, 1.38, C["amber_edge"], side="top", thickness=0.065)
    ax.text(10.20, 1.38, "6-LLM Accuracy Recovery", fontsize=9.1, weight="bold",
            color=C["ink"], ha="center", va="center")
    ax.plot([8.38, 12.02], [1.18, 1.18], color=C["rule"], lw=0.75)
    ax.text(10.20, 0.88, r"WikiText-2 PPL: $20.25 \rightarrow 12.98$", fontsize=8.6,
            color=C["ink"], ha="center", va="center")
    ax.text(10.20, 0.54, r"0-Shot Avg.: $+3.58\%$ (max $+7.72\%$)", fontsize=8.6,
            weight="bold", color=C["ink"], ha="center", va="center")

    save_fig(fig, "fig_arch_part3_signoff_eval")


if __name__ == "__main__":
    make_fig1()
    make_fig2()
    make_fig3()
