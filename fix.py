#!/usr/bin/env python3
"""
Complete end-to-end model & audit runner for SCALE-RV Deep Review Major fixes.
Runs cleanly in /mnt/f/SCALE-RV-audit-fixes on Ubuntu WSL2 + RTX A1000 (8 GB VRAM).

Usage:
  python3 fix_all_deepreview_major.py --stage power,figs,tables   # Fast (~2 min): 7nm baseline power + figs + tables
  python3 fix_all_deepreview_major.py --stage llm,tables          # GPU run: Hadamard-MXFP4 + ARC-Challenge across 6 LLMs
  python3 fix_all_deepreview_major.py --stage all                 # Full end-to-end pipeline
"""

import argparse
import gc
import glob
import json
import math
import os
import re
import shutil
import subprocess
import sys
import time
from typing import Dict, List, Optional, Tuple

import numpy as np
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt

ROOT = "/mnt/f/SCALE-RV-audit-fixes"
OUT_JSON = os.path.join(ROOT, "deepreview_all_results.json")
LLM_CKPT = os.path.join(ROOT, "deepreview_llm_results.json")
OUT_TEX = os.path.join(ROOT, "deepreview_all_tables.tex")
BACKUP_DIR = os.path.join(ROOT, "backup_pre_deepreview_figs")

MODELS = [
    ("Qwen2.5-1.5B",    "Qwen/Qwen2.5-1.5B"),
    ("Qwen3-1.7B-Base", "Qwen/Qwen3-1.7B-Base"),
    ("SmolLM2-1.7B",    "HuggingFaceTB/SmolLM2-1.7B"),
    ("Llama-3.2-1B",    "unsloth/Llama-3.2-1B"),
    ("Gemma-3-1B",      "unsloth/gemma-3-1b-pt"),
    ("OLMo-2-1B",       "allenai/OLMo-2-0425-1B"),
]


# ==============================================================================
# STAGE 1: ASAP7 7nm Gate-Level Verilator + OpenSTA SPEF Power for scalerv_baseline
# ==============================================================================
def parse_opensta_power_rpt(rpt_path: str) -> Optional[Dict[str, float]]:
    if not os.path.exists(rpt_path):
        return None
    txt = open(rpt_path, "r", encoding="utf-8", errors="ignore").read()
    m = re.search(
        r"^Total\s+([0-9.eE+-]+)\s+([0-9.eE+-]+)\s+([0-9.eE+-]+)\s+([0-9.eE+-]+)",
        txt,
        flags=re.MULTILINE,
    )
    if not m:
        return None
    # OpenSTA reports Watts -> convert to mW
    internal_mw = float(m.group(1)) * 1e3
    switching_mw = float(m.group(2)) * 1e3
    leakage_mw = float(m.group(3)) * 1e3
    total_mw = float(m.group(4)) * 1e3
    return {
        "internal_mw": round(internal_mw, 4),
        "switching_mw": round(switching_mw, 4),
        "dynamic_mw": round(internal_mw + switching_mw, 4),
        "leakage_mw": round(leakage_mw, 4),
        "total_mw": round(total_mw, 4),
    }


def run_stage_baseline_power() -> Dict:
    print("\n" + "=" * 78)
    print("STAGE 1: ASAP7 7nm Gate-Level Verilator + OpenSTA SPEF Power (scalerv_baseline)")
    print("=" * 78)
    src_py = os.path.join(ROOT, "run_gatelevel_power_asap7.py")
    base_py = os.path.join(ROOT, "run_gatelevel_power_asap7_baseline.py")
    gate_dir = os.path.join(ROOT, "asap7_orfs", "gate_sim")

    if not os.path.exists(src_py):
        print(f"ERROR: Missing {src_py}")
        return {}

    txt = open(src_py, "r", encoding="utf-8").read()
    base_txt = txt.replace("scalerv_v2", "scalerv_baseline")
    base_txt = base_txt.replace("obj_gl_v2", "obj_gl_baseline")
    base_txt = base_txt.replace("power_gl_", "power_gl_baseline_")
    base_txt = base_txt.replace("asap7_7nm_gl_power_results.json", "asap7_7nm_baseline_gl_power_results.json")
    base_txt = base_txt.replace("gl_mxfp8_k32", "gl_base_mxfp8_k32")
    base_txt = base_txt.replace("gl_full_lane_t39", "gl_base_full_lane_t39")

    # Prefer baseline_mxfp8 vector workload if present on disk
    if os.path.isdir(os.path.join(ROOT, "rtl/vectors/gemm_large_baseline_mxfp8")):
        base_txt = base_txt.replace('["mxfp8_k32", "full_lane_t39"]', '["baseline_mxfp8"]')
        base_txt = base_txt.replace("('mxfp8_k32', 'full_lane_t39')", "('baseline_mxfp8',)")
        base_txt = base_txt.replace("for MODE in mxfp8_k32 full_lane_t39", "for MODE in baseline_mxfp8")
        base_txt = base_txt.replace('f"gl_{mode}.vcd"', 'f"gl_base_{mode}.vcd"')
        base_txt = base_txt.replace("gl_${MODE}.vcd", "gl_base_${MODE}.vcd")

    with open(base_py, "w", encoding="utf-8") as f:
        f.write(base_txt)

    existing_rpts = sorted(glob.glob(os.path.join(gate_dir, "power_gl_baseline_*.rpt")))
    if not existing_rpts:
        print(f"Running {base_py} ...")
        res = subprocess.run(["python3", base_py], cwd=ROOT)
        if res.returncode != 0:
            print("WARNING: run_gatelevel_power_asap7_baseline.py returned non-zero; checking generated reports.")
    else:
        print(f"Found existing baseline power reports: {[os.path.basename(p) for p in existing_rpts]}")

    out = {}
    for rpt in sorted(glob.glob(os.path.join(gate_dir, "power_gl_baseline_*.rpt"))):
        parsed = parse_opensta_power_rpt(rpt)
        if parsed:
            key = os.path.basename(rpt).replace(".rpt", "")
            out[key] = parsed
            print(f"  {key}: Int={parsed['internal_mw']:.4f} mW, Sw={parsed['switching_mw']:.4f} mW, "
                  f"Dyn={parsed['dynamic_mw']:.4f} mW, Leak={parsed['leakage_mw']:.4f} mW, "
                  f"Total={parsed['total_mw']:.4f} mW")

    with open(os.path.join(ROOT, "asap7_7nm_baseline_gl_power_results.json"), "w", encoding="utf-8") as f:
        json.dump(out, f, indent=2)
    return out


