import glob, json, os, re, subprocess
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt

ROOT = "/mnt/f/SCALE-RV-audit-fixes"

# ==============================================================================
# 1. Inspect available gemm_large vector dirs & exact mixed-format stride/packing
# ==============================================================================
print("=== 1. Vector dirs & codegen packing check ===")
vdirs = sorted(glob.glob(os.path.join(ROOT, "rtl/vectors/gemm_large*")))
print("  gemm_large dirs:", [os.path.basename(d) for d in vdirs])
for p in sorted(glob.glob(os.path.join(ROOT, "scalerv/*.py"))):
    txt = open(p, encoding="utf-8", errors="ignore").read()
    if "VMX_LD" in txt or "vsetmx" in txt.lower() or "addi" in txt:
        hits = [f"L{i}: {l.strip()[:95]}" for i, l in enumerate(txt.splitlines(), 1)
                if any(k in l for k in ("VMX_LD", "VSETMX", "MXFP4", "16", "32", "scale_addr", "stride"))]
        if hits:
            print(f"  [{os.path.basename(p)}] sample:", hits[:6])

# ==============================================================================
# 2. Fix Figure A1 (fig_sau_waveform_vcd.pdf) on an ACTIVE vmxdotp VCD window
# ==============================================================================
print("\n=== 2. Regenerating Figure A1 (fig_sau_waveform_vcd.pdf) on active vmxdotp window ===")
vcd_path = os.path.join(ROOT, "sim/gemm_large_full_lane_t39_v2.vcd")
if not os.path.exists(vcd_path):
    vcd_path = os.path.join(ROOT, "rtl/build/scalerv_core.vcd")

