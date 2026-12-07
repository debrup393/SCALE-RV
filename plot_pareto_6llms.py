
import json

from pathlib import Path

import matplotlib.pyplot as plt

import numpy as np



plt.rcParams.update({

    "font.family": "sans-serif",

    "font.sans-serif": ["Arial", "DejaVu Sans", "Liberation Sans"],

    "font.size": 18,

    "axes.titlesize": 22,

    "axes.labelsize": 20,

    "xtick.labelsize": 17,

    "ytick.labelsize": 17,

    "legend.fontsize": 15,

    "axes.spines.top": False,

    "axes.spines.right": False,

    "axes.linewidth": 1.4,

})



data = json.loads(Path("multimodel_5llm_results.json").read_text(encoding="utf-8"))



MODELS = [

    ("Qwen/Qwen2.5-1.5B", "Qwen2.5-1.5B"),

    ("Qwen/Qwen3-1.7B-Base", "Qwen3-1.7B"),

    ("HuggingFaceTB/SmolLM2-1.7B", "SmolLM2-1.7B"),

    ("unsloth/Llama-3.2-1B", "Llama-3.2-1B"),

    ("unsloth/gemma-3-1b-pt", "Gemma-3-1B"),

    ("allenai/OLMo-2-0425-1B", "OLMo-2-1B"),

]



POLICIES = [

    ("mxfp4", "MXFP4", "#D55E00", "o"),

    ("fair_baseline", "Fair Baseline", "#E69F00", "s"),

    ("full_lane", "SCALE-RV (t=3.9)", "#0072B2", "*"),

    ("mxfp8", "MXFP8", "#009E73", "^"),

    ("bf16", "BF16 (Ref.)", "#4D4D4D", "D"),

]



fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(16, 6.8), dpi=600)



# Panel (a): 6-Model Macro-Average Pareto Frontier (Effective Bits vs. Accuracy & PPL)

# Show individual model SCALE-RV/MXFP4 trajectories faintly + bold 6-model mean frontier

for m_id, _ in MODELS:

    xs = [data[m_id][p]["avg_bits"] for p, _, _, _ in POLICIES]

    ys_acc = [data[m_id][p]["avg_zeroshot"] for p, _, _, _ in POLICIES]

    ax1.plot(xs, ys_acc, color="#BBBBBB", linewidth=1.1, alpha=0.55, zorder=1)



mean_bits = [np.mean([data[m][p]["avg_bits"] for m, _ in MODELS]) for p, _, _, _ in POLICIES]

mean_acc = [np.mean([data[m][p]["avg_zeroshot"] for m, _ in MODELS]) for p, _, _, _ in POLICIES]

mean_ppl = [np.mean([data[m][p]["wt2_ppl"] for m, _ in MODELS]) for p, _, _, _ in POLICIES]



ax1.plot(mean_bits, mean_acc, color="#222222", linewidth=2.6, linestyle="-", zorder=2, label="6-Model Mean Frontier")

for (p, lbl, col, mk), xb, ya, yp in zip(POLICIES, mean_bits, mean_acc, mean_ppl):

    ms = 340 if p == "full_lane" else 140

    ax1.scatter([xb], [ya], color=col, marker=mk, s=ms, edgecolors="black", linewidths=1.1, zorder=4, label=lbl)

    offset = (0.35, -0.55) if p == "fair_baseline" else (0.35, 0.25)

    if p == "bf16":

        offset = (-3.6, -0.85)

    elif p == "mxfp4":

        offset = (0.35, -1.05)

    elif p == "full_lane":

        offset = (0.45, 0.35)

    ax1.annotate(

        f"{lbl}\n({xb:.2f}b, {ya:.2f}%)",

        xy=(xb, ya),

        xytext=(xb + offset[0], ya + offset[1]),

        fontsize=13,

        fontweight="bold" if p == "full_lane" else "normal",

        color=col if p == "full_lane" else "#222222",

    )



ax1.set_title("(a) 6-Model Mean Pareto Frontier")

ax1.set_xlabel("Average Effective Bitwidth (W+A)/2")

ax1.set_ylabel("3-Task Zero-Shot Accuracy (%)")

ax1.set_xlim(3.5, 17.0)

ax1.set_ylim(60.0, 75.0)

ax1.grid(False)



# Panel (b): Per-Model Zero-Shot Recovery Across All 6 LLMs

x = np.arange(len(MODELS))

w = 0.20

bar_specs = [

    ("mxfp4", "MXFP4 (4.25b)", "#D55E00", -1.5 * w),

    ("fair_baseline", "Fair Base (4.26b)", "#E69F00", -0.5 * w),

    ("full_lane", "SCALE-RV (4.69b)", "#0072B2", 0.5 * w),

    ("bf16", "BF16 (16.0b)", "#666666", 1.5 * w),

]

for p, lbl, col, dx in bar_specs:

    vals = [data[m][p]["avg_zeroshot"] for m, _ in MODELS]

    ax2.bar(x + dx, vals, width=w, color=col, edgecolor="black", linewidth=0.8, label=lbl)



for idx, (m_id, _) in enumerate(MODELS):

    gain = data[m_id]["full_lane"]["avg_zeroshot"] - data[m_id]["mxfp4"]["avg_zeroshot"]

    y_top = data[m_id]["full_lane"]["avg_zeroshot"]

    ax2.text(idx + 0.5 * w, y_top + 0.45, f"+{gain:.1f}", ha="center", va="bottom",

             fontsize=12.5, fontweight="bold", color="#0072B2")



ax2.set_title("(b) Zero-Shot Accuracy Across 6 LLMs")

ax2.set_xticks(x)

ax2.set_xticklabels([short for _, short in MODELS], rotation=22, ha="right")

ax2.set_ylabel("3-Task Zero-Shot Accuracy (%)")

ax2.set_ylim(56.0, 78.0)

ax2.legend(frameon=False, ncol=2, loc="upper right")

ax2.grid(False)



plt.tight_layout(w_pad=2.5)

fig.savefig("fig_pareto_6models.pdf", bbox_inches="tight", dpi=600)

fig.savefig("fig_pareto_6models.png", bbox_inches="tight", dpi=300)

print("Saved fig_pareto_6models.pdf and fig_pareto_6models.png")

