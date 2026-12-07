import json
from pathlib import Path
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
import matplotlib.image as mpimg
from matplotlib.patches import Rectangle

RENDER_DIR = Path("asap7_orfs/layout_renders")


def read_dims(name: str):
    x0, y0, x1, y1 = map(float, (RENDER_DIR / f"{name}_dims.txt").read_text().split())
    return x1 - x0, y1 - y0


def load_metrics():
    mc_path = Path("asap7_7nm_multicorner_results.json")
    r_path = Path("asap7_7nm_results.json")

    if mc_path.exists():
        d = json.loads(mc_path.read_text(encoding="utf-8"))
        prim = d.get("primary_corner", "TT")
        b_phys, v_phys = d["physical_base"], d["physical_v2"]
        b_fmax = d["multicorner_sta"][prim]["baseline"]["fmax_mhz"]
        v_fmax = d["multicorner_sta"][prim]["v2"]["fmax_mhz"]
        corner_lbl = prim
    elif r_path.exists():
        d = json.loads(r_path.read_text(encoding="utf-8"))
        b_phys, v_phys = d["scalerv_baseline_7nm"], d["scalerv_v2_7nm"]
        b_fmax, v_fmax = b_phys["fmax_mhz"], v_phys["fmax_mhz"]
        corner_lbl = "FF"
    else:
        b_phys = {"area_um2": 22774.20, "kge": 260.34, "std_cells": 204353, "drc": 0}
        v_phys = {"area_um2": 26516.80, "kge": 303.12, "std_cells": 235789, "drc": 0}
        b_fmax, v_fmax, corner_lbl = 59.77, 59.93, "TT"

    return b_phys, v_phys, b_fmax, v_fmax, corner_lbl


def main():
    plt.rcParams.update({
        "font.family": "sans-serif",
        "font.sans-serif": ["Arial", "Liberation Sans", "DejaVu Sans"],
        "font.size": 22,
        "axes.titlesize": 22,
        "axes.grid": False,
    })

    img_base = mpimg.imread(RENDER_DIR / "scalerv_baseline_7nm.png")
    img_v2 = mpimg.imread(RENDER_DIR / "scalerv_v2_7nm.png")
    print(f"Loaded renders: baseline={img_base.shape[1]}x{img_base.shape[0]}px, v2={img_v2.shape[1]}x{img_v2.shape[0]}px")

    wb, hb = read_dims("scalerv_baseline")
    wv, hv = read_dims("scalerv_v2")
    b_phys, v_phys, b_fmax, v_fmax, corner_lbl = load_metrics()

    # Shared coordinate span so baseline and v2 appear at true 1:1 physical scale
    span = max(wb, hb, wv, hv) * 1.04
    area_pct = (v_phys["area_um2"] / b_phys["area_um2"] - 1.0) * 100.0

    fig, axes = plt.subplots(1, 2, figsize=(22, 12.5), facecolor="white")
    fig.subplots_adjust(left=0.03, right=0.97, top=0.90, bottom=0.14, wspace=0.08)

    panels = [
        (
            axes[0],
            img_base,
            wb,
            hb,
            "(a) SCALE-RV Baseline (No SAU)",
            f"Die: {wb:.1f} × {hb:.1f} µm  |  Active: {b_phys['area_um2']:,.0f} µm² ({b_phys['kge']:.1f} kGE)\n"
            f"Cells: {b_phys['std_cells']:,d}  |  Fmax ({corner_lbl}): {b_fmax:.2f} MHz  |  DRC: {b_phys['drc']}",
        ),
        (
            axes[1],
            img_v2,
            wv,
            hv,
            f"(b) SCALE-RV v2 (With SAU, +{area_pct:.1f}% Area)",
            f"Die: {wv:.1f} × {hv:.1f} µm  |  Active: {v_phys['area_um2']:,.0f} µm² ({v_phys['kge']:.1f} kGE)\n"
            f"Cells: {v_phys['std_cells']:,d}  |  Fmax ({corner_lbl}): {v_fmax:.2f} MHz  |  DRC: {v_phys['drc']}",
        ),
    ]

    for idx, (ax, img, w, h, title, caption) in enumerate(panels):
        ax.set_facecolor("white")
        ax.grid(False)

        x_off = (span - w) / 2.0
        y_off = (span - h) / 2.0
        ax.imshow(img, extent=[x_off, x_off + w, y_off, y_off + h], interpolation="lanczos")
        ax.add_patch(Rectangle((x_off, y_off), w, h, fill=False, edgecolor="#222222", linewidth=1.8))

        ax.set_xlim(0, span)
        ax.set_ylim(0, span)
        ax.set_aspect("equal")
        ax.set_xticks([])
        ax.set_yticks([])
        for spine in ax.spines.values():
            spine.set_visible(False)

        ax.set_title(title, fontsize=22, fontweight="bold", pad=16, color="#111111")
        ax.text(
            0.5,
            -0.025,
            caption,
            transform=ax.transAxes,
            ha="center",
            va="top",
            fontsize=20,
            color="#222222",
            linespacing=1.4,
        )

        # Shared 50 um physical scale bar on the right panel
        if idx == 1:
            bar_len = 50.0
            bx = x_off + w - bar_len - 10.0
            by = y_off + 12.0
            ax.add_patch(
                Rectangle((bx - 6.0, by - 5.0), bar_len + 12.0, 26.0,
                          facecolor="white", alpha=0.90, edgecolor="#222222", linewidth=1.2)
            )
            ax.plot([bx, bx + bar_len], [by + 4.0, by + 4.0], color="#111111", linewidth=4.5, solid_capstyle="butt")
            ax.text(bx + bar_len / 2.0, by + 10.0, "50 µm", ha="center", va="bottom",
                    fontsize=16, fontweight="bold", color="#111111")

    out_png = RENDER_DIR / "scalerv_7nm_side_by_side_600dpi.png"
    out_pdf = RENDER_DIR / "scalerv_7nm_side_by_side.pdf"
    fig.savefig(out_png, dpi=600, facecolor="white", bbox_inches="tight", pad_inches=0.25)
    fig.savefig(out_pdf, dpi=600, facecolor="white", bbox_inches="tight", pad_inches=0.25)
    plt.close(fig)

    print(f"Saved individual renders:\n  {RENDER_DIR / 'scalerv_baseline_7nm.png'}\n  {RENDER_DIR / 'scalerv_v2_7nm.png'}")
    print(f"Saved stitched figures (600 DPI):\n  {out_png}\n  {out_pdf}")


if __name__ == "__main__":
    main()
