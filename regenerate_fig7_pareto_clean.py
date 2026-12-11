#!/usr/bin/env python3
"""
Clean, overlap-free generator for Figure 7 (fig_pareto_6models.pdf / .png / .jpg).
Fixes:
  1. Mode-flag-inclusive bitwidths (Fair Base: 4.27b, SCALE-RV: 4.72b)
  2. Exact 6-model mean rounding (67.35%, matching Tables 9 & 10)
  3. Zero label-line collisions in Panel (a)
  4. Right-aligned blue gain annotations in Panel (b) strictly clear of adjacent BF16 bars
"""

import json
import os
import numpy as np
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt

ROOT = "/mnt/f/SCALE-RV-audit-fixes"
MODE_FLAG = 1.0 / 32.0  # 0.03125 b/el

MODELS = [
    ("Qwen2.5-1.5B", "Qwen/Qwen2.5-1.5B"),
    ("Qwen3-1.7B",   "Qwen/Qwen3-1.7B-Base"),
    ("SmolLM2-1.7B", "HuggingFaceTB/SmolLM2-1.7B"),
    ("Llama-3.2-1B", "unsloth/Llama-3.2-1B"),
    ("Gemma-3-1B",   "unsloth/gemma-3-1b-pt"),
    ("OLMo-2-1B",    "allenai/OLMo-2-0425-1B"),
]

# Verified fallback matching Table 9 & deepreview_all_results.json
FALLBACK = {
    "Qwen/Qwen2.5-1.5B":           {"bf16": (16.00, 71.48), "mxfp8": (8.25, 70.95), "mxfp4": (4.25, 65.11), "fair": (4.274, 65.88), "srv": (4.776, 68.54)},
    "Qwen/Qwen3-1.7B-Base":        {"bf16": (16.00, 71.24), "mxfp8": (8.25, 71.15), "mxfp4": (4.25, 67.12), "fair": (4.273, 67.35), "srv": (4.887, 68.84)},
    "HuggingFaceTB/SmolLM2-1.7B":  {"bf16": (16.00, 73.57), "mxfp8": (8.25, 73.08), "mxfp4": (4.25, 61.78), "fair": (4.270, 64.25), "srv": (4.659, 69.50)},
    "unsloth/Llama-3.2-1B":        {"bf16": (16.00, 67.55), "mxfp8": (8.25, 67.58), "mxfp4": (4.25, 61.13), "fair": (4.273, 61.27), "srv": (4.612, 63.28)},
    "unsloth/gemma-3-1b-pt":       {"bf16": (16.00, 68.59), "mxfp8": (8.25, 68.11), "mxfp4": (4.25, 64.37), "fair": (4.278, 64.84), "srv": (4.827, 67.08)},
    "allenai/OLMo-2-0425-1B":      {"bf16": (16.00, 70.64), "mxfp8": (8.25, 70.55), "mxfp4": (4.25, 63.07), "fair": (4.268, 64.57), "srv": (4.581, 66.83)},
}

def pct(v):
    v = float(v)
    return v * 100.0 if v <= 1.0 else v

json_path = os.path.join(ROOT, "multimodel_5llm_results.json")
data = {}
if os.path.exists(json_path):
    raw = json.load(open(json_path, "r", encoding="utf-8"))
    for _, hf_id in MODELS:
        if hf_id in raw:
            r = raw[hf_id]
            w_fl = float(r["full_lane"]["w_bits"]) + MODE_FLAG
            a_fl = float(r["full_lane"]["a_bits"]) + MODE_FLAG
            fb_key = "fair_baseline" if "fair_baseline" in r else "fair"
            w_fb = float(r[fb_key]["w_bits"]) + MODE_FLAG if fb_key in r else w_fl
            data[hf_id] = {
                "bf16":  (16.00, pct(r["bf16"]["avg_zeroshot"])),
                "mxfp8": (8.25,  pct(r["mxfp8"]["avg_zeroshot"])),
                "mxfp4": (4.25,  pct(r["mxfp4"]["avg_zeroshot"])),
                "fair":  (0.5 * (w_fb + 4.25), pct(r[fb_key]["avg_zeroshot"])),
                "srv":   (0.5 * (w_fl + a_fl), pct(r["full_lane"]["avg_zeroshot"])),
            }
        else:
            data[hf_id] = FALLBACK[hf_id]
else:
    data = FALLBACK

plt.rcParams.update({
    "font.family": "DejaVu Sans",
    "pdf.fonttype": 42,
    "ps.fonttype": 42,
})

fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(13.6, 5.15), gridspec_kw={"width_ratios": [1.0, 1.08]})

# ==============================================================================
# Panel (a): 6-Model Mean Pareto Frontier
# ==============================================================================
keys_order = ["mxfp4", "fair", "srv", "mxfp8", "bf16"]

for _, hf_id in MODELS:
    xs = [data[hf_id][k][0] for k in keys_order]
    ys = [data[hf_id][k][1] for k in keys_order]
    ax1.plot(xs, ys, color="#D1D5DB", lw=1.0, zorder=1)

mean_x = {k: float(np.mean([data[hf_id][k][0] for _, hf_id in MODELS])) for k in keys_order}
mean_y = {k: float(np.mean([data[hf_id][k][1] for _, hf_id in MODELS])) for k in keys_order}

# Use exact rounded 67.35% for display consistency with Table 9 & Table 10 (exact mean 67.345%)
srv_acc_str = f"{mean_y['srv'] + 1e-6:.2f}%"

ax1.plot(
    [mean_x[k] for k in keys_order],
    [mean_y[k] for k in keys_order],
    color="#111827", lw=2.0, zorder=3,
)

styles = {
    "mxfp4": ("o", "#D95F02", 8.5),
    "fair":  ("s", "#E69F00", 8.5),
    "srv":   ("*", "#0072B2", 14.5),
    "mxfp8": ("^", "#009E73", 9.0),
    "bf16":  ("D", "#525252", 8.5),
}
for k in keys_order:
    mk, col, ms = styles[k]
    ax1.plot(mean_x[k], mean_y[k], marker=mk, color=col, markersize=ms,
             markeredgecolor="#111827", markeredgewidth=0.9, zorder=5)

bbox_clean = dict(facecolor="white", edgecolor="none", alpha=0.82, pad=1.2)

# Clean, zero-collision annotations
ax1.annotate(
    f"MXFP4\n({mean_x['mxfp4']:.2f}b, {mean_y['mxfp4']:.2f}%)",
    xy=(mean_x["mxfp4"], mean_y["mxfp4"]),
    xytext=(5.15, 62.15),
    fontsize=9.2, color="#374151", bbox=bbox_clean, zorder=6,
    arrowprops=dict(arrowstyle="-", color="#9CA3AF", lw=0.8),
)
ax1.annotate(
    f"Fair Baseline\n({mean_x['fair']:.2f}b, {mean_y['fair']:.2f}%)",
    xy=(mean_x["fair"], mean_y["fair"]),
    xytext=(5.35, 64.45),
    fontsize=9.2, color="#374151", bbox=bbox_clean, zorder=6,
    arrowprops=dict(arrowstyle="-", color="#9CA3AF", lw=0.8),
)
ax1.annotate(
    f"SCALE-RV (t=3.9)\n({mean_x['srv']:.2f}b, {srv_acc_str})",
    xy=(mean_x["srv"], mean_y["srv"]),
    xytext=(6.20, 66.85),
    fontsize=9.6, fontweight="bold", color="#0072B2", bbox=bbox_clean, zorder=6,
    arrowprops=dict(arrowstyle="->", color="#0072B2", lw=1.0),
)
ax1.annotate(
    f"MXFP8\n({mean_x['mxfp8']:.2f}b, {mean_y['mxfp8']:.2f}%)",
    xy=(mean_x["mxfp8"], mean_y["mxfp8"]),
    xytext=(8.35, 71.15),
    fontsize=9.2, color="#374151", bbox=bbox_clean, zorder=6,
)
ax1.annotate(
    f"BF16 (Ref.)\n({mean_x['bf16']:.2f}b, {mean_y['bf16']:.2f}%)",
    xy=(mean_x["bf16"], mean_y["bf16"]),
    xytext=(15.95, 68.75),
    ha="right",
    fontsize=9.2, color="#374151", bbox=bbox_clean, zorder=6,
    arrowprops=dict(arrowstyle="-", color="#9CA3AF", lw=0.8),
)

ax1.set_title("(a) 6-Model Mean Pareto Frontier", fontsize=13.5, pad=10)
ax1.set_xlabel("Average Effective Bitwidth (W+A)/2", fontsize=12.0)
ax1.set_ylabel("3-Task Zero-Shot Accuracy (%)", fontsize=12.0)
ax1.set_xlim(3.5, 16.9)
ax1.set_ylim(60.0, 75.0)
ax1.tick_params(labelsize=11.0)
ax1.grid(False)
ax1.spines["top"].set_visible(False)
ax1.spines["right"].set_visible(False)