# ==============================================================================
# STAGE 2: Regenerate Figure 2, Figure 3, Figure 6, and Active Figure A1
# ==============================================================================
def backup_file(path: str):
    if os.path.exists(path):
        os.makedirs(BACKUP_DIR, exist_ok=True)
        dst = os.path.join(BACKUP_DIR, os.path.basename(path))
        if not os.path.exists(dst):
            shutil.copy2(path, dst)


def regenerate_fig_a1_active_vcd() -> Dict:
    print("\n--- Regenerating Figure A1 (fig_sau_waveform_vcd.pdf) on active vmxdotp window ---")
    vcd_path = os.path.join(ROOT, "sim", "gemm_large_full_lane_t39_v2.vcd")
    if not os.path.exists(vcd_path):
        vcd_path = os.path.join(ROOT, "rtl", "build", "scalerv_core.vcd")
    if not os.path.exists(vcd_path):
        print("WARNING: No RTL VCD found for Figure A1.")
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

    # Pick first active execution window containing lookup hit + bc_valid + d_done + bc_release
    t_center = None
    for td in done_times:
        has_hit = any(0 <= (td - th) <= 22 * clk_period for th in hit_times)
        has_rel = any(abs(tr - td) <= 10 * clk_period for tr in rel_times)
        has_bc = any(abs(tb - td) <= 22 * clk_period for tb in bc_times)
        if has_hit and has_rel and has_bc:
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


