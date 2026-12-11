import re
from pathlib import Path
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt

vcd_path = Path("build/scalerv_core.vcd")
scope = []
signals = {}  # id -> (full_name, width)
top_core_sigs = []

with vcd_path.open("r", errors="ignore") as f:
    for line in f:
        s = line.strip()
        if s.startswith("$scope"):
            scope.append(s.split()[2])
        elif s.startswith("$upscope"):
            if scope:
                scope.pop()
        elif s.startswith("$var"):
            parts = s.split()
            width = int(parts[2])
            vid = parts[3]
            name = parts[4]
            full = ".".join(scope + [name])
            if vid not in signals:
                signals[vid] = (full, width)
            # Capture direct signals of the core instance (depth 2: tb.<dut>.<sig>)
            if len(scope) == 2 and width <= 32:
                top_core_sigs.append((vid, name, width))
        elif s.startswith("$enddefinitions"):
            break

# Deduplicate by signal name, prioritize clk/rst_n then up to 10 key signals
seen = set()
ordered = []
for priority in ("clk", "rst_n", "halted", "done"):
    for vid, name, w in top_core_sigs:
        if name == priority and name not in seen:
            ordered.append((vid, name, w))
            seen.add(name)

# Collect transitions for candidate signals in the first 600ns (60 cycles @ 10ns)
cand_ids = {vid for vid, _, _ in top_core_sigs}
events = {vid: [] for vid in cand_ids}
t = 0
T_MAX = 600_000  # 600 ns in 1ps timescale

with vcd_path.open("r", errors="ignore") as f:
    in_body = False
    for line in f:
        s = line.strip()
        if not in_body:
            if s.startswith("$enddefinitions"):
                in_body = True
            continue
        if not s:
            continue
        if s[0] == "#":
            t = int(s[1:])
            if t > T_MAX:
                break
        elif s[0] in "01xzXZ":
            vid = s[1:]
            if vid in events:
                events[vid].append((t, s[0]))
        elif s[0] in "bB":
            parts = s.split()
            if len(parts) == 2 and parts[1] in events:
                events[parts[1]].append((t, parts[0][1:]))

# Pick the most active non-trivial signals after priority pins
active = sorted(
    [(len(events[vid]), vid, name, w) for vid, name, w in top_core_sigs if name not in seen and len(events[vid]) > 1],
    reverse=True,
)
for _, vid, name, w in active[:10]:
    if name not in seen:
        ordered.append((vid, name, w))
        seen.add(name)

# Plot window: 0 to 400 ns
t_start, t_end = 0, 400_000
fig, axes = plt.subplots(len(ordered), 1, figsize=(13, 0.72 * len(ordered) + 1.0), sharex=True, constrained_layout=True)
if len(ordered) == 1:
    axes = [axes]

for ax, (vid, name, w) in zip(axes, ordered):
    ev = events[vid]
    ax.set_ylabel(f"{name}\n[{w}b]" if w > 1 else name, rotation=0, ha="right", va="center", fontsize=8, labelpad=8)
    ax.set_yticks([])
    ax.set_xlim(t_start / 1000.0, t_end / 1000.0)
    ax.set_ylim(-0.2, 1.2)
    ax.spines["top"].set_visible(False)
    ax.spines["right"].set_visible(False)

    if not ev:
        continue
    if w == 1:
        xs, ys = [], []
        last_v = 0
        for ts, val in ev:
            if ts > t_end:
                break
            v = 1 if val == "1" else 0
            xs.extend([ts / 1000.0, ts / 1000.0])
            ys.extend([last_v, v])
            last_v = v
        xs.append(t_end / 1000.0)
        ys.append(last_v)
        ax.plot(xs, ys, color="#1f77b4", linewidth=1.2)
        ax.fill_between(xs, 0, ys, step="post", alpha=0.12, color="#1f77b4")
    else:
        # Bus waveform with hex labels
        pts = [(ts / 1000.0, val) for ts, val in ev if ts <= t_end]
        for idx, (ts_ns, val) in enumerate(pts):
            nxt = pts[idx + 1][0] if idx + 1 < len(pts) else t_end / 1000.0
            ax.plot([ts_ns, nxt], [1, 1], color="#2ca02c", linewidth=1.0)
            ax.plot([ts_ns, nxt], [0, 0], color="#2ca02c", linewidth=1.0)
            ax.plot([ts_ns, ts_ns], [0, 1], color="#2ca02c", linewidth=1.0)
            if (nxt - ts_ns) >= 18.0:
                lbl = f"0x{int(val, 2):X}" if set(val) <= {"0", "1"} else val[:8]
                ax.text((ts_ns + nxt) / 2.0, 0.5, lbl, ha="center", va="center", fontsize=6.5, family="monospace")

axes[0].set_title("SCALE-RV RTL Simulation Waveform (gemm_mxfp8_k32, 0-400 ns)", fontsize=11, fontweight="bold")
axes[-1].set_xlabel("Simulation Time (ns)")
out = Path("build/scalerv_waveform.png")
fig.savefig(out, dpi=600)
print(f"Saved {out} ({len(ordered)} signals plotted)")