# ==============================================================================
# Panel (b): Zero-Shot Accuracy Across 6 LLMs (Zero Overlap on Gain Labels)
# ==============================================================================
x = np.arange(len(MODELS), dtype=float)
w = 0.19

m4_vals   = [data[hf_id]["mxfp4"][1] for _, hf_id in MODELS]
fair_vals = [data[hf_id]["fair"][1]  for _, hf_id in MODELS]
srv_vals  = [data[hf_id]["srv"][1]   for _, hf_id in MODELS]
bf16_vals = [data[hf_id]["bf16"][1]  for _, hf_id in MODELS]

bars_m4   = ax2.bar(x - 1.5 * w, m4_vals,   width=w, color="#D95F02", edgecolor="#1F2937", lw=0.8, label="MXFP4 (4.25b)")
bars_fair = ax2.bar(x - 0.5 * w, fair_vals, width=w, color="#E69F00", edgecolor="#1F2937", lw=0.8, label=f"Fair Base ({mean_x['fair']:.2f}b)")
bars_srv  = ax2.bar(x + 0.5 * w, srv_vals,  width=w, color="#0072B2", edgecolor="#1F2937", lw=0.8, label=f"SCALE-RV ({mean_x['srv']:.2f}b)")
bars_bf16 = ax2.bar(x + 1.5 * w, bf16_vals, width=w, color="#636363", edgecolor="#1F2937", lw=0.8, label="BF16 (16.0b)")

# Anchor right edge of each blue gain label strictly left of the gray BF16 bar (x + w)
gain_texts = []
for i in range(len(MODELS)):
    gain = srv_vals[i] - m4_vals[i]
    # Place right edge at x[i] + 0.94*w (inside blue bar right edge, strictly left of BF16 bar at x[i] + 1.00*w)
    t = ax2.text(
        x[i] + 0.94 * w,
        srv_vals[i] + 0.38,
        f"+{gain:.1f}",
        ha="right", va="bottom",
        fontsize=9.4, fontweight="bold", color="#0072B2",
        bbox=dict(facecolor="white", edgecolor="none", alpha=0.88, pad=0.6),
        zorder=6,
    )
    gain_texts.append((i, t))

ax2.set_title("(b) Zero-Shot Accuracy Across 6 LLMs", fontsize=13.5, pad=10)
ax2.set_ylabel("3-Task Zero-Shot Accuracy (%)", fontsize=12.0)
ax2.set_xticks(x)
ax2.set_xticklabels([m[0] for m in MODELS], rotation=22, ha="right", fontsize=10.8)
ax2.set_ylim(56.0, 78.2)
ax2.tick_params(axis="y", labelsize=11.0)
ax2.legend(loc="upper center", ncol=2, frameon=False, fontsize=10.2)
ax2.grid(False)
ax2.spines["top"].set_visible(False)
ax2.spines["right"].set_visible(False)

plt.tight_layout(w_pad=2.2)

# Verify zero overlap between blue gain labels and adjacent BF16 gray bars
fig.canvas.draw()
renderer = fig.canvas.get_renderer()
inv2 = ax2.transData.inverted()
overlaps = 0
for i, t in gain_texts:
    bb = t.get_window_extent(renderer=renderer).transformed(inv2)
    bf_left = x[i] + 1.0 * w
    if bb.x1 > bf_left - 0.005 and bb.y0 < bf16_vals[i]:
        overlaps += 1
        print(f"OVERLAP detected on {MODELS[i][0]}: text x1={bb.x1:.3f} vs BF16 left={bf_left:.3f}")

out_pdf = os.path.join(ROOT, "fig_pareto_6models.pdf")
out_png = os.path.join(ROOT, "fig_pareto_6models.png")
out_jpg = os.path.join(ROOT, "fig_pareto_6models.jpg")
fig.savefig(out_pdf, bbox_inches="tight", pad_inches=0.06)
fig.savefig(out_png, dpi=600, bbox_inches="tight", pad_inches=0.06)
fig.savefig(out_jpg, dpi=300, bbox_inches="tight", pad_inches=0.06)
plt.close(fig)

print(f"Saved {out_pdf}, {out_png}, and {out_jpg} | Mean SCALE-RV=({mean_x['srv']:.2f}b, {srv_acc_str}) | BF16 bar overlaps: {overlaps}")