if os.path.exists(vcd_path):
    # Parse header for signal IDs
    scope = []
    want = {}
    targets = {
        "clk":        ["scalerv_core.clk", "clk"],
        "op_bank":    ["u_sau.op_bank"],
        "lk_hit":     ["u_sau.lk_hit"],
        "lk_tag":     ["u_sau.lk_tag"],
        "touch":      ["u_sau.touch"],
        "fill":       ["u_sau.fill"],
        "fill_scale": ["u_sau.fill_scale"],
        "bc_valid":   ["u_sau.bc_valid"],
        "bc_scale_a": ["u_sau.bc_scale_a"],
        "bc_scale_b": ["u_sau.bc_scale_b"],
        "bc_release": ["u_sau.bc_release"],
        "pf_ok":      ["u_sau.pf_ok"],
        "d_done":     ["scalerv_core.d_done", "d_done"],
    }
    id_to_names = {}
    events = {k: [] for k in targets}
    t_cur = 0
    in_defs = True
    with open(vcd_path, "r", encoding="utf-8", errors="ignore") as f:
        for line in f:
            s = line.strip()
            if not s:
                continue
            if in_defs:
                if s.startswith("$scope"):
                    parts = s.split()
                    if len(parts) >= 3:
                        scope.append(parts[2])
                elif s.startswith("$upscope"):
                    if scope:
                        scope.pop()
                elif s.startswith("$var"):
                    parts = s.split()
                    if len(parts) >= 5:
                        vid, sig = parts[3], parts[4].split("[")[0]
                        full = ".".join(scope + [sig])
                        for k, suffixes in targets.items():
                            if k not in want:
                                for suf in suffixes:
                                    if full.endswith("." + suf) or full == suf:
                                        want[k] = vid
                                        id_to_names.setdefault(vid, []).append(k)
                                        break
                elif s.startswith("$enddefinitions"):
                    in_defs = False
            else:
                if s.startswith("#"):
                    t_cur = int(s[1:])
                elif s[0] in "01xXzZ":
                    val, vid = s[0], s[1:]
                    if vid in id_to_names:
                        for k in id_to_names[vid]:
                            events[k].append((t_cur, val))
                elif s[0] in "bB":
                    parts = s.split()
                    if len(parts) == 2 and parts[1] in id_to_names:
                        val, vid = parts[0][1:], parts[1]
                        for k in id_to_names[vid]:
                            events[k].append((t_cur, val))

    # Estimate clock period
    clk_rise = [t for t, v in events["clk"] if v == "1"]
    clk_period = (clk_rise[2] - clk_rise[1]) if len(clk_rise) > 3 else 10

    # Find first window where lk_hit==1 AND bc_release==1 (or d_done==1) both occur within 30 cycles
    hit_times = [t for t, v in events["lk_hit"] if v == "1" and t > 0]
    rel_times = [t for t, v in events["bc_release"] if v == "1" and t > 0]
    done_times = [t for t, v in events["d_done"] if v == "1" and t > 0]
    bc_times = [t for t, v in events["bc_valid"] if v == "1" and t > 0]
    print(f"  VCD active counts: lk_hit={len(hit_times)}, bc_valid={len(bc_times)}, d_done={len(done_times)}, bc_release={len(rel_times)}")

    t_center = None
    for td in done_times:
        if any(abs(th - td) <= 15 * clk_period for th in hit_times) and any(abs(tr - td) <= 15 * clk_period for tr in rel_times):
            t_center = td
            break
    if t_center is None:
        t_center = (done_times[0] if done_times else (hit_times[0] if hit_times else 100 * clk_period))

    win_cycles = 36
    t_start = max(0, ((t_center // clk_period) - 12) * clk_period)
    t_end = t_start + win_cycles * clk_period
    print(f"  Selected active window: cycles {t_start // clk_period} to {t_end // clk_period} (clk_period={clk_period})")

    def val_at(evs, t):
        v = "0"
        for te, ve in evs:
            if te <= t:
                v = ve
            else:
                break
        return v

    def sample_win(evs, ts, te):
        segs = [(ts, val_at(evs, ts))]
        for t, v in evs:
            if ts < t < te:
                segs.append((t, v))
        segs.append((te, segs[-1][1]))
        return segs

    def fmt_hex(bstr, width_hex=2):
        if any(c in "xXzZ" for c in bstr):
            return "0x??"
        try:
            return f"0x{int(bstr, 2):0{width_hex}X}"
        except ValueError:
            return bstr

    order = [
        ("clk", "clk", False, "#2B3A4A", 0),
        ("op_bank", "op_bank", False, "#2E6F9E", 0),
        ("lk_hit", "lk_hit", False, "#1E7F5C", 0),
        ("lk_tag", "lk_tag [31:0]", True, "#2E6F9E", 8),
        ("touch", "touch", False, "#1E7F5C", 0),
        ("fill", "fill", False, "#B85C19", 0),
        ("fill_scale", "fill_scale [7:0]", True, "#B85C19", 2),
        ("bc_valid", "bc_valid", False, "#48488C", 0),
        ("bc_scale_a", "bc_scale_a [7:0]", True, "#48488C", 2),
        ("bc_scale_b", "bc_scale_b [7:0]", True, "#48488C", 2),
        ("d_done", "d_done", False, "#B83227", 0),
        ("bc_release", "bc_release", False, "#1E7F5C", 0),
        ("pf_ok", "pf_ok (PRED=0)", False, "#6B7280", 0),
    ]

    fig, axes = plt.subplots(len(order), 1, figsize=(11.5, 8.2), sharex=True, gridspec_kw={"hspace": 0.28})
    for ax, (key, label, is_bus, col, whex) in zip(axes, order):
        segs = sample_win(events.get(key, []), t_start, t_end)
        if not is_bus:
            xs, ys = [], []
            for k in range(len(segs) - 1):
                x0 = (segs[k][0] - t_start) / clk_period
                x1 = (segs[k + 1][0] - t_start) / clk_period
                y = 1.0 if segs[k][1] == "1" else 0.0
                xs.extend([x0, x1])
                ys.extend([y, y])
            ax.plot(xs, ys, color=col, lw=1.4)
            ax.fill_between(xs, 0, ys, color=col, alpha=0.14)
            ax.set_ylim(-0.15, 1.25)
        else:
            for k in range(len(segs) - 1):
                x0 = (segs[k][0] - t_start) / clk_period
                x1 = (segs[k + 1][0] - t_start) / clk_period
                if x1 - x0 <= 0:
                    continue
                ax.fill_between([x0, x1], 0.1, 0.9, color=col, alpha=0.16)
                ax.plot([x0, x1, x1, x0, x0], [0.1, 0.1, 0.9, 0.9, 0.1], color=col, lw=0.9)
                if (x1 - x0) >= 2.2:
                    txt = fmt_hex(segs[k][1], whex)
                    if whex == 8 and txt.startswith("0x0000"):
                        txt = "0x" + txt[6:]
                    ax.text((x0 + x1) / 2.0, 0.5, txt, ha="center", va="center", fontsize=7.2, family="monospace", color="#111827")
            ax.set_ylim(0.0, 1.0)
        ax.set_yticks([])
        ax.set_ylabel(label, rotation=0, ha="right", va="center", fontsize=8.8, family="monospace", labelpad=8)
        for sp in ("top", "right", "left", "bottom"):
            ax.spines[sp].set_visible(False)

    axes[-1].spines["bottom"].set_visible(True)
    axes[-1].set_xlim(0, win_cycles)
    axes[-1].set_xlabel(f"Relative Clock Cycles (starting at cycle {t_start // clk_period}, {os.path.basename(vcd_path)})", fontsize=9.5)
    fig.savefig(os.path.join(ROOT, "fig_sau_waveform_vcd.pdf"), bbox_inches="tight")
    fig.savefig(os.path.join(ROOT, "fig_sau_waveform_vcd.png"), dpi=300, bbox_inches="tight")
    plt.close(fig)
    print("  Saved active Figure A1 -> fig_sau_waveform_vcd.pdf")

# ==============================================================================
# 3. Run ASAP7 7nm Gate-Level Verilator + OpenSTA SPEF Power on scalerv_baseline
# ==============================================================================
print("\n=== 3. Running ASAP7 7nm Gate-Level SPEF Power for scalerv_baseline ===")
gl_script = open(os.path.join(ROOT, "run_gatelevel_power_asap7.py"), encoding="utf-8").read()
base_script = gl_script.replace("scalerv_v2", "scalerv_baseline")
base_script = base_script.replace("obj_gl_v2", "obj_gl_baseline")
base_script = base_script.replace("power_gl_", "power_gl_baseline_")
base_script = base_script.replace("gl_mxfp8_k32", "gl_base_mxfp8_k32")
base_script = base_script.replace("gl_full_lane_t39", "gl_base_full_lane_t39")
base_script = base_script.replace("asap7_7nm_gl_power_results.json", "asap7_7nm_baseline_gl_power_results.json")
# Use baseline_mxfp8 workload if present so dot_raw executes cleanly on scalerv_baseline
if os.path.isdir(os.path.join(ROOT, "rtl/vectors/gemm_large_baseline_mxfp8")):
    base_script = base_script.replace('["mxfp8_k32", "full_lane_t39"]', '["baseline_mxfp8"]')
    base_script = base_script.replace("('mxfp8_k32', 'full_lane_t39')", "('baseline_mxfp8',)")
    base_script = base_script.replace("for MODE in mxfp8_k32 full_lane_t39", "for MODE in baseline_mxfp8")
    base_script = base_script.replace("gl_${MODE}", "gl_base_${MODE}")

out_base_py = os.path.join(ROOT, "run_gatelevel_power_asap7_baseline.py")
open(out_base_py, "w", encoding="utf-8").write(base_script)
print(f"  Generated {out_base_py}; launching now...")
subprocess.run(["python3", out_base_py], check=False)

print("\n=== 4. Baseline 7nm OpenSTA Power Reports ===")
for rpt in sorted(glob.glob(os.path.join(ROOT, "asap7_orfs/gate_sim/power_gl_baseline_*.rpt"))):
    print(f"--- {os.path.basename(rpt)} ---")
    for l in open(rpt):
        if any(k in l for k in ("Total", "Group", "Sequential", "Combinational", "Clock")):
            print(" ", l.rstrip())
