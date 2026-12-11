import os
os.environ["CUDA_VISIBLE_DEVICES"] = ""  # Strict CPU-only

import json
import re
import subprocess
import sys
import numpy as np

ROOT = "/mnt/f/SCALE-RV-audit-fixes"
sys.path.insert(0, os.path.join(ROOT, "rtl"))
import gen_vectors as gv

BIN_FULL = os.path.join(ROOT, "rtl/build/obj_full/Vscalerv_full")
BIN_NOSAU = os.path.join(ROOT, "rtl/build/obj_nosau/Vscalerv_nosau")
BIN_PRED = os.path.join(ROOT, "rtl/build/obj_pred/Vscalerv_pred")
NPZ_PATH = os.path.join(ROOT, "real_llm_rtl_tensors/qwen25_1p5b_real_tiles.npz")
OUT_JSON = os.path.join(ROOT, "real_llm_rtl_verification_results.json")

# 1. Build Vscalerv_pred (-Irtl/src -GPREDICTOR=1) if not yet built
if not os.path.exists(BIN_PRED):
    print("[1/3] Compiling Vscalerv_pred (-Irtl/src -GPREDICTOR=1)...")
    sv_srcs = sorted([os.path.join("rtl/src", f) for f in os.listdir("rtl/src") if f.endswith(".sv")])
    subprocess.run([
        "verilator", "-cc", "--exe", "--build", "-O2", "--no-timing",
        "-Irtl/src", "--top-module", "scalerv_core", "-GPREDICTOR=1",
        "-Wno-fatal", "-Wno-lint", "-Wno-style", "-Wno-TIMESCALEMOD", "-Wno-DECLFILENAME", "-Wno-UNOPTFLAT",
        "-Mdir", "rtl/build/obj_pred", "-o", "Vscalerv_pred",
        *sv_srcs, "rtl/tb/sim_scalerv_core.cpp",
    ], check=True)


def run_sim(binary: str, vec_name: str):
    vdir = os.path.join(gv.OUT, vec_name)
    cmd = [
        binary,
        f"+PROG={os.path.join(vdir, 'prog.hex')}",
        f"+DATA={os.path.join(vdir, 'data.hex')}",
        f"+EXPECT={os.path.join(vdir, 'expect.hex')}",
        f"+META={os.path.join(vdir, 'meta.hex')}",
    ]
    proc = subprocess.run(cmd, capture_output=True, text=True, timeout=180)
    out = (proc.stdout + "\n" + proc.stderr).strip()
    cyc = re.search(r"cycles?\s*[:=]\s*(\d+)", out, re.I)
    inst = re.search(r"(?:inst(?:r|ructions?)?|ret(?:ired)?)\s*[:=]\s*(\d+)", out, re.I)
    errs = re.search(r"(?:err(?:or)?s?|mismatch(?:es)?)\s*[:=]\s*(\d+)", out, re.I)
    return {
        "pass": ("PASS" in out.upper()) and (proc.returncode == 0),
        "cycles": int(cyc.group(1)) if cyc else None,
        "instructions": int(inst.group(1)) if inst else None,
        "errors": int(errs.group(1)) if errs else None,
        "raw": out[:300],
    }


print("\n[2/3] Benchmarking PREDICTOR=0 vs PREDICTOR=1 (Prefetcher Ablation)...")
pred_ablation = {}
for vec in ["gemm_large_mxfp8_k32", "gemm_large_full_lane_t39"]:
    r0 = run_sim(BIN_FULL, vec)
    r1 = run_sim(BIN_PRED, vec)
    delta_pct = round(100.0 * (r1["cycles"] - r0["cycles"]) / r0["cycles"], 2) if (r0["cycles"] and r1["cycles"]) else None
    pred_ablation[vec] = {"predictor_0": r0, "predictor_1": r1, "pred1_cycle_overhead_pct": delta_pct}
    print(
        f"  {vec:26s} | PRED=0: cyc={r0['cycles']} (pass={r0['pass']}) "
        f"| PRED=1: cyc={r1['cycles']} (pass={r1['pass']}) | delta={delta_pct:+.2f}%"
    )


