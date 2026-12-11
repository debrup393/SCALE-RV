#!/usr/bin/env python3
import os
import numpy as np
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt

ROOT = "/mnt/f/SCALE-RV-audit-fixes"

N_TOTAL = 1_543_714_304.0
N_LM    = 233_373_696.0
N_QUANT = N_TOTAL - N_LM
FLOPS_PER_TOK = 2.0 * N_TOTAL
FLOPS_PER_CYC_CORE = 64.0          # 32 MACs/cycle/core (ideal 100% util)
ETA_RTL = 32_768.0 / 473_022.0     # 6.927% measured Verilator RTL MAC duty cycle

CORES = np.array([1, 2, 4, 8, 16, 32, 64], dtype=float)

GB_PER_TOK = {
    "BF16 (16.0b)":       (N_TOTAL * 16.0 / 8.0) / 1e9,
    "MXFP8 (8.25b)":      (N_QUANT * 8.25 + N_LM * 16.0) / 8.0 / 1e9,
    "MXFP6 (6.25b)":      (N_QUANT * 6.25 + N_LM * 16.0) / 8.0 / 1e9,
    "SCALE-RV (4.30b+h)": (N_QUANT * 4.2969 + N_LM * 16.0) / 8.0 / 1e9,
    "NVFP4 (4.50b+h)":    (N_QUANT * 4.50 + N_LM * 16.0) / 8.0 / 1e9,
}

SERIES = [
    ("SCALE-RV (4.30b+h)", "#0072B2", "o", "-",  2.4),
    ("NVFP4 (4.50b+h)",    "#CC79A7", "s", "--", 1.7),
    ("MXFP6 (6.25b)",      "#009E73", "^", "-.", 1.7),
    ("MXFP8 (8.25b)",      "#E69F00", "D", ":",  1.8),
    ("BF16 (16.0b)",       "#525252", "x", "-",  1.6),
]

def curve(f_hz: float, bw_gbps: float, gb_tok: float, eta: float = 1.0) -> np.ndarray:
    comp = (CORES * f_hz * FLOPS_PER_CYC_CORE * eta) / FLOPS_PER_TOK
    mem  = bw_gbps / gb_tok
    return np.minimum(comp, mem)

plt.rcParams.update({"font.family": "DejaVu Sans", "pdf.fonttype": 42, "ps.fonttype": 42})
fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(13.4, 5.0))

# Panel (a): Edge LPDDR5 (102 GB/s) @ 59.93 MHz
for name, col, mk, ls, lw in SERIES:
    ax1.plot(CORES, curve(59.93e6, 102.0, GB_PER_TOK[name], 1.0),
             color=col, marker=mk, linestyle=ls, lw=lw, markersize=5.5, label=name)
y_rtl_a = curve(59.93e6, 102.0, GB_PER_TOK["SCALE-RV (4.30b+h)"], ETA_RTL)
ax1.plot(CORES, y_rtl_a, color="#D55E00", marker="v", linestyle="--", lw=2.0, markersize=5.5,
         label="SCALE-RV @ 6.93% RTL util.")

ax1.annotate(
    f"Measured 6.93% RTL util.\n({y_rtl_a[-1]:.1f} tok/s @ 64 cores)",
    xy=(64.0, y_rtl_a[-1]), xytext=(10.5, 16.5),
    fontsize=8.3, fontweight="bold", color="#D55E00",
    bbox=dict(boxstyle="round,pad=0.22", facecolor="white", edgecolor="#D55E00", alpha=0.92),
    arrowprops=dict(arrowstyle="->", color="#D55E00", lw=1.0),
)
ax1.set_title("(a) Edge LPDDR5 (102 GB/s) @ 59.93 MHz (Meas.)", fontsize=11.6, pad=9)
ax1.set_xlabel("Number of SCALE-RV Vector Cores", fontsize=10.8)
ax1.set_ylabel("Decode Throughput (tokens/s)", fontsize=10.8)
ax1.set_xscale("log", base=2)
ax1.set_xticks(CORES)
ax1.set_xticklabels([str(int(c)) for c in CORES])
ax1.set_ylim(0, 105)
ax1.grid(True, linestyle="--", alpha=0.35)
ax1.spines["top"].set_visible(False)
ax1.spines["right"].set_visible(False)
ax1.legend(loc="upper left", frameon=True, facecolor="white", framealpha=0.90, fontsize=8.3)

# Panel (b): Server HBM3 (1,200 GB/s) @ 1.0 GHz
for name, col, mk, ls, lw in SERIES:
    ax2.plot(CORES, curve(1.0e9, 1200.0, GB_PER_TOK[name], 1.0),
             color=col, marker=mk, linestyle=ls, lw=lw, markersize=5.5, label=name)
y_rtl_b = curve(1.0e9, 1200.0, GB_PER_TOK["SCALE-RV (4.30b+h)"], ETA_RTL)
ax2.plot(CORES, y_rtl_b, color="#D55E00", marker="v", linestyle="--", lw=2.0, markersize=5.5,
         label="SCALE-RV @ 6.93% RTL util.")

ax2.annotate(
    "SCALE-RV HBM3 cap (100% util.)\n1,025 tok/s (~49–50 cores)",
    xy=(50.0, 1025.2), xytext=(10.0, 1145.0),
    fontsize=8.3, fontweight="bold", color="#0072B2",
    bbox=dict(boxstyle="round,pad=0.22", facecolor="white", edgecolor="#0072B2", alpha=0.92),
    arrowprops=dict(arrowstyle="->", color="#0072B2", lw=1.0),
)
ax2.annotate(
    f"6.93% RTL util. ({y_rtl_b[-1]:.1f} tok/s @ 64c)",
    xy=(64.0, y_rtl_b[-1]), xytext=(8.0, 195.0),
    fontsize=8.3, fontweight="bold", color="#D55E00",
    bbox=dict(boxstyle="round,pad=0.22", facecolor="white", edgecolor="#D55E00", alpha=0.92),
    arrowprops=dict(arrowstyle="->", color="#D55E00", lw=1.0),
)
ax2.set_title("(b) Server HBM3 (1,200 GB/s) @ 1.0 GHz (Proj.)", fontsize=11.6, pad=9)
ax2.set_xlabel("Number of SCALE-RV Vector Cores", fontsize=10.8)
ax2.set_ylabel("Decode Throughput (tokens/s)", fontsize=10.8)
ax2.set_xscale("log", base=2)
ax2.set_xticks(CORES)
ax2.set_xticklabels([str(int(c)) for c in CORES])
ax2.set_ylim(0, 1420)
ax2.grid(True, linestyle="--", alpha=0.35)
ax2.spines["top"].set_visible(False)
ax2.spines["right"].set_visible(False)

plt.tight_layout(w_pad=2.2)
fig.savefig(os.path.join(ROOT, "fig_roofline_scaling.pdf"), bbox_inches="tight", pad_inches=0.06)
fig.savefig(os.path.join(ROOT, "fig_roofline_scaling.png"), dpi=600, bbox_inches="tight", pad_inches=0.06)
plt.close(fig)
print(f"Fig 6 updated: 6.93% RTL util @ 64c -> LPDDR5={y_rtl_a[-1]:.2f} tok/s, HBM3={y_rtl_b[-1]:.2f} tok/s")
