from PIL import Image
import matplotlib.pyplot as plt

plt.rcParams.update({
    "font.family": "sans-serif",
    "font.sans-serif": ["Arial", "DejaVu Sans", "Liberation Sans"],
    "font.size": 18,
    "axes.titlesize": 20,
})

img_base = Image.open("orfs_run/scalerv_baseline_layout.png")
img_v2   = Image.open("orfs_run/scalerv_v2_layout.png")

fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(14, 7.2))

ax1.imshow(img_base)
ax1.set_title("(a) Baseline Layout\n(286,093 $\\mu$m$^2$, 35.38 MHz, 0 DRC)", pad=12, fontweight="bold")
ax1.axis("off")

ax2.imshow(img_v2)
ax2.set_title("(b) SCALE-RV v2 Layout\n(334,189 $\\mu$m$^2$, 34.70 MHz, 0 DRC)", pad=12, fontweight="bold")
ax2.axis("off")

plt.tight_layout(w_pad=1.5)
plt.savefig("fig_layout_comparison.png", dpi=600, bbox_inches="tight", facecolor="white")
plt.savefig("fig_layout_comparison.pdf", bbox_inches="tight", facecolor="white")
print("Saved fig_layout_comparison.png (600 DPI) and fig_layout_comparison.pdf")