def crest_mask(mat: np.ndarray, k: int = 32, threshold: float = 3.9) -> np.ndarray:
    M_rows, K_cols = mat.shape
    blocks = mat.reshape(M_rows, K_cols // k, k)
    vmax = np.max(np.abs(blocks), axis=-1)
    vrms = np.sqrt(np.mean(blocks.astype(np.float64) ** 2, axis=-1) + 1e-12)
    return (vmax / vrms) > threshold


def sqnr_and_cos(ref: np.ndarray, approx: np.ndarray):
    diff = ref.astype(np.float64) - approx.astype(np.float64)
    sig_pow = float(np.sum(ref.astype(np.float64) ** 2))
    err_pow = float(np.sum(diff ** 2)) + 1e-30
    sqnr_db = 10.0 * np.log10(sig_pow / err_pow)
    cos = float(np.sum(ref.astype(np.float64) * approx.astype(np.float64)) / (
        np.sqrt(sig_pow) * np.sqrt(float(np.sum(approx.astype(np.float64) ** 2))) + 1e-30
    ))
    return round(sqnr_db, 2), round(cos, 6)


print("\n[3/3] Packing & Executing Real Qwen2.5-1.5B WikiText-2 Tiles on RTL...")
data = np.load(NPZ_PATH)
M, K, N = 64, 256, 64
tiles = ["L00_mlp_down", "L14_mlp_down", "L27_mlp_down", "L14_attn_o"]

real_results = {}
for tag in tiles:
    A = data[f"{tag}_A"].astype(np.float64)
    B = data[f"{tag}_B"].astype(np.float64)
    Y_fp32 = data[f"{tag}_Y_fp32"].astype(np.float32)

    ma = crest_mask(A, k=32, threshold=3.9)
    mb = crest_mask(B, k=32, threshold=3.9)

    # Generate RTL vectors for uniform MXFP4, SCALE-RV Full-Lane (t=3.9), and uniform MXFP8
    name_mx4 = f"real_qwen15b_{tag}_mxfp4"
    name_fl = f"real_qwen15b_{tag}_full_lane_t39"
    name_mx8 = f"real_qwen15b_{tag}_mxfp8"

    n_inst_mx4 = gv.full_lane_test(name_mx4, M, K, N, np.zeros_like(ma, dtype=bool), np.zeros_like(mb, dtype=bool), A, B)
    n_inst_fl = gv.full_lane_test(name_fl, M, K, N, ma, mb, A, B)
    n_inst_mx8 = gv.full_lane_test(name_mx8, M, K, N, np.ones_like(ma, dtype=bool), np.ones_like(mb, dtype=bool), A, B)

    # Compute real-operand GEMM SQNR & cosine similarity vs FP32 via exact hardware reference
    y_mx4 = gv.mixed_matmul_reference(gv.quantize_mixed(A, np.zeros_like(ma, dtype=bool), 32), gv.quantize_mixed(B, np.zeros_like(mb, dtype=bool), 32)).astype(np.float32)
    y_fl = gv.mixed_matmul_reference(gv.quantize_mixed(A, ma, 32), gv.quantize_mixed(B, mb, 32)).astype(np.float32)
    y_mx8 = gv.mixed_matmul_reference(gv.quantize_mixed(A, np.ones_like(ma, dtype=bool), 32), gv.quantize_mixed(B, np.ones_like(mb, dtype=bool), 32)).astype(np.float32)

    sqnr_mx4, cos_mx4 = sqnr_and_cos(Y_fp32, y_mx4)
    sqnr_fl, cos_fl = sqnr_and_cos(Y_fp32, y_fl)
    sqnr_mx8, cos_mx8 = sqnr_and_cos(Y_fp32, y_mx8)

    sim_fl_full = run_sim(BIN_FULL, name_fl)
    sim_fl_nosau = run_sim(BIN_NOSAU, name_fl)
    sim_mx8_full = run_sim(BIN_FULL, name_mx8)

    pa_pct = round(100.0 * float(np.mean(ma)), 2)
    pw_pct = round(100.0 * float(np.mean(mb)), 2)
    avg_bits = round(0.5 * ((4.25 + 0.04 * pa_pct) + (4.25 + 0.04 * pw_pct)), 3)

    real_results[tag] = {
        "act_promo_pct": pa_pct,
        "wgt_promo_pct": pw_pct,
        "effective_avg_bits": avg_bits,
        "sqnr_db": {"mxfp4": sqnr_mx4, "scalerv_t39": sqnr_fl, "mxfp8": sqnr_mx8},
        "cosine_sim": {"mxfp4": cos_mx4, "scalerv_t39": cos_fl, "mxfp8": cos_mx8},
        "rtl_full_lane_t39": {"static_insts": n_inst_fl, "full_sau": sim_fl_full, "no_sau": sim_fl_nosau},
        "rtl_mxfp8": {"static_insts": n_inst_mx8, "full_sau": sim_mx8_full},
    }
    print(
        f"  {tag:13s} | A/B promo={pa_pct:5.2f}%/{pw_pct:4.2f}% ({avg_bits:.2f}b) "
        f"| SQNR MX4->FL->MX8: {sqnr_mx4:5.2f} -> {sqnr_fl:5.2f} -> {sqnr_mx8:5.2f} dB "
        f"| RTL FL pass={sim_fl_full['pass']} cyc={sim_fl_full['cycles']} (noSAU={sim_fl_nosau['cycles']})"
    )

payload = {
    "predictor_ablation": pred_ablation,
    "qwen25_1p5b_real_rtl": real_results,
}
with open(OUT_JSON, "w", encoding="utf-8") as f:
    json.dump(payload, f, indent=2)
print(f"\nSaved complete verification -> {OUT_JSON}")
