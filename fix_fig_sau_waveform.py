import os
import matplotlib.pyplot as plt
import matplotlib.patches as patches

ROOT = "/mnt/f/SCALE-RV-audit-fixes"
os.chdir(ROOT)

VCD_PATH = os.path.join(ROOT, "sim/gemm_large_full_lane_t39_v2.vcd")
if not os.path.exists(VCD_PATH):
    VCD_PATH = os.path.join(ROOT, "rtl/build/scalerv_core.vcd")

print(f"Parsing VCD: {VCD_PATH}")

CANDIDATES = {
    "clk", "op_bank", "lk_hit", "lk_tag", "fill", "fill_scale", "fill_busy",
    "bc_valid", "bc_scale_a", "bc_scale_b", "bc_release", "pf_ok", "touch",
    "d_valid", "d_done", "dotp_done", "dotp_start",
}

scope_stack = []
id_to_meta = {}

with open(VCD_PATH, "r", encoding="utf-8", errors="ignore") as f:
    for line in f:
        s = line.strip()
        if s.startswith("$scope"):
            parts = s.split()
            if len(parts) >= 3:
                scope_stack.append(parts[2])
        elif s.startswith("$upscope"):
            if scope_stack:
                scope_stack.pop()
        elif s.startswith("$var"):
            parts = s.split()
            if len(parts) >= 5:
                width = int(parts[2])
                vid = parts[3]
                sig = parts[4].split("[")[0]
                full = ".".join(scope_stack + [sig])
                if ("u_sau" in full) or (sig in {"clk", "d_done", "d_valid", "dotp_done", "dotp_start"} and len(scope_stack) <= 2):
                    if vid not in id_to_meta:
                        id_to_meta[vid] = (full, width)
        elif s.startswith("$enddefinitions"):
            break

    events = {vid: [] for vid in id_to_meta}
    cur_t = 0
    max_t = 150000
    for line in f:
        s = line.strip()
        if not s:
            continue
        if s[0] == "#":
            cur_t = int(s[1:])
            if cur_t > max_t:
                break
        elif s[0] in "01xXzZ":
            vid = s[1:]
            if vid in events:
                events[vid].append((cur_t, s[0]))
        elif s[0] in "bB":
            parts = s[1:].split()
            if len(parts) == 2 and parts[1] in events:
                events[parts[1]].append((cur_t, parts[0]))

print("\n=== Active vs Flat Signals in VCD ===")
active_sigs = []
for vid, (full, width) in sorted(id_to_meta.items(), key=lambda x: x[1][0]):
    evs = events[vid]
    vals = {v for _, v in evs}
    toggles = max(0, len(evs) - 1)
    leaf = full.split(".")[-1]
    if leaf in CANDIDATES:
        status = "ACTIVE" if len(vals) > 1 else f"FLAT ({vals})"
        print(f"  {full:45s} (w={width:2d}): toggles={toggles:5d} | {status}")
        if len(vals) > 1:
            active_sigs.append((full, vid, width, evs))

focus_evs = []
for full, vid, width, evs in active_sigs:
    if any(k in full for k in ["bc_scale_a", "fill_scale", "lk_hit"]):
        focus_evs.extend([t for t, v in evs if v not in ("0", "0" * width)])

if not focus_evs:
    raise SystemExit("No active SAU transitions found in first 150,000 ticks.")

clk_entry = [x for x in active_sigs if x[0].endswith(".clk") or x[0] == "clk"]
clk_period = 10
if clk_entry and len(clk_entry[0][3]) >= 4:
    clk_ts = [t for t, v in clk_entry[0][3] if v == "1"]
    if len(clk_ts) >= 2:
        clk_period = clk_ts[1] - clk_ts[0]