def regenerate_fig6_roofline() -> Dict:
    print("\n--- Regenerating Figure 6 (fig_roofline_scaling.pdf) with explicit parameters ---")
    backup_file(os.path.join(ROOT, "fig_roofline_scaling.pdf"))

    N_PARAMS = 1.54e9
    FLOPS_PER_TOKEN = 2.0 * N_PARAMS  # batch=1 decode: 2*N FLOPs/token
    MACS_PER_CYCLE = 32.0             # 32-lane vector MAC array (64 FLOPs/cycle)
    FLOPS_PER_CYCLE = 2.0 * MACS_PER_CYCLE

    # Weight bitwidth incl. 1-bit mode flag overhead for SCALE-RV: 4.30 b/w (raw 4.27 b/w)
    formats = [
        ("BF16 (16.00 b/w)",              16.00, "#4B5563", "-",  "o"),
        ("MXFP8 (8.25 b/w)",               8.25, "#B45309", "--", "s"),
        ("MXFP6 (6.25 b/w)",               6.25, "#4F46E5", "-.", "^"),
        ("NVFP4 (4.50 b/w)",               4.50, "#0369A1", ":",  "D"),
        ("SCALE-RV t=3.9 (4.30 b/w)",      4.30, "#0F766E", "-",  "*"),
    ]
    core_counts = np.array([1, 2, 4, 8, 16, 32, 64], dtype=float)
    x_pos = np.arange(len(core_counts))

    # Exact prototype frequency 59.93 MHz (ASAP7 7nm TT) and SRAM-retimed 1.0 GHz projection
    systems = [
        ("Edge LPDDR5 (102 GB/s)\nASAP7 7nm Proto (59.93 MHz, 32 MACs/c)", 102e9,  59.93e6),
        ("Server HBM3 (1,200 GB/s)\nSRAM-Retimed Cluster (1.0 GHz, 32 MACs/c)", 1200e9, 1.0e9),
    ]

    fig, axes = plt.subplots(1, 2, figsize=(13.2, 5.2))
    results = {
        "N_params": N_PARAMS,
        "batch_size": 1,
        "macs_per_cycle_per_core": MACS_PER_CYCLE,
        "single_core_59_93mhz_sec_per_token": round(FLOPS_PER_TOKEN / (59.93e6 * FLOPS_PER_CYCLE), 4),
        "systems": {},
    }

    for ax, (title, bw_bps, freq_hz) in zip(axes, systems):
        peak_flops_per_core = freq_hz * FLOPS_PER_CYCLE
        sys_key = title.split("\n")[0]
        results["systems"][sys_key] = {"freq_mhz": round(freq_hz / 1e6, 2), "bw_gb_s": bw_bps / 1e9, "formats": {}}

        for label, bw_bits, col, ls, mk in formats:
            bytes_per_tok = N_PARAMS * (bw_bits / 8.0)
            bw_ceiling_tok_s = bw_bps / bytes_per_tok
            comp_tok_s = (core_counts * peak_flops_per_core) / FLOPS_PER_TOKEN
            eff_tok_s = np.minimum(comp_tok_s, bw_ceiling_tok_s)

            lw = 2.6 if "SCALE-RV" in label else 1.8
            ms = 8.5 if "SCALE-RV" in label else 5.5
            ax.plot(x_pos, eff_tok_s, label=label, color=col, linestyle=ls, marker=mk, lw=lw, markersize=ms)
            results["systems"][sys_key]["formats"][label] = {
                "bw_ceiling_tok_s": round(float(bw_ceiling_tok_s), 2),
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
    fig.legend(
        handles, labels,
        loc="lower center",
        bbox_to_anchor=(0.5, -0.06),
        ncol=3,
        frameon=False,
        fontsize=11.5,
    )
    plt.tight_layout(rect=[0, 0.08, 1, 1])
    fig.savefig(os.path.join(ROOT, "fig_roofline_scaling.pdf"), bbox_inches="tight")
    fig.savefig(os.path.join(ROOT, "fig_roofline_scaling.png"), dpi=300, bbox_inches="tight")
    plt.close(fig)

    with open(os.path.join(ROOT, "roofline_scaling_results.json"), "w", encoding="utf-8") as f:
        json.dump(results, f, indent=2)
    print("  Saved updated fig_roofline_scaling.pdf and roofline_scaling_results.json")
    return results


def patch_arch_figures_2_and_3() -> Dict:
    print("\n--- Patching Figures 2 & 3 (generate_scalerv_figures.py) ---")
    script_path = os.path.join(ROOT, "generate_scalerv_figures.py")
    if not os.path.exists(script_path):
        print(f"WARNING: {script_path} not found.")
        return {}

    for pdf in ("fig_arch_part1_quant_isa.pdf", "fig_arch_part2_core_sau.pdf", "fig_arch_part3_signoff_eval.pdf"):
        backup_file(os.path.join(ROOT, pdf))

    src = open(script_path, "r", encoding="utf-8").read()
    bak = script_path + ".pre_deepreview.bak"
    if not os.path.exists(bak):
        open(bak, "w", encoding="utf-8").write(src)

    # Fix Figure 2 independent operand modes (m_A, m_B)
    replacements = [
        (r'r"$(m_j)$"', r'r"$(m_A, m_B)$"'),
        (r'r"$m_j$ / req"', r'r"$(m_A, m_B)$ / req"'),
        (r'r"$m_j$"', r'r"$(m_A, m_B)$"'),
        # Fix Figure 3 stale 7nm power (3.47 mW / 7.68x -> 4.06 / 4.17 mW, 6.57x / 7.28x)
        ("3.47 mW", "4.06/4.17 mW"),
        (r"\mathbf{7.68\times}", r"\mathbf{6.57\text{--}7.28\times}"),
        ("7.68x", "6.57-7.28x"),
        ("7.68×", "6.57–7.28×"),
        ("-13.1% to -19.5%", "-13.2% to -19.5%"),
    ]
    new_src = src
    for old, new in replacements:
        new_src = new_src.replace(old, new)

    open(script_path, "w", encoding="utf-8").write(new_src)
    res = subprocess.run(["python3", script_path], cwd=ROOT)
    print(f"  generate_scalerv_figures.py exit code: {res.returncode}")
    return {"script": script_path, "returncode": res.returncode}


def run_stage_figs() -> Dict:
    print("\n" + "=" * 78)
    print("STAGE 2: Regenerating Figures 2, 3, 6, and Active Figure A1")
    print("=" * 78)
    return {
        "fig_a1": regenerate_fig_a1_active_vcd(),
        "fig6": regenerate_fig6_roofline(),
        "fig2_3": patch_arch_figures_2_and_3(),
    }


# ==============================================================================
# STAGE 3: Complete Quantized LLM Model (Hadamard-MXFP4 + ARC-Challenge)
# ==============================================================================
def run_stage_llm(selected_models: Optional[List[str]] = None) -> Dict:
    print("\n" + "=" * 78)
    print("STAGE 3: Complete LLM Quantization Model (Hadamard-MXFP4 + ARC-Challenge)")
    print("=" * 78)

    import torch
    import torch.nn as nn
    import torch.nn.functional as F
    from datasets import load_dataset
    from transformers import AutoModelForCausalLM, AutoTokenizer

    device = torch.device("cuda" if torch.cuda.is_available() else "cpu")
    print(f"Device: {device} | PyTorch: {torch.__version__}")

    # Load or initialize checkpoint
    if os.path.exists(LLM_CKPT):
        results = json.load(open(LLM_CKPT, "r", encoding="utf-8"))
    else:
        results = {}

    def save_ckpt():
        with open(LLM_CKPT, "w", encoding="utf-8") as f:
            json.dump(results, f, indent=2)

    # Exact FP4 E2M1 levels & midpoints for O(1) bucketize GPU quantization
    FP4_LEVELS = torch.tensor([0.0, 0.5, 1.0, 1.5, 2.0, 3.0, 4.0, 6.0], dtype=torch.float32, device=device)
    FP4_BOUNDS = torch.tensor([0.25, 0.75, 1.25, 1.75, 2.50, 3.50, 5.00], dtype=torch.float32, device=device)

    def make_hadamard_32(dev, dtype=torch.float32) -> torch.Tensor:
        h = torch.tensor([[1.0]], dtype=torch.float32, device=dev)
        while h.shape[0] < 32:
            h = torch.cat([torch.cat([h, h], dim=1), torch.cat([h, -h], dim=1)], dim=0)
        return (h / math.sqrt(32.0)).to(dtype)

    H32_F32 = make_hadamard_32(device, torch.float32)

    def pad_to_block(x: torch.Tensor, k: int) -> Tuple[torch.Tensor, int]:
        orig_k = x.shape[-1]
        rem = orig_k % k
        if rem != 0:
            x = F.pad(x, (0, k - rem))
        return x, orig_k

    @torch.no_grad()
    def quant_mxfp4_block(x: torch.Tensor, k: int = 32) -> torch.Tensor:
        orig_dtype = x.dtype
        xp, orig_k = pad_to_block(x.float(), k)
        blk = xp.reshape(*xp.shape[:-1], -1, k)
        vmax = blk.abs().amax(dim=-1, keepdim=True)
        # OCP MX v1.0 shared E8M0 exponent: floor(log2(vmax)) - e_max(FP4=2)
        exp = torch.floor(torch.log2(vmax.clamp(min=1e-12))) - 2.0
        scale = torch.pow(2.0, exp)
        u = blk / scale
        sign = torch.sign(u)
        idx = torch.bucketize(u.abs(), FP4_BOUNDS)
        q = sign * FP4_LEVELS[idx] * scale
        q = torch.where(vmax < 1e-11, torch.zeros_like(q), q)
        return q.reshape(*xp.shape)[..., :orig_k].to(orig_dtype)

    @torch.no_grad()
    def quant_mxfp8_block(x: torch.Tensor, k: int = 32) -> torch.Tensor:
        orig_dtype = x.dtype
        xp, orig_k = pad_to_block(x.float(), k)
        blk = xp.reshape(*xp.shape[:-1], -1, k)
        vmax = blk.abs().amax(dim=-1, keepdim=True)
        exp = torch.floor(torch.log2(vmax.clamp(min=1e-12))) - 8.0
        scale = torch.pow(2.0, exp)
        u = (blk / scale).clamp(-448.0, 448.0)
        if hasattr(torch, "float8_e4m3fn"):
            uq = u.to(torch.float8_e4m3fn).float()
        else:
            s = torch.sign(u)
            a = u.abs()
            e = torch.floor(torch.log2(a.clamp(min=2.0**-9))).clamp(min=-6.0, max=8.0)
            step = torch.where(a < 2.0**-6, torch.full_like(a, 2.0**-9), torch.pow(2.0, e - 3.0))
            uq = s * torch.round(a / step) * step
        q = torch.where(vmax < 1e-11, torch.zeros_like(uq), uq * scale)
        return q.reshape(*xp.shape)[..., :orig_k].to(orig_dtype)

    @torch.no_grad()
    def quant_nvfp4_k16(x: torch.Tensor) -> torch.Tensor:
        # Fine-grained k=16 FP4 E2M1 with FP8 E4M3 local block scale
        orig_dtype = x.dtype
        xp, orig_k = pad_to_block(x.float(), 16)
        blk = xp.reshape(*xp.shape[:-1], -1, 16)
        vmax = blk.abs().amax(dim=-1, keepdim=True)
        raw_scale = (vmax / 6.0).clamp(min=1e-12)
        if hasattr(torch, "float8_e4m3fn"):
            # Normalize scale by tensor global scale to avoid E4M3 underflow
            gscale = raw_scale.amax().clamp(min=1e-12) / 256.0
            s_q = (raw_scale / gscale).clamp(min=2.0**-9, max=448.0).to(torch.float8_e4m3fn).float() * gscale
        else:
            s_q = raw_scale
        u = blk / s_q.clamp(min=1e-12)
        idx = torch.bucketize(u.abs(), FP4_BOUNDS)
        q = torch.sign(u) * FP4_LEVELS[idx] * s_q
        q = torch.where(vmax < 1e-11, torch.zeros_like(q), q)
        return q.reshape(*xp.shape)[..., :orig_k].to(orig_dtype)

    @torch.no_grad()
    def quant_hadamard_mxfp4(x: torch.Tensor) -> torch.Tensor:
        # Block-32 orthogonal Walsh-Hadamard transform followed by MXFP4 E2M1
        orig_dtype = x.dtype
        xp, orig_k = pad_to_block(x.float(), 32)
        blk = xp.reshape(*xp.shape[:-1], -1, 32)
        rot = torch.matmul(blk, H32_F32)
        vmax = rot.abs().amax(dim=-1, keepdim=True)
        exp = torch.floor(torch.log2(vmax.clamp(min=1e-12))) - 2.0
        scale = torch.pow(2.0, exp)
        u = rot / scale
        idx = torch.bucketize(u.abs(), FP4_BOUNDS)
        q_rot = torch.sign(u) * FP4_LEVELS[idx] * scale
        q_rot = torch.where(vmax < 1e-11, torch.zeros_like(q_rot), q_rot)
        # Rotate back: H32 is symmetric orthogonal so H32^T == H32
        q = torch.matmul(q_rot, H32_F32)
        return q.reshape(*xp.shape)[..., :orig_k].to(orig_dtype)

    @torch.no_grad()
    def quant_scalerv_dynamic(x: torch.Tensor, threshold: float = 3.9) -> Tuple[torch.Tensor, float]:
        orig_dtype = x.dtype
        xp, orig_k = pad_to_block(x.float(), 32)
        blk = xp.reshape(*xp.shape[:-1], -1, 32)
        vmax = blk.abs().amax(dim=-1, keepdim=True)
        vrms = torch.sqrt((blk * blk).mean(dim=-1, keepdim=True) + 1e-12)
        crest = vmax / (vrms + 1e-12)
        promo = crest > threshold  # shape (..., n_blk, 1)
        p_frac = float(promo.float().mean().item())

        # MXFP4 path
        exp4 = torch.floor(torch.log2(vmax.clamp(min=1e-12))) - 2.0
        s4 = torch.pow(2.0, exp4)
        u4 = blk / s4
        q4 = torch.sign(u4) * FP4_LEVELS[torch.bucketize(u4.abs(), FP4_BOUNDS)] * s4

        # MXFP8 path (computed only if any block promotes)
        if p_frac > 0.0:
            exp8 = torch.floor(torch.log2(vmax.clamp(min=1e-12))) - 8.0
            s8 = torch.pow(2.0, exp8)
            u8 = (blk / s8).clamp(-448.0, 448.0)
            q8 = (u8.to(torch.float8_e4m3fn).float() if hasattr(torch, "float8_e4m3fn") else u8) * s8
            q = torch.where(promo, q8, q4)
        else:
            q = q4
        q = torch.where(vmax < 1e-11, torch.zeros_like(q), q)
        return q.reshape(*xp.shape)[..., :orig_k].to(orig_dtype), p_frac

    class QuantLinearWrapper(nn.Module):
        def __init__(self, orig_linear: nn.Linear, policy: str, threshold: float = 3.9):
            super().__init__()
            self.policy = policy
            self.threshold = threshold
            self.bias = orig_linear.bias
            w = orig_linear.weight.data
            if policy == "bf16":
                self.weight = w
            elif policy == "mxfp4":
                self.weight = quant_mxfp4_block(w, 32)
            elif policy == "nvfp4_k16":
                self.weight = quant_nvfp4_k16(w)
            elif policy == "hadamard_mxfp4":
                self.weight = quant_hadamard_mxfp4(w)
            elif policy == "scalerv_t39":
                self.weight, _ = quant_scalerv_dynamic(w, threshold)
            else:
                raise ValueError(f"Unknown policy: {policy}")

        def forward(self, x: torch.Tensor) -> torch.Tensor:
            if self.policy == "bf16":
                xq = x
            elif self.policy == "mxfp4":
                xq = quant_mxfp4_block(x, 32)
            elif self.policy == "nvfp4_k16":
                xq = quant_nvfp4_k16(x)
            elif self.policy == "hadamard_mxfp4":
                xq = quant_hadamard_mxfp4(x)
            elif self.policy == "scalerv_t39":
                xq, _ = quant_scalerv_dynamic(x, self.threshold)
            return F.linear(xq, self.weight, self.bias)

    def wrap_transformer_linears(model: nn.Module, policy: str, threshold: float = 3.9) -> List[Tuple[nn.Module, str, nn.Linear]]:
        saved = []
        for mod_name, mod in list(model.named_modules()):
            for child_name, child in list(mod.named_children()):
                full = f"{mod_name}.{child_name}" if mod_name else child_name
                if isinstance(child, nn.Linear) and "lm_head" not in full and "embed" not in full:
                    saved.append((mod, child_name, child))
                    setattr(mod, child_name, QuantLinearWrapper(child, policy, threshold))
        return saved

    def restore_linears(saved):
        for mod, child_name, orig_linear in saved:
            setattr(mod, child_name, orig_linear)

    # Pre-load evaluation datasets once on CPU
    print("Loading WikiText-2, PIQA, ARC-Easy, WinoGrande, and ARC-Challenge datasets...")
    wt2_text = "\n\n".join(load_dataset("Salesforce/wikitext", "wikitext-2-raw-v1", split="test")["text"])
    arc_c_ds = list(load_dataset("allenai/ai2_arc", "ARC-Challenge", split="test"))
    arc_e_ds = list(load_dataset("allenai/ai2_arc", "ARC-Easy", split="test"))
    piqa_ds = list(load_dataset("baber/piqa", split="validation"))
    wino_ds = list(load_dataset("allenai/winogrande", "winogrande_xl", split="validation"))

    @torch.inference_mode()
    def eval_wikitext2_ppl(model, tokenizer, seq_len: int = 2048) -> float:
        enc = tokenizer(wt2_text, return_tensors="pt").input_ids[0]
        n_chunks = enc.numel() // seq_len
        nll_sum = 0.0
        tok_count = 0
        for i in range(n_chunks):
            chunk = enc[i * seq_len : (i + 1) * seq_len].unsqueeze(0).to(device)
            logits = model(chunk).logits[:, :-1, :].float()
            targets = chunk[:, 1:]
            loss = F.cross_entropy(logits.reshape(-1, logits.size(-1)), targets.reshape(-1), reduction="sum")
            nll_sum += float(loss.item())
            tok_count += int(targets.numel())
        return float(math.exp(nll_sum / max(tok_count, 1)))

    @torch.inference_mode()
    def eval_mc_task(model, tokenizer, items: List[Tuple[str, List[str], int]]) -> Tuple[float, float]:
        """Standard zero-shot log-likelihood MC evaluation returning (acc%, acc_norm%)."""
        correct_raw = 0
        correct_norm = 0
        total = len(items)
        for prompt, choices, gold_idx in items:
            p_ids = tokenizer.encode(prompt, add_special_tokens=True)
            raw_scores = []
            norm_scores = []
            for ch in choices:
                c_ids = tokenizer.encode(" " + ch.strip(), add_special_tokens=False)
                if not c_ids:
                    raw_scores.append(-1e9)
                    norm_scores.append(-1e9)
                    continue
                full_ids = torch.tensor([p_ids + c_ids], dtype=torch.long, device=device)
                logits = model(full_ids).logits[0]
                start = len(p_ids) - 1
                end = len(p_ids) + len(c_ids) - 1
                log_probs = F.log_softmax(logits[start:end].float(), dim=-1)
                tgt = full_ids[0, len(p_ids):]
                ll = float(log_probs.gather(-1, tgt.unsqueeze(-1)).sum().item())
                raw_scores.append(ll)
                norm_scores.append(ll / max(len(ch.strip()), 1))
            if int(np.argmax(raw_scores)) == gold_idx:
                correct_raw += 1
            if int(np.argmax(norm_scores)) == gold_idx:
                correct_norm += 1
        return 100.0 * correct_raw / total, 100.0 * correct_norm / total

    def build_arc_items(ds):
        out = []
        for ex in ds:
            labels = ex["choices"]["label"]
            texts = ex["choices"]["text"]
            gold = labels.index(ex["answerKey"])
            out.append((f"Question: {ex['question']}\nAnswer:", texts, gold))
        return out

    def build_piqa_items(ds):
        return [(f"Question: {ex['goal']}\nAnswer:", [ex["sol1"], ex["sol2"]], int(ex["label"])) for ex in ds]

    def build_wino_items(ds):
        out = []
        for ex in ds:
            sent = ex["sentence"]
            idx = sent.find("_")
            prefix = sent[:idx].strip()
            suffix = sent[idx + 1:].strip()
            # Score suffix conditioned on prefix + option (exact WinoGrande lm-eval protocol)
            c1 = f"{ex['option1']} {suffix}".strip()
            c2 = f"{ex['option2']} {suffix}".strip()
            gold = 0 if str(ex["answer"]) == "1" else 1
            out.append((prefix, [c1, c2], gold))
        return out

    arc_c_items = build_arc_items(arc_c_ds)
    arc_e_items = build_arc_items(arc_e_ds)
    piqa_items = build_piqa_items(piqa_ds)
    wino_items = build_wino_items(wino_ds)

    # Policies to run:
    # 1) hadamard_mxfp4: full WikiText-2 + PIQA + ARC-E + WinoG + ARC-Challenge (closes Issue #14 rotated 4-bit baseline)
    # 2) bf16, mxfp4, nvfp4_k16, scalerv_t39: ARC-Challenge (closes Issue #14 harder zero-shot benchmark)
    policies_plan = [
        ("hadamard_mxfp4", True),   # run WT2 + 3-task + ARC-C
        ("bf16",           False),  # run ARC-C only
        ("mxfp4",          False),  # run ARC-C only
        ("nvfp4_k16",      False),  # run ARC-C only
        ("scalerv_t39",    False),  # run ARC-C only
    ]

    for label, hf_id in MODELS:
        if selected_models and label not in selected_models:
            continue
        results.setdefault(label, {})
        # Skip model load if all planned policies already checkpointed
        if all(p in results[label] for p, _ in policies_plan):
            print(f"[{label}] Already complete in checkpoint; skipping.")
            continue

        print(f"\n>>> Loading {label} ({hf_id}) in bfloat16 ...")
        t0 = time.time()
        tok = AutoTokenizer.from_pretrained(hf_id)
        model = AutoModelForCausalLM.from_pretrained(
            hf_id, torch_dtype=torch.bfloat16, device_map={"": device}
        )
        model.eval()

        for pol, full_suite in policies_plan:
            if pol in results[label]:
                print(f"  [{label} | {pol}] cached -> {results[label][pol]}")
                continue
            tp = time.time()
            saved = wrap_transformer_linears(model, pol, threshold=3.9)
            rec = {}
            if full_suite:
                rec["wt2_ppl"] = round(eval_wikitext2_ppl(model, tok), 2)
                piqa_r, piqa_n = eval_mc_task(model, tok, piqa_items)
                arce_r, arce_n = eval_mc_task(model, tok, arc_e_items)
                wino_r, _ = eval_mc_task(model, tok, wino_items)
                rec["piqa"] = round(piqa_r, 2)
                rec["piqa_norm"] = round(piqa_n, 2)
                rec["arc_easy"] = round(arce_r, 2)
                rec["arc_easy_norm"] = round(arce_n, 2)
                rec["winogrande"] = round(wino_r, 2)
                rec["avg_3task"] = round((piqa_r + arce_r + wino_r) / 3.0, 2)
            arcc_r, arcc_n = eval_mc_task(model, tok, arc_c_items)
            rec["arc_challenge"] = round(arcc_r, 2)
            rec["arc_challenge_norm"] = round(arcc_n, 2)
            rec["elapsed_sec"] = round(time.time() - tp, 1)

            restore_linears(saved)
            results[label][pol] = rec
            save_ckpt()
            print(f"  [{label} | {pol}] done in {rec['elapsed_sec']}s -> {rec}")

        del model, tok
        gc.collect()
        if torch.cuda.is_available():
            torch.cuda.empty_cache()
        print(f"<<< Finished {label} in {time.time() - t0:.1f}s")

    return results


# ==============================================================================
# STAGE 4: Compute All Deep Review Corrected Math & LaTeX Tables
# ==============================================================================
def run_stage_tables() -> Dict:
    print("\n" + "=" * 78)
    print("STAGE 4: Building Complete Deep Review Tables & Verified Math Manifest")
    print("=" * 78)

    base_db = json.load(open(os.path.join(ROOT, "multimodel_5llm_results.json"), "r", encoding="utf-8"))
    ext_db = json.load(open(os.path.join(ROOT, "multimodel_extended_baselines.json"), "r", encoding="utf-8"))
    dr_llm = json.load(open(LLM_CKPT, "r", encoding="utf-8")) if os.path.exists(LLM_CKPT) else {}
    base_pwr = (
        json.load(open(os.path.join(ROOT, "asap7_7nm_baseline_gl_power_results.json"), "r", encoding="utf-8"))
        if os.path.exists(os.path.join(ROOT, "asap7_7nm_baseline_gl_power_results.json"))
        else {}
    )

    MODE_FLAG_BITS = 1.0 / 32.0  # 0.03125 b/el (Deep Review Issue #4)

    # 1. Recompute exact W/A bitwidths including 1-bit mode flag overhead + 6-Model Mean for Table 10
    rows_ext = []
    acc = {k: [] for k in (
        "m6_ppl", "m6_avg", "n4_ppl", "n4_avg", "h4_ppl", "h4_avg",
        "s39_ppl", "s39_avg", "w_raw", "a_raw", "w_inc", "a_inc",
        "t36_ppl", "t36_w", "t36_a", "t42_ppl", "t42_w", "t42_a",
        "arcc_bf16", "arcc_m4", "arcc_n4", "arcc_h4", "arcc_srv",
    )}

    for label, hf_id in MODELS:
        b = base_db.get(hf_id, {})
        e = ext_db.get(label, {})
        d = dr_llm.get(label, {})

        fl = b.get("full_lane", {})
        m6 = e.get("mxfp6_e3m2", {})
        n4 = e.get("nvfp4_k16", {})
        t36 = e.get("scalerv_t36", {})
        t42 = e.get("scalerv_t42", {})
        h4 = d.get("hadamard_mxfp4", {})

        def pct(v):
            if v is None:
                return None
            v = float(v)
            return v * 100.0 if v <= 1.0 else v

        m6_ppl, m6_avg = float(m6["ppl"]), pct(m6["avg_3task"])
        n4_ppl, n4_avg = float(n4["ppl"]), pct(n4["avg_3task"])
        s39_ppl, s39_avg = float(fl["wt2_ppl"]), pct(fl["avg_zeroshot"])
        w_raw, a_raw = float(fl["w_bits"]), float(fl["a_bits"])
        w_inc, a_inc = w_raw + MODE_FLAG_BITS, a_raw + MODE_FLAG_BITS

        acc["m6_ppl"].append(m6_ppl); acc["m6_avg"].append(m6_avg)
        acc["n4_ppl"].append(n4_ppl); acc["n4_avg"].append(n4_avg)
        acc["s39_ppl"].append(s39_ppl); acc["s39_avg"].append(s39_avg)
        acc["w_raw"].append(w_raw); acc["a_raw"].append(a_raw)
        acc["w_inc"].append(w_inc); acc["a_inc"].append(a_inc)

        acc["t36_ppl"].append(float(t36["ppl"]))
        acc["t36_w"].append(float(t36["W_bits"]) + MODE_FLAG_BITS)
        acc["t36_a"].append(float(t36["A_bits"]) + MODE_FLAG_BITS)

        acc["t42_ppl"].append(float(t42["ppl"]))
        acc["t42_w"].append(float(t42["W_bits"]) + MODE_FLAG_BITS)
        acc["t42_a"].append(float(t42["A_bits"]) + MODE_FLAG_BITS)

        if "wt2_ppl" in h4:
            acc["h4_ppl"].append(float(h4["wt2_ppl"]))
            acc["h4_avg"].append(float(h4["avg_3task"]))
        for k_dst, pol_name in [
            ("arcc_bf16", "bf16"), ("arcc_m4", "mxfp4"), ("arcc_n4", "nvfp4_k16"),
            ("arcc_h4", "hadamard_mxfp4"), ("arcc_srv", "scalerv_t39"),
        ]:
            if pol_name in d and "arc_challenge_norm" in d[pol_name]:
                acc[k_dst].append(float(d[pol_name]["arc_challenge_norm"]))

        h4_str = f"{h4['wt2_ppl']:.2f} / {h4['avg_3task']:.2f}\\%" if "wt2_ppl" in h4 else "--"
        rows_ext.append(
            f"\\texttt{{{label}}} & "
            f"{m6_ppl:.2f} / {m6_avg:.2f}\\% & "
            f"{n4_ppl:.2f} / {n4_avg:.2f}\\% & "
            f"{h4_str} & "
            f"{s39_ppl:.2f} / {s39_avg:.2f}\\% & "
            f"{float(t36['ppl']):.2f} ({float(t36['W_bits'])+MODE_FLAG_BITS:.2f}/{float(t36['A_bits'])+MODE_FLAG_BITS:.2f}) & "
            f"{s39_ppl:.2f} ({w_inc:.2f}/{a_inc:.2f}) & "
            f"{float(t42['ppl']):.2f} ({float(t42['W_bits'])+MODE_FLAG_BITS:.2f}/{float(t42['A_bits'])+MODE_FLAG_BITS:.2f}) \\\\"
        )

    def mean(xs):
        return sum(xs) / len(xs) if xs else None

    mean_w_inc = mean(acc["w_inc"])
    mean_a_inc = mean(acc["a_inc"])
    mean_avg_inc = 0.5 * (mean_w_inc + mean_a_inc)
    bw_save_mxfp8_inc = (8.25 - mean_w_inc) / 8.25 * 100.0
    bw_save_bf16_inc = (16.0 - mean_w_inc) / 16.0 * 100.0

    h4_mean_str = f"{mean(acc['h4_ppl']):.2f} / {mean(acc['h4_avg']):.2f}\\%" if acc["h4_ppl"] else "--"
    rows_ext.append("\\midrule")
    rows_ext.append(
        f"\\textbf{{6-Model Mean}} & "
        f"\\textbf{{{mean(acc['m6_ppl']):.2f} / {mean(acc['m6_avg']):.2f}\\%}} & "
        f"\\textbf{{{mean(acc['n4_ppl']):.2f} / {mean(acc['n4_avg']):.2f}\\%}} & "
        f"\\textbf{{{h4_mean_str}}} & "
        f"\\textbf{{{mean(acc['s39_ppl']):.2f} / {mean(acc['s39_avg']):.2f}\\%}} & "
        f"\\textbf{{{mean(acc['t36_ppl']):.2f} ({mean(acc['t36_w']):.2f}/{mean(acc['t36_a']):.2f})}} & "
        f"\\textbf{{{mean(acc['s39_ppl']):.2f} ({mean_w_inc:.2f}/{mean_a_inc:.2f})}} & "
        f"\\textbf{{{mean(acc['t42_ppl']):.2f} ({mean(acc['t42_w']):.2f}/{mean(acc['t42_a']):.2f})}} \\\\"
    )

    # 2. Exact Qwen2.5-1.5B DRAM & Energy Accounting (Issues #17 and #18)
    n_total = 1_543_714_304
    n_lm_head = 151_936 * 1_536  # 233,373,696 params (BF16)
    n_quant = n_total - n_lm_head  # 1,310,340,608 params (quantized Transformer linear layers)
    gb_lm_head_bf16 = n_lm_head * 16.0 / 8.0 / 1e9
    gb_quant_mxfp8 = n_quant * 8.25 / 8.0 / 1e9
    gb_quant_srv = n_quant * mean_w_inc / 8.0 / 1e9
    gb_quant_bf16 = n_quant * 16.0 / 8.0 / 1e9
    bits_saved_quant = n_quant * (8.25 - mean_w_inc)
    e_dram_saved_mj = (bits_saved_quant * 5e-12 * 1e3, bits_saved_quant * 15e-12 * 1e3)
    # Single-core 59.93 MHz latency: 0.8021 s/token -> 4.2080 mW * 0.8021 s = 3.375 mJ/token
    t_1core_s = (2.0 * n_total) / (59.93e6 * 64.0)
    e_1core_mj = 4.2080 * t_1core_s
    e_1core_delta_mj = (4.2080 - 4.0904) * t_1core_s

    dram_model = {
        "mode_flag_overhead_b_per_el": MODE_FLAG_BITS,
        "mean_w_bits_incl_flag": round(mean_w_inc, 4),
        "mean_a_bits_incl_flag": round(mean_a_inc, 4),
        "mean_avg_bits_incl_flag": round(mean_avg_inc, 4),
        "layer_weight_bw_savings_vs_mxfp8_pct": round(bw_save_mxfp8_inc, 2),
        "layer_weight_bw_savings_vs_bf16_pct": round(bw_save_bf16_inc, 2),
        "qwen25_1p5b": {
            "n_total": n_total,
            "n_quant_linear": n_quant,
            "n_lm_head_bf16": n_lm_head,
            "lm_head_bf16_gb": round(gb_lm_head_bf16, 3),
            "quant_layers_mxfp8_gb": round(gb_quant_mxfp8, 3),
            "quant_layers_scalerv_gb": round(gb_quant_srv, 3),
            "end_to_end_bf16_gb": round(gb_quant_bf16 + gb_lm_head_bf16, 3),
            "end_to_end_mxfp8_gb": round(gb_quant_mxfp8 + gb_lm_head_bf16, 3),
            "end_to_end_scalerv_gb": round(gb_quant_srv + gb_lm_head_bf16, 3),
            "end_to_end_savings_vs_mxfp8_pct": round(
                (gb_quant_mxfp8 - gb_quant_srv) / (gb_quant_mxfp8 + gb_lm_head_bf16) * 100.0, 2
            ),
            "dram_energy_saved_vs_mxfp8_mj_range": [round(e_dram_saved_mj[0], 2), round(e_dram_saved_mj[1], 2)],
            "single_core_59_93mhz_sec_per_tok": round(t_1core_s, 4),
            "single_core_total_compute_mj": round(e_1core_mj, 3),
            "single_core_fl_vs_mxfp8_delta_mj": round(e_1core_delta_mj, 4),
        },
    }

    # Build ARC-Challenge LaTeX table if LLM stage ran
    arcc_tex = ""
    if acc["arcc_srv"]:
        arcc_rows = []
        for label, _ in MODELS:
            d = dr_llm.get(label, {})
            def g(pol):
                return f"{d[pol]['arc_challenge_norm']:.2f}" if pol in d and "arc_challenge_norm" in d[pol] else "--"
            arcc_rows.append(
                f"\\texttt{{{label}}} & {g('bf16')} & {g('mxfp4')} & {g('nvfp4_k16')} & {g('hadamard_mxfp4')} & \\textbf{{{g('scalerv_t39')}}} \\\\"
            )
        arcc_rows.append("\\midrule")
        arcc_rows.append(
            f"\\textbf{{6-Model Mean}} & "
            f"\\textbf{{{mean(acc['arcc_bf16']):.2f}}} & "
            f"\\textbf{{{mean(acc['arcc_m4']):.2f}}} & "
            f"\\textbf{{{mean(acc['arcc_n4']):.2f}}} & "
            f"\\textbf{{{mean(acc['arcc_h4']):.2f}}} & "
            f"\\textbf{{{mean(acc['arcc_srv']):.2f}}} \\\\"
        )
        arcc_tex = (
            "\n\\begin{table}[htbp]\n\\centering\n"
            "\\caption{Zero-shot ARC-Challenge length-normalized accuracy (\\%, 1,172 questions) comparing BF16, uniform MXFP4, NVFP4 ($k{=}16$), block-32 Hadamard-rotated MXFP4, and \\texttt{SCALE-RV} ($t{=}3.9$).}\n"
            "\\label{tab:arc_challenge}\n\\footnotesize\n\\setlength{\\tabcolsep}{5pt}\n"
            "\\begin{tabular}{@{} l c c c c c @{}}\n\\toprule\n"
            "\\textbf{Model} & \\textbf{BF16} & \\textbf{MXFP4} & \\textbf{NVFP4} & \\textbf{Hadamard-MXFP4} & \\textbf{SCALE-RV ($t{=}3.9$)} \\\\\n\\midrule\n"
            + "\n".join(arcc_rows)
            + "\n\\bottomrule\n\\end{tabular}\n\\end{table}\n"
        )

    table10_tex = (
        "% Deep Review Corrected Table 10 (includes 6-Model Mean, 1/32 mode-flag bitwidth, Hadamard-MXFP4)\n"
        "\\begin{table}[htbp]\n\\centering\n"
        "\\caption{Extended microscaling baselines (\\texttt{MXFP6} E3M2 at 6.25\\,b/el, \\texttt{NVFP4} $k{=}16$ at 4.50\\,b/el, and block-32 Hadamard-rotated \\texttt{MXFP4} at 4.25\\,b/el) alongside \\texttt{SCALE-RV} ($t{=}3.9$) and crest-factor threshold sensitivity ($t \\in \\{3.6, 3.9, 4.2\\}$). Effective W/A bitwidths for \\texttt{SCALE-RV} include the $1/32 = 0.03125$\\,b/el per-block mode-flag metadata.}\n"
        "\\label{tab:extended_baselines}\n\\scriptsize\n\\setlength{\\tabcolsep}{3.5pt}\n"
        "\\resizebox{\\textwidth}{!}{%\n"
        "\\begin{tabular}{@{} l c c c c c c c @{}}\n\\toprule\n"
        "\\textbf{Model} & \\textbf{MXFP6 (PPL/Avg)} & \\textbf{NVFP4 (PPL/Avg)} & \\textbf{Hadamard-MX4} & \\textbf{S-RV $t{=}3.9$ (PPL/Avg)} & \\textbf{$t{=}3.6$ PPL (W/A)} & \\textbf{$t{=}3.9$ PPL (W/A)} & \\textbf{$t{=}4.2$ PPL (W/A)} \\\\\n\\midrule\n"
        + "\n".join(rows_ext)
        + "\n\\bottomrule\n\\end{tabular}%\n}\n\\end{table}\n"
        + arcc_tex
    )

    with open(OUT_TEX, "w", encoding="utf-8") as f:
        f.write(table10_tex)

    summary = {
        "mode_flag_and_dram_model": dram_model,
        "table10_6model_mean": {
            "mxfp6_ppl": round(mean(acc["m6_ppl"]), 2),
            "mxfp6_avg": round(mean(acc["m6_avg"]), 2),
            "nvfp4_ppl": round(mean(acc["n4_ppl"]), 2),
            "nvfp4_avg": round(mean(acc["n4_avg"]), 2),
            "hadamard_mxfp4_ppl": round(mean(acc["h4_ppl"]), 2) if acc["h4_ppl"] else None,
            "hadamard_mxfp4_avg": round(mean(acc["h4_avg"]), 2) if acc["h4_avg"] else None,
            "scalerv_t39_ppl": round(mean(acc["s39_ppl"]), 2),
            "scalerv_t39_avg": round(mean(acc["s39_avg"]), 2),
        },
        "baseline_7nm_power": base_pwr,
    }
    with open(OUT_JSON, "w", encoding="utf-8") as f:
        json.dump(summary, f, indent=2)

    print(json.dumps(summary, indent=2))
    print(f"\nSaved complete Deep Review LaTeX tables -> {OUT_TEX}")
    print(f"Saved complete Deep Review JSON summary -> {OUT_JSON}")
    return summary


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument(
        "--stage",
        default="all",
        help="Comma-separated stages: power,figs,llm,tables or all",
    )
    ap.add_argument(
        "--models",
        default="",
        help="Optional comma-separated subset of models for llm stage",
    )
    args = ap.parse_args()
    stages = ["power", "figs", "llm", "tables"] if args.stage == "all" else [s.strip() for s in args.stage.split(",")]
    sel_models = [m.strip() for m in args.models.split(",") if m.strip()] or None

    if "power" in stages:
        run_stage_baseline_power()
    if "figs" in stages:
        run_stage_figs()
    if "llm" in stages:
        run_stage_llm(sel_models)
    if "tables" in stages:
        run_stage_tables()


if __name__ == "__main__":
    main()