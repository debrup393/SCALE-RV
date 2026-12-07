import re
from pathlib import Path
import matplotlib.pyplot as plt
from matplotlib.patches import Polygon

plt.rcParams.update({
    "font.family": "sans-serif",
    "font.sans-serif": ["Arial", "DejaVu Sans", "Liberation Sans"],
    "font.size": 12,
})

CANDIDATE_VCDS = [
    Path("sim/gemm_large_full_lane_t39_v2.vcd"),
    Path("rtl/build/scalerv_core.vcd"),
    Path("sim/gemm_large_mxfp8_k32_v2.vcd"),
]

# (Display Label, list of candidate signal names in priority order, is_bus)
TARGETS = [
    ("clk",          ["u_sau.clk", "clk"], False),
    ("lk_tag",       ["u_sau.lk_tag", "s_lk_tag", "lk_tag"], True),
    ("lk_hit",       ["u_sau.lk_hit", "s_lk_hit", "s_lk_hit_raw", "lk_hit"], False),
    ("bc_valid",     ["u_sau.bc_valid", "bc_valid"], False),
    ("bc_scale_a",   ["u_sau.bc_scale_a", "bc_scale_a"], True),
    ("bc_scale_b",   ["u_sau.bc_scale_b", "bc_scale_b"], True),
    ("pf_ok",        ["u_sau.pf_ok", "s_pf_ok", "pf_ok"], False),
    ("bc_release",   ["u_sau.bc_release", "bc_release"], False),
]

def parse_header(vcd_path):
    scope = []
    signals = []  # (full_path, short_name, width, code)
    timescale = "1ns"
    with vcd_path.open("r", encoding="utf-8", errors="ignore") as f:
        in_ts = False
        for line in f:
            s = line.strip()
            if not s:
                continue
            if in_ts:
                if "$end" in s:
                    ts = s.replace("$end", "").strip()
                    if ts:
                        timescale = ts
                    in_ts = False
                else:
                    timescale = s
                continue
            if s.startswith("$timescale"):
                rest = s.replace("$timescale", "").replace("$end", "").strip()
                if rest:
                    timescale = rest
                else:
                    in_ts = True
            elif s.startswith("$scope"):
                toks = s.split()
                if len(toks) >= 3:
                    scope.append(toks[2])
            elif s.startswith("$upscope"):
                if scope:
                    scope.pop()
            elif s.startswith("$var"):
                toks = s.split()
                if len(toks) >= 5:
                    width = int(toks[2])
                    code = toks[3]
                    ref = re.sub(r"\[.*\]", "", toks[4])
                    full = ".".join(scope + [ref])
                    signals.append((full, ref, width, code))
            elif s.startswith("$enddefinitions"):
                break
    return signals, timescale

def match_signals(signals):
    matched = {}
    for label, cands, is_bus in TARGETS:
        found = None
        for cand in cands:
            for full, ref, width, code in signals:
                if full.endswith("." + cand) or full == cand or ref == cand:
                    found = (full, width, code, is_bus)
                    break
            if found:
                break
        if found:
            matched[label] = found
    return matched

def extract_traces(vcd_path, matched):
    code_to_labels = {}
    for label, (_, _, code, _) in matched.items():
        code_to_labels.setdefault(code, []).append(label)

    traces = {label: [] for label in matched}
    cur_t = 0
    in_body = False
    trigger_t = None
    clk_edges = []
    clk_prev = None
    stop_t = None

    with vcd_path.open("r", encoding="utf-8", errors="ignore") as f:
        for line in f:
            s = line.strip()
            if not s:
                continue
            if not in_body:
                if s.startswith("$enddefinitions"):
                    in_body = True
                continue
            c0 = s[0]
            if c0 == "#":
                cur_t = int(s[1:])
                if stop_t is not None and cur_t > stop_t:
                    break
            elif c0 in "01xXzZ":
                code = s[1:]
                if code in code_to_labels:
                    val = c0.lower()
                    for lbl in code_to_labels[code]:
                        traces[lbl].append((cur_t, val))
                        if lbl == "clk":
                            if clk_prev == "0" and val == "1":
                                clk_edges.append(cur_t)
                            clk_prev = val
                        if trigger_t is None and lbl in ("bc_valid", "lk_hit", "pf_ok") and val == "1" and cur_t > 0:
                            trigger_t = cur_t
                            period = (clk_edges[-1] - clk_edges[-2]) if len(clk_edges) >= 2 else 10
                            stop_t = trigger_t + 16 * period
            elif c0 in "bB":
                parts = s.split()
                if len(parts) == 2 and parts[1] in code_to_labels:
                    val = parts[0][1:].lower()
                    for lbl in code_to_labels[parts[1]]:
                        traces[lbl].append((cur_t, val))
    return traces, clk_edges, trigger_t

def fmt_hex(bits):
    if any(ch in "xz" for ch in bits):
        return "X"
    return f"0x{int(bits, 2):X}"

def sample_window(trace, t0, t1):
    # Return list of (t_start, t_end, val) clipped to [t0, t1]
    val = "x"
    pts = []
    for t, v in trace:
        if t <= t0:
            val = v
        elif t < t1:
            pts.append((t, v))
        else:
            break
    segs = []
    prev_t = t0
    for t, v in pts:
        if t > prev_t:
            segs.append((prev_t, t, val))
        val = v
        prev_t = t
    if prev_t < t1:
        segs.append((prev_t, t1, val))
    return segs