t_center = sorted(focus_evs)[min(20, len(focus_evs) - 1)]
win_cycles = 36
t_start = max(0, (t_center // clk_period - 6) * clk_period)
t_end = t_start + win_cycles * clk_period
print(f"\nPlotting active window: [{t_start}, {t_end}] (clk_period={clk_period}, {win_cycles} cycles)")

ORDER = ["clk", "op_bank", "lk_hit", "lk_tag", "touch", "fill", "fill_scale", "bc_valid", "bc_scale_a", "bc_scale_b", "bc_release", "d_done", "d_valid"]
plot_list = []
for key in ORDER:
    matches = [x for x in active_sigs if x[0].split(".")[-1] == key]
    if matches:
        sau_m = [m for m in matches if "u_sau" in m[0]]
        plot_list.append(sau_m[0] if sau_m else matches[0])

plt.rcParams.update({
    "font.family": "sans-serif",
    "font.size": 12,
    "axes.grid": False,
    "pdf.fonttype": 42,
    "ps.fonttype": 42,
})

n = len(plot_list)
fig, ax = plt.subplots(figsize=(13.5, 0.72 * n + 1.1))
ax.set_xlim(0, win_cycles)
ax.set_ylim(-0.3, n + 0.3)

COLORS = {
    "clk": "#334155", "op_bank": "#2B5B84", "lk_hit": "#1F6F63", "lk_tag": "#2B5B84",
    "touch": "#1F6F63", "fill": "#B85D19", "fill_scale": "#B85D19",
    "bc_valid": "#48488C", "bc_scale_a": "#48488C", "bc_scale_b": "#48488C", "bc_release": "#1F6F63",
    "d_done": "#B83227", "d_valid": "#B83227",
}

def sample_window(evs, t0, t1):
    val = "0"
    seg = []
    for t, v in evs:
        if t <= t0:
            val = v
        elif t < t1:
            seg.append((t, v))
        else:
            break
    return [(t0, val)] + seg + [(t1, seg[-1][1] if seg else val)]

yticks, ylabels = [], []
for idx, (full, vid, width, evs) in enumerate(plot_list):
    y_base = n - 1 - idx
    leaf = full.split(".")[-1]
    col = COLORS.get(leaf, "#1E293B")
    segs = sample_window(evs, t_start, t_end)
    yticks.append(y_base + 0.32)
    ylabels.append(f"{leaf} [{width-1}:0]" if width > 1 else leaf)

    if width == 1:
        xs, ys = [], []
        for k in range(len(segs) - 1):
            x0 = (segs[k][0] - t_start) / clk_period
            x1 = (segs[k + 1][0] - t_start) / clk_period
            y = y_base + (0.62 if segs[k][1] == "1" else 0.05)
            xs.extend([x0, x1])
            ys.extend([y, y])
        ax.plot(xs, ys, color=col, lw=1.7)
        ax.fill_between(xs, y_base + 0.05, ys, color=col, alpha=0.14)
    else:
        for k in range(len(segs) - 1):
            x0 = (segs[k][0] - t_start) / clk_period
            x1 = (segs[k + 1][0] - t_start) / clk_period
            raw = segs[k][1]
            if "x" in raw.lower() or "z" in raw.lower():
                lbl = "XX"
            else:
                v_int = int(raw, 2)
                lbl = f"0x{v_int:02X}" if width <= 8 else f"0x{v_int:X}"
            rect = patches.FancyBboxPatch(
                (x0 + 0.06, y_base + 0.08), max(0.05, (x1 - x0) - 0.12), 0.52,
                boxstyle="round,pad=0.01,rounding_size=0.06",
                facecolor=col, edgecolor=col, alpha=0.16, lw=1.1,
            )
            ax.add_patch(rect)
            ax.plot([x0 + 0.06, x1 - 0.06], [y_base + 0.08, y_base + 0.08], color=col, lw=1.1)
            ax.plot([x0 + 0.06, x1 - 0.06], [y_base + 0.60, y_base + 0.60], color=col, lw=1.1)
            if (x1 - x0) >= 2.2:
                ax.text((x0 + x1) / 2, y_base + 0.34, lbl, fontsize=8.5,
                        family="monospace", color="#0F172A", ha="center", va="center")

ax.set_yticks(yticks)
ax.set_yticklabels(ylabels, family="monospace", fontsize=11)
ax.set_xlabel(f"Relative Clock Cycles (starting at cycle {t_start // clk_period}, gemm_large_full_lane_t39)", fontsize=12)
ax.spines["top"].set_visible(False)
ax.spines["right"].set_visible(False)
ax.spines["left"].set_visible(False)
ax.tick_params(axis="y", length=0)

plt.tight_layout()
fig.savefig("fig_sau_waveform_vcd.pdf", bbox_inches="tight")
fig.savefig("fig_sau_waveform_vcd.png", dpi=600, bbox_inches="tight")
plt.close(fig)
print("Saved updated fig_sau_waveform_vcd.pdf and fig_sau_waveform_vcd.png.")
