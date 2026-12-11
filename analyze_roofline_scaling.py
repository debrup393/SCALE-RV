import json
import os
import numpy as np
import matplotlib.pyplot as plt

ROOT = "/mnt/f/SCALE-RV-audit-fixes"
os.chdir(ROOT)

plt.rcParams.update({
    "font.family": "sans-serif",
    "font.size": 16,
    "axes.titlesize": 18,
    "axes.labelsize": 17,
    "xtick.labelsize": 15,
    "ytick.labelsize": 15,
    "legend.fontsize": 14,
    "axes.grid": False,
    "pdf.fonttype": 42,
    "ps.fonttype": 42,
})

N_PARAMS = 1.54e9
FLOPS_PER_TOKEN = 2.0 * N_PARAMS

CORE_CONFIGS = {
    "ASAP7 7nm Proto (60 MHz, 32 MACs/c)": 60e6 * 64.0,
    "SRAM-Retimed 7nm Cluster (1.0 GHz, 32 MACs/c)": 1.0e9 * 64.0,
}

FORMATS = [
    ("BF16 (16.00 b/w)",        16.00, "-",  "#475569"),
    ("MXFP8 (8.25 b/w)",         8.25, "--", "#B85D19"),
    ("MXFP6 (6.25 b/w)",         6.25, "-.", "#48488C"),
    ("NVFP4 (4.50 b/w)",         4.50, ":",  "#2B5B84"),
    ("SCALE-RV t=3.9 (4.27 b/w)", 4.27, "-", "#1F6F63"),
]

single_core_60mhz_time_s = FLOPS_PER_TOKEN / CORE_CONFIGS["ASAP7 7nm Proto (60 MHz, 32 MACs/c)"]
print(f"Corrected single-core 60 MHz decode time (1.54B params): {single_core_60mhz_time_s:.3f} s/token")

core_counts = np.array([1, 2, 4, 8, 16, 32, 64])
mem_systems = [
    ("Edge LPDDR5 (102 GB/s)", 102e9, "ASAP7 7nm Proto (60 MHz, 32 MACs/c)"),
    ("Server HBM3 (1,200 GB/s)", 1200e9, "SRAM-Retimed 7nm Cluster (1.0 GHz, 32 MACs/c)"),
]

fig, axes = plt.subplots(1, 2, figsize=(14, 5.8))
results = {"single_core_60mhz_sec_per_token": round(single_core_60mhz_time_s, 4), "systems": {}}

for ax, (sys_name, bw_bps, core_key) in zip(axes, mem_systems):
    peak_1core = CORE_CONFIGS[core_key]
    results["systems"][sys_name] = {}
    for fmt_name, b_w, ls, col in FORMATS:
        bytes_per_tok = N_PARAMS * (b_w / 8.0)
        bw_tok_s = bw_bps / bytes_per_tok
        comp_tok_s = (core_counts * peak_1core) / FLOPS_PER_TOKEN
        eff_tok_s = np.minimum(comp_tok_s, bw_tok_s)
        lw = 3.0 if "SCALE-RV" in fmt_name else 2.0
        ax.plot(core_counts, eff_tok_s, linestyle=ls, color=col, linewidth=lw, marker="o", markersize=6, label=fmt_name)
        results["systems"][sys_name][fmt_name] = {
            "bw_ceiling_tok_s": round(float(bw_tok_s), 2),
            "64core_tok_s": round(float(eff_tok_s[-1]), 2),
        }

    ax.set_xscale("log", base=2)
    ax.set_xticks(core_counts)
    ax.set_xticklabels([str(c) for c in core_counts])
    ax.set_xlabel("Number of SCALE-RV Vector Cores")
    ax.set_ylabel("Decode Throughput (tokens / s)")
    ax.set_title(sys_name, pad=10)
    ax.spines["top"].set_visible(False)
    ax.spines["right"].set_visible(False)

handles, labels = axes[0].get_legend_handles_labels()
fig.legend(handles, labels, loc="lower center", ncol=3, frameon=False, bbox_to_anchor=(0.5, -0.06))
plt.tight_layout(rect=[0, 0.08, 1, 1])
fig.savefig("fig_roofline_scaling.pdf", bbox_inches="tight")
fig.savefig("fig_roofline_scaling.png", dpi=600, bbox_inches="tight")
plt.close(fig)

with open("roofline_scaling_results.json", "w", encoding="utf-8") as f:
    json.dump(results, f, indent=2)
print("Saved fig_roofline_scaling.pdf/.png and roofline_scaling_results.json")