chosen = None
for vcd in CANDIDATE_VCDS:
    if not vcd.exists():
        continue
    sigs, ts = parse_header(vcd)
    matched = match_signals(sigs)
    print(f"Checked {vcd}: matched {len(matched)}/{len(TARGETS)} signals -> {list(matched.keys())}")
    if len(matched) >= 5 and "clk" in matched:
        traces, clk_edges, trig_t = extract_traces(vcd, matched)
        if trig_t is not None and len(clk_edges) >= 4:
            chosen = (vcd, ts, matched, traces, clk_edges, trig_t)
            break

if chosen is None:
    raise SystemExit("No VCD had active SAU signals. Inspect signals with: grep '\\$var' rtl/build/scalerv_core.vcd | head -n 40")

vcd, ts, matched, traces, clk_edges, trig_t = chosen
period = clk_edges[-1] - clk_edges[-2]
# Align window cleanly on rising clock edges around trigger_t
idx = min(range(len(clk_edges)), key=lambda i: abs(clk_edges[i] - trig_t))
start_i = max(0, idx - 2)
end_i = min(len(clk_edges) - 1, start_i + 12)
t0, t1 = clk_edges[start_i], clk_edges[end_i]
print(f"Plotting {vcd} window [{t0}, {t1}] (period={period}, timescale={ts}, trigger={trig_t})")

ordered_labels = [lbl for lbl, _, _ in TARGETS if lbl in matched]
n = len(ordered_labels)
fig, ax = plt.subplots(figsize=(13.5, 1.05 * n + 1.2))
fig.patch.set_facecolor("white")

colors_1b = {
    "clk": "#111827",
    "lk_hit": "#1D4ED8",
    "bc_valid": "#15803D",
    "pf_ok": "#C2410C",
    "bc_release": "#B91C1C",
}
colors_bus = {
    "lk_tag": ("#DBEAFE", "#1E40AF"),
    "bc_scale_a": ("#DCFCE7", "#166534"),
    "bc_scale_b": ("#FEF3C7", "#92400E"),
}

# Vertical clock-cycle guides
cycle_edges = [e for e in clk_edges if t0 <= e <= t1]
for ci, ce in enumerate(cycle_edges):
    ax.axvline(ce, color="#CBD5E1", linestyle="--", linewidth=0.9, zorder=1)
    if ci < len(cycle_edges) - 1:
        ax.text(0.5 * (ce + cycle_edges[ci + 1]), n + 0.15, f"C{ci}",
                ha="center", va="bottom", fontsize=11, fontweight="bold", color="#334155")

for row_idx, lbl in enumerate(ordered_labels):
    y_base = (n - 1 - row_idx) + 0.2
    h = 0.56
    _, width, _, is_bus = matched[lbl]
    segs = sample_window(traces[lbl], t0, t1)

    if not is_bus and width == 1:
        col = colors_1b.get(lbl, "#1F2937")
        xs, ys = [], []
        for s_t, e_t, v in segs:
            y = y_base + (h if v == "1" else 0.0)
            xs.extend([s_t, e_t])
            ys.extend([y, y])
        ax.plot(xs, ys, color=col, linewidth=2.0, zorder=3)
    else:
        fc, ec = colors_bus.get(lbl, ("#F1F5F9", "#334155"))
        slope = 0.08 * period
        for s_t, e_t, v in segs:
            dur = e_t - s_t
            sl = min(slope, dur * 0.25)
            ym = y_base + h * 0.5
            poly = Polygon([
                (s_t, ym), (s_t + sl, y_base + h), (e_t - sl, y_base + h),
                (e_t, ym), (e_t - sl, y_base), (s_t + sl, y_base)
            ], closed=True, facecolor=fc, edgecolor=ec, linewidth=1.4, zorder=3)
            ax.add_patch(poly)
            if dur >= 0.65 * period:
                ax.text(0.5 * (s_t + e_t), ym, fmt_hex(v),
                        ha="center", va="center", fontsize=9.5,
                        fontweight="bold", color=ec, zorder=4)

    ax.text(t0 - 0.22 * period, y_base + h * 0.5, lbl,
            ha="right", va="center", fontsize=12, fontfamily="monospace",
            fontweight="bold", color="#0F172A")

ax.set_xlim(t0 - 0.1 * period, t1 + 0.1 * period)
ax.set_ylim(-0.1, n + 0.65)
ax.set_yticks([])
ax.set_xlabel(f"Verilator Simulation Time ({ts}) — Source: {vcd.name}", fontsize=12.5, fontweight="bold", labelpad=8)
ax.set_title("Measured SCALE-RV Scale-Aware Unit (u_sau) RTL Waveform Trace", fontsize=14.5, fontweight="bold", pad=16)
for sp in ("top", "right", "left"):
    ax.spines[sp].set_visible(False)

plt.tight_layout()
plt.savefig("fig_sau_waveform_vcd.png", dpi=600, bbox_inches="tight", facecolor="white")
plt.savefig("fig_sau_waveform_vcd.pdf", bbox_inches="tight", facecolor="white")
print("Saved fig_sau_waveform_vcd.png (600 DPI) and fig_sau_waveform_vcd.pdf")
