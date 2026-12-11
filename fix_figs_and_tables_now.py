import json
import os
import shutil
import subprocess
from typing import Dict, List, Tuple

import numpy as np
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt

ROOT = "/mnt/f/SCALE-RV-audit-fixes"
BACKUP_DIR = os.path.join(ROOT, "backup_pre_deepreview_figs")

MODELS = [
    ("Qwen2.5-1.5B",    "Qwen/Qwen2.5-1.5B"),
    ("Qwen3-1.7B-Base", "Qwen/Qwen3-1.7B-Base"),
    ("SmolLM2-1.7B",    "HuggingFaceTB/SmolLM2-1.7B"),
    ("Llama-3.2-1B",    "unsloth/Llama-3.2-1B"),
    ("Gemma-3-1B",      "unsloth/gemma-3-1b-pt"),
    ("OLMo-2-1B",       "allenai/OLMo-2-0425-1B"),
]


def backup_file(path: str):
    if os.path.exists(path):
        os.makedirs(BACKUP_DIR, exist_ok=True)
        dst = os.path.join(BACKUP_DIR, os.path.basename(path))
        if not os.path.exists(dst):
            shutil.copy2(path, dst)


# 1. Regenerate active Figure A1 (fig_sau_waveform_vcd.pdf)
def regenerate_fig_a1() -> Dict:
    print("=== 1. Regenerating Figure A1 (active vmxdotp VCD window) ===")
    vcd_path = os.path.join(ROOT, "sim", "gemm_large_full_lane_t39_v2.vcd")
    if not os.path.exists(vcd_path):
        vcd_path = os.path.join(ROOT, "rtl", "build", "scalerv_core.vcd")
    if not os.path.exists(vcd_path):
        print("WARNING: No RTL VCD found.")
        return {}

    backup_file(os.path.join(ROOT, "fig_sau_waveform_vcd.pdf"))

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
        "d_done":     ["scalerv_core.d_done", "d_done"],
        "bc_release": ["u_sau.bc_release"],
        "pf_ok":      ["u_sau.pf_ok"],
    }
    scope: List[str] = []
    want: Dict[str, str] = {}
    id_to_names: Dict[str, List[str]] = {}
    events: Dict[str, List[Tuple[int, str]]] = {k: [] for k in targets}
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

    clk_rise = [t for t, v in events["clk"] if v == "1"]
    clk_period = (clk_rise[2] - clk_rise[1]) if len(clk_rise) > 3 else 10

    hit_times = [t for t, v in events["lk_hit"] if v == "1" and t > 0]
    bc_times = [t for t, v in events["bc_valid"] if v == "1" and t > 0]
    done_times = [t for t, v in events["d_done"] if v == "1" and t > 0]
    rel_times = [t for t, v in events["bc_release"] if v == "1" and t > 0]

    t_center = None
    for td in done_times:
        if (
            any(0 <= (td - th) <= 24 * clk_period for th in hit_times)
            and any(abs(tr - td) <= 10 * clk_period for tr in rel_times)
            and any(abs(tb - td) <= 24 * clk_period for tb in bc_times)
        ):
            t_center = td
            break
    if t_center is None:
        t_center = done_times[0] if done_times else (hit_times[0] if hit_times else 100 * clk_period)

    win_cycles = 40
    t_start = max(0, ((t_center // clk_period) - 18) * clk_period)
    t_end = t_start + win_cycles * clk_period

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
        ("clk",        "clk",               False, "#2B3A4A", 0),
        ("op_bank",    "op_bank",           False, "#2E6F9E", 0),
        ("lk_hit",     "lk_hit",            False, "#1E7F5C", 0),
        ("lk_tag",     "lk_tag [31:0]",     True,  "#2E6F9E", 8),
        ("touch",      "touch",             False, "#1E7F5C", 0),
        ("fill",       "fill",              False, "#B85C19", 0),
        ("fill_scale", "fill_scale [7:0]",  True,  "#B85C19", 2),
        ("bc_valid",   "bc_valid",          False, "#48488C", 0),
        ("bc_scale_a", "bc_scale_a [7:0]",  True,  "#48488C", 2),
        ("bc_scale_b", "bc_scale_b [7:0]",  True,  "#48488C", 2),
        ("d_done",     "d_done",            False, "#B83227", 0),
        ("bc_release", "bc_release",        False, "#1E7F5C", 0),
        ("pf_ok",      "pf_ok (PRED=0)",    False, "#6B7280", 0),
    ]

    fig, axes = plt.subplots(len(order), 1, figsize=(12.0, 8.6), sharex=True, gridspec_kw={"hspace": 0.28})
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
            ax.plot(xs, ys, color=col, lw=1.5)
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
                    ax.text((x0 + x1) / 2.0, 0.5, txt, ha="center", va="center",
                            fontsize=8.0, family="monospace", color="#111827")
            ax.set_ylim(0.0, 1.0)
        ax.set_yticks([])
        ax.grid(False)
        ax.set_ylabel(label, rotation=0, ha="right", va="center", fontsize=10.0, family="monospace", labelpad=8)
        for sp in ("top", "right", "left", "bottom"):
            ax.spines[sp].set_visible(False)

    axes[-1].spines["bottom"].set_visible(True)
    axes[-1].set_xlim(0, win_cycles)
    axes[-1].tick_params(axis="x", labelsize=10)
    axes[-1].set_xlabel(
        f"Relative Clock Cycles (starting at cycle {t_start // clk_period}, {os.path.basename(vcd_path)})",
        fontsize=11.5,
    )
    fig.savefig(os.path.join(ROOT, "fig_sau_waveform_vcd.pdf"), bbox_inches="tight")
    fig.savefig(os.path.join(ROOT, "fig_sau_waveform_vcd.png"), dpi=300, bbox_inches="tight")
    plt.close(fig)

    info = {
        "vcd": os.path.basename(vcd_path),
        "start_cycle": int(t_start // clk_period),
        "end_cycle": int(t_end // clk_period),
        "counts": {
            "lk_hit": len(hit_times),
            "bc_valid": len(bc_times),
            "d_done": len(done_times),
            "bc_release": len(rel_times),
        },
    }
    print(f"  Saved active Figure A1 (cycles {info['start_cycle']}..{info['end_cycle']}): {info['counts']}")
    return info


# 2. Regenerate Figure 6 (fig_roofline_scaling.pdf) with explicit parameters
def regenerate_fig6() -> Dict:
    print("\n=== 2. Regenerating Figure 6 (explicit roofline parameters) ===")
    backup_file(os.path.join(ROOT, "fig_roofline_scaling.pdf"))

    N_PARAMS = 1.54e9
    FLOPS_PER_TOKEN = 2.0 * N_PARAMS
    FLOPS_PER_CYCLE = 64.0  # 32 MACs/cycle

    formats = [
        ("BF16 (16.00 b/w)",          16.00, "#4B5563", "-",  "o"),
        ("MXFP8 (8.25 b/w)",           8.25, "#B45309", "--", "s"),
        ("MXFP6 (6.25 b/w)",           6.25, "#4F46E5", "-.", "^"),
        ("NVFP4 (4.50 b/w)",           4.50, "#0369A1", ":",  "D"),
        ("SCALE-RV t=3.9 (4.30 b/w)",  4.30, "#0F766E", "-",  "*"),
    ]
    core_counts = np.array([1, 2, 4, 8, 16, 32, 64], dtype=float)
    x_pos = np.arange(len(core_counts))

    systems = [
        ("Edge LPDDR5 (102 GB/s)\nASAP7 7nm Proto (59.93 MHz, 32 MACs/c)", 102e9, 59.93e6),
        ("Server HBM3 (1,200 GB/s)\nSRAM-Retimed Cluster (1.0 GHz, 32 MACs/c)", 1200e9, 1.0e9),
    ]

    fig, axes = plt.subplots(1, 2, figsize=(13.2, 5.2))
    res = {
        "N_params": N_PARAMS,
        "batch_size": 1,
        "single_core_59_93mhz_sec_per_token": round(FLOPS_PER_TOKEN / (59.93e6 * FLOPS_PER_CYCLE), 4),
        "systems": {},
    }

    for ax, (title, bw_bps, freq_hz) in zip(axes, systems):
        peak_flops_per_core = freq_hz * FLOPS_PER_CYCLE
        sys_key = title.split("\n")[0]
        res["systems"][sys_key] = {"freq_mhz": round(freq_hz / 1e6, 2), "bw_gb_s": bw_bps / 1e9, "formats": {}}

        for label, bw_bits, col, ls, mk in formats:
            bytes_per_tok = N_PARAMS * (bw_bits / 8.0)
            bw_ceil = bw_bps / bytes_per_tok
            comp_tok_s = (core_counts * peak_flops_per_core) / FLOPS_PER_TOKEN
            eff_tok_s = np.minimum(comp_tok_s, bw_ceil)
            lw = 2.6 if "SCALE-RV" in label else 1.8
            ms = 8.5 if "SCALE-RV" in label else 5.5
            ax.plot(x_pos, eff_tok_s, label=label, color=col, linestyle=ls, marker=mk, lw=lw, markersize=ms)
            res["systems"][sys_key]["formats"][label] = {
                "bw_ceiling_tok_s": round(float(bw_ceil), 2),
                "1core_tok_s": round(float(eff_tok_s[0]), 2),
                "64core_tok_s": round(float(eff_tok_s[-1]), 2),
            }

        ax.set_title(title, fontsize=13.5, fontweight="bold", pad=10)
        ax.set_xlabel("Number of SCALE-RV Vector Cores", fontsize=12.5)
        ax.set_ylabel("Decode Throughput (tokens / s)", fontsize=12.5)
        ax.set_xticks(x_pos)
        ax.set_xticklabels([str(int(c)) for c in core_counts], fontsize=11.5)
        ax.tick_params(axis="y", labelsize=11.5)
        ax.grid(False)
        ax.spines["top"].set_visible(False)
        ax.spines["right"].set_visible(False)

    handles, labels = axes[0].get_legend_handles_labels()
    fig.legend(handles, labels, loc="lower center", bbox_to_anchor=(0.5, -0.06), ncol=3, frameon=False, fontsize=11.5)
    plt.tight_layout(rect=[0, 0.08, 1, 1])
    fig.savefig(os.path.join(ROOT, "fig_roofline_scaling.pdf"), bbox_inches="tight")
    fig.savefig(os.path.join(ROOT, "fig_roofline_scaling.png"), dpi=300, bbox_inches="tight")
    plt.close(fig)

    with open(os.path.join(ROOT, "roofline_scaling_results.json"), "w", encoding="utf-8") as f:
        json.dump(res, f, indent=2)
    print("  Saved fig_roofline_scaling.pdf")
    return res


# 3. Patch Figure 2 (m_A, m_B) and Figure 3 (4.06/4.17 mW, 6.57x/7.28x)
def patch_figs_2_and_3() -> Dict:
    print("\n=== 3. Patching Figures 2 & 3 (generate_scalerv_figures.py) ===")
    script_path = os.path.join(ROOT, "generate_scalerv_figures.py")
    if not os.path.exists(script_path):
        print(f"WARNING: Missing {script_path}")
        return {}
    for pdf in ("fig_arch_part1_quant_isa.pdf", "fig_arch_part2_core_sau.pdf", "fig_arch_part3_signoff_eval.pdf"):
        backup_file(os.path.join(ROOT, pdf))
    src = open(script_path, "r", encoding="utf-8").read()
    bak = script_path + ".pre_deepreview.bak"
    if not os.path.exists(bak):
        open(bak, "w", encoding="utf-8").write(src)
    for old, new in [
        (r'r"$(m_j)$"', r'r"$(m_A, m_B)$"'),
        (r'r"$m_j$ / req"', r'r"$(m_A, m_B)$ / req"'),
        (r'r"$m_j$"', r'r"$(m_A, m_B)$"'),
        ("3.47 mW", "4.06/4.17 mW"),
        (r"\mathbf{7.68\times}", r"\mathbf{6.57\text{--}7.28\times}"),
        ("7.68x", "6.57-7.28x"),
        ("7.68×", "6.57–7.28×"),
        ("-13.1% to -19.5%", "-13.2% to -19.5%"),
    ]:
        src = src.replace(old, new)
    open(script_path, "w", encoding="utf-8").write(src)
    r = subprocess.run(["python3", script_path], cwd=ROOT)
    print(f"  generate_scalerv_figures.py exit code: {r.returncode}")
    return {"returncode": r.returncode}


# 4. Build verified Deep Review math summary & Table 10 with 6-Model Mean
def build_tables() -> Dict:
    print("\n=== 4. Building Verified Deep Review Math & Tables ===")
    base_db = json.load(open(os.path.join(ROOT, "multimodel_5llm_results.json"), "r", encoding="utf-8"))
    ext_db = json.load(open(os.path.join(ROOT, "multimodel_extended_baselines.json"), "r", encoding="utf-8"))
    base_pwr = json.load(open(os.path.join(ROOT, "asap7_7nm_baseline_gl_power_results.json"), "r", encoding="utf-8"))

    MODE_FLAG_BITS = 1.0 / 32.0  # 0.03125 b/el

    def pct(v):
        v = float(v)
        return v * 100.0 if v <= 1.0 else v

    acc = {k: [] for k in ("m6_ppl", "m6_avg", "n4_ppl", "n4_avg", "s39_ppl", "s39_avg",
                           "w_raw", "a_raw", "w_inc", "a_inc",
                           "t36_ppl", "t36_w", "t36_a", "t42_ppl", "t42_w", "t42_a")}
    for label, hf_id in MODELS:
        fl = base_db[hf_id]["full_lane"]
        m6 = ext_db[label]["mxfp6_e3m2"]
        n4 = ext_db[label]["nvfp4_k16"]
        t36 = ext_db[label]["scalerv_t36"]
        t42 = ext_db[label]["scalerv_t42"]

        acc["m6_ppl"].append(float(m6["ppl"])); acc["m6_avg"].append(pct(m6["avg_3task"]))
        acc["n4_ppl"].append(float(n4["ppl"])); acc["n4_avg"].append(pct(n4["avg_3task"]))
        acc["s39_ppl"].append(float(fl["wt2_ppl"])); acc["s39_avg"].append(pct(fl["avg_zeroshot"]))
        acc["w_raw"].append(float(fl["w_bits"])); acc["a_raw"].append(float(fl["a_bits"]))
        acc["w_inc"].append(float(fl["w_bits"]) + MODE_FLAG_BITS)
        acc["a_inc"].append(float(fl["a_bits"]) + MODE_FLAG_BITS)
        acc["t36_ppl"].append(float(t36["ppl"]))
        acc["t36_w"].append(float(t36["W_bits"]) + MODE_FLAG_BITS)
        acc["t36_a"].append(float(t36["A_bits"]) + MODE_FLAG_BITS)
        acc["t42_ppl"].append(float(t42["ppl"]))
        acc["t42_w"].append(float(t42["W_bits"]) + MODE_FLAG_BITS)
        acc["t42_a"].append(float(t42["A_bits"]) + MODE_FLAG_BITS)

    mean = lambda xs: sum(xs) / len(xs)
    mw, ma = mean(acc["w_inc"]), mean(acc["a_inc"])
    mavg = 0.5 * (mw + ma)

    # Exact Qwen2.5-1.5B layer-only vs end-to-end DRAM & single-core energy
    n_total = 1_543_714_304
    n_lm_head = 151_936 * 1_536
    n_quant = n_total - n_lm_head
    gb_lm = n_lm_head * 16.0 / 8.0 / 1e9
    gb_q_m8 = n_quant * 8.25 / 8.0 / 1e9
    gb_q_srv = n_quant * mw / 8.0 / 1e9
    gb_q_bf = n_quant * 16.0 / 8.0 / 1e9
    bits_saved = n_quant * (8.25 - mw)
    t_1core_s = (2.0 * n_total) / (59.93e6 * 64.0)

    summary = {
        "bitwidth_incl_mode_flag": {
            "mean_w_bits": round(mw, 4),
            "mean_a_bits": round(ma, 4),
            "mean_avg_bits": round(mavg, 4),
            "layer_bw_save_vs_mxfp8_pct": round((8.25 - mw) / 8.25 * 100.0, 2),
            "layer_bw_save_vs_bf16_pct": round((16.0 - mw) / 16.0 * 100.0, 2),
        },
        "table10_6model_mean": {
            "mxfp6_ppl": round(mean(acc["m6_ppl"]), 2),
            "mxfp6_avg": round(mean(acc["m6_avg"]), 2),
            "nvfp4_ppl": round(mean(acc["n4_ppl"]), 2),
            "nvfp4_avg": round(mean(acc["n4_avg"]), 2),
            "scalerv_t39_ppl": round(mean(acc["s39_ppl"]), 2),
            "scalerv_t39_avg": round(mean(acc["s39_avg"]), 2),
            "t36_mean": [round(mean(acc["t36_ppl"]), 2), round(mean(acc["t36_w"]), 2), round(mean(acc["t36_a"]), 2)],
            "t39_mean": [round(mean(acc["s39_ppl"]), 2), round(mw, 2), round(ma, 2)],
            "t42_mean": [round(mean(acc["t42_ppl"]), 2), round(mean(acc["t42_w"]), 2), round(mean(acc["t42_a"]), 2)],
        },
        "qwen25_1p5b_dram_energy": {
            "lm_head_bf16_gb": round(gb_lm, 3),
            "quant_mxfp8_gb": round(gb_q_m8, 3),
            "quant_scalerv_gb": round(gb_q_srv, 3),
            "e2e_bf16_gb": round(gb_q_bf + gb_lm, 3),
            "e2e_mxfp8_gb": round(gb_q_m8 + gb_lm, 3),
            "e2e_scalerv_gb": round(gb_q_srv + gb_lm, 3),
            "e2e_save_vs_mxfp8_pct": round((gb_q_m8 - gb_q_srv) / (gb_q_m8 + gb_lm) * 100.0, 2),
            "dram_energy_saved_mj": [round(bits_saved * 5e-9, 2), round(bits_saved * 15e-9, 2)],
            "single_core_sec_per_tok": round(t_1core_s, 4),
            "single_core_total_compute_mj": round(4.2080 * t_1core_s, 3),
            "single_core_sau_delta_mj": round((4.2080 - 3.7614) * t_1core_s, 3),
        },
        "baseline_7nm_power": base_pwr,
    }
    with open(os.path.join(ROOT, "deepreview_all_results.json"), "w", encoding="utf-8") as f:
        json.dump(summary, f, indent=2)
    print(json.dumps(summary, indent=2))
    return summary


if __name__ == "__main__":
    regenerate_fig_a1()
    regenerate_fig6()
    patch_figs_2_and_3()
    build_tables()
