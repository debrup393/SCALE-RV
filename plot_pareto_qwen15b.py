import json
from pathlib import Path
import matplotlib.pyplot as plt

plt.rcParams.update({
    "font.family": "sans-serif",
    "font.sans-serif": ["Arial", "DejaVu Sans", "Liberation Sans"],
    "font.size": 18,
    "axes.titlesize": 20,
    "axes.labelsize": 19,
    "xtick.labelsize": 18,
    "ytick.labelsize": 18,
    "legend.fontsize": 16,
    "axes.linewidth": 1.6,
})

data = json.loads(Path("q1_qwen15b_combined.json").read_text(encoding="utf-8"))
by_pol = {r["policy"]: r for r in data}

bf16 = by_pol["bf16"]
policies = [
    ("mxfp4",         "MXFP4",               "#D62728", "o",  (-15, 14), (-15, 14)),
    ("fair_baseline", "Fair Baseline",       "#FF7F0E", "s",  (14, -26), (14, -28)),
    ("full_lane",     "SCALE-RV (t=3.9)",    "#1F77B4", "*",  (12,  -6), (12, -10)),
    ("mxfp8",         "MXFP8",               "#2CA02C", "^", (-115, 10), (-115, -24)),
]

fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(14.5, 6.2))

# --- Panel A: Effective Bitwidth vs. WikiText-2 PPL (Lower is Better) ---
ax1.axhline(bf16["wikitext2_ppl"], color="#444444", linestyle="--", linewidth=2.0, label="BF16 Ref. (9.27)")

for key, label, color, marker, off_ppl, _ in policies:
    r = by_pol[key]
    eff_bits = 0.5 * (r["w_bits"] + r["a_bits"])
    ms = 260 if key == "full_lane" else 140
    ax1.scatter(eff_bits, r["wikitext2_ppl"], c=color, marker=marker, s=ms,
                edgecolors="black", linewidths=1.2, zorder=5)
    ax1.annotate(
        f"{label}\n({r['wikitext2_ppl']:.2f})",
        xy=(eff_bits, r["wikitext2_ppl"]),
        xytext=off_ppl, textcoords="offset points",
        fontsize=15, fontweight="bold" if key == "full_lane" else "normal",
        color=color if key == "full_lane" else "#222222",
    )

ax1.set_title("(a) WikiText-2 Perplexity (Lower is Better)", pad=12, fontweight="bold")
ax1.set_xlabel("Avg. Effective Bitwidth (W+A)/2")
ax1.set_ylabel("WikiText-2 Perplexity")
ax1.set_xlim(3.8, 9.0)
ax1.set_ylim(8.2, 18.2)
ax1.grid(False)
ax1.spines["top"].set_visible(False)
ax1.spines["right"].set_visible(False)
ax1.legend(frameon=False, loc="upper right")

# --- Panel B: Effective Bitwidth vs. Zero-Shot 3-Task Avg (Higher is Better) ---
ax2.axhline(bf16["zeroshot_avg_3"], color="#444444", linestyle="--", linewidth=2.0, label="BF16 Ref. (70.49%)")

for key, label, color, marker, _, off_zs in policies:
    r = by_pol[key]
    eff_bits = 0.5 * (r["w_bits"] + r["a_bits"])
    ms = 260 if key == "full_lane" else 140
    ax2.scatter(eff_bits, r["zeroshot_avg_3"], c=color, marker=marker, s=ms,
                edgecolors="black", linewidths=1.2, zorder=5)
    ax2.annotate(
        f"{label}\n({r['zeroshot_avg_3']:.2f}%)",
        xy=(eff_bits, r["zeroshot_avg_3"]),
        xytext=off_zs, textcoords="offset points",
        fontsize=15, fontweight="bold" if key == "full_lane" else "normal",
        color=color if key == "full_lane" else "#222222",
    )

ax2.set_title("(b) Zero-Shot 3-Task Avg. (Higher is Better)", pad=12, fontweight="bold")
ax2.set_xlabel("Avg. Effective Bitwidth (W+A)/2")
ax2.set_ylabel("Accuracy (%)")
ax2.set_xlim(3.8, 9.0)
ax2.set_ylim(61.5, 72.2)
ax2.grid(False)
ax2.spines["top"].set_visible(False)
ax2.spines["right"].set_visible(False)
ax2.legend(frameon=False, loc="lower right")

plt.tight_layout(w_pad=3.0)
plt.savefig("fig_pareto_qwen15b.png", dpi=600, bbox_inches="tight")
plt.savefig("fig_pareto_qwen15b.pdf", bbox_inches="tight")
print("Saved fig_pareto_qwen15b.png (600 DPI) and fig_pareto_qwen15b.pdf")
