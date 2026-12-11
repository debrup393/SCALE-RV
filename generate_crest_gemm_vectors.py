import json
import os
import struct
import numpy as np

ROOT = "/mnt/f/SCALE-RV-audit-fixes"
OUT_DIR = os.path.join(ROOT, "rtl", "vectors_t39_crest")
os.makedirs(OUT_DIR, exist_ok=True)

FP4_GRID = np.array([0.0, 0.5, 1.0, 1.5, 2.0, 3.0, 4.0, 6.0], dtype=np.float32)


def quantize_e2m1(vals: np.ndarray) -> np.ndarray:
    signs = np.sign(vals)
    signs[signs == 0] = 1.0
    mag = np.clip(np.abs(vals), 0.0, 6.0)
    idx = np.abs(mag[..., None] - FP4_GRID).argmin(axis=-1)
    return signs * FP4_GRID[idx]


def quantize_e4m3(vals: np.ndarray) -> np.ndarray:
    signs = np.sign(vals)
    signs[signs == 0] = 1.0
    mag = np.clip(np.abs(vals), 0.0, 448.0)
    out = np.zeros_like(mag, dtype=np.float32)
    # Normal range >= 2^-6
    norm_mask = mag >= (2.0 ** -6)
    if np.any(norm_mask):
        m = mag[norm_mask]
        exp = np.floor(np.log2(m))
        step = np.ldexp(1.0, exp.astype(np.int32) - 3)
        out[norm_mask] = np.minimum(np.round(m / step) * step, 448.0)
    sub_mask = (~norm_mask) & (mag > 0)
    if np.any(sub_mask):
        step = 2.0 ** -9
        out[sub_mask] = np.round(mag[sub_mask] / step) * step
    return signs * out


def quantize_block_crest(block: np.ndarray, threshold: float = 3.9, force_mxfp8: bool = False):
    vmax = float(np.max(np.abs(block)))
    vrms = float(np.sqrt(np.mean(block.astype(np.float64) ** 2)) + 1e-12)
    rho = vmax / vrms
    is_mx8 = True if force_mxfp8 else (rho > threshold)
    e_max = 8 if is_mx8 else 2
    shared_exp = int(np.floor(np.log2(vmax + 1e-12))) - e_max
    e8m0 = int(np.clip(shared_exp + 127, 0, 254))
    scale = float(2.0 ** (e8m0 - 127))
    norm = block / scale
    q_priv = quantize_e4m3(norm) if is_mx8 else quantize_e2m1(norm)
    recon = (q_priv * scale).astype(np.float32)
    return recon, e8m0, int(is_mx8), rho


def build_heavy_tail_matrix(rows: int, cols: int, seed: int, outlier_block_frac: float):
    rng = np.random.default_rng(seed)
    mat = rng.standard_normal((rows, cols)).astype(np.float32) * 0.25
    n_blocks_k = cols // 32
    for r in range(rows):
        for bk in range(n_blocks_k):
            if rng.random() < outlier_block_frac:
                spike_pos = int(rng.integers(0, 32))
                mat[r, bk * 32 + spike_pos] = float(rng.choice([-1.0, 1.0]) * rng.uniform(5.5, 9.0))
    return mat


def generate_shape(name: str, M: int, K: int, N: int, seed: int):
    # Match empirical 6-LLM rates: ~0.4% weight blocks, ~21.7% activation blocks exceed rho > 3.9
    A = build_heavy_tail_matrix(M, K, seed=seed, outlier_block_frac=0.22)
    B = build_heavy_tail_matrix(N, K, seed=seed + 1000, outlier_block_frac=0.004)

    summary = {"shape": [M, K, N], "modes": {}}
    for policy, force_mx8 in [("full_lane_t39", False), ("mxfp8_k32", True)]:
        A_q = np.zeros_like(A)
        B_q = np.zeros_like(B)
        a_scales, a_flags = [], []
        b_scales, b_flags = [], []

        for r in range(M):
            for bk in range(K // 32):
                blk = A[r, bk * 32 : (bk + 1) * 32]
                rec, sc, flg, _ = quantize_block_crest(blk, threshold=3.9, force_mxfp8=force_mx8)
                A_q[r, bk * 32 : (bk + 1) * 32] = rec
                a_scales.append(sc)
                a_flags.append(flg)

        for r in range(N):
            for bk in range(K // 32):
                blk = B[r, bk * 32 : (bk + 1) * 32]
                rec, sc, flg, _ = quantize_block_crest(blk, threshold=3.9, force_mxfp8=force_mx8)
                B_q[r, bk * 32 : (bk + 1) * 32] = rec
                b_scales.append(sc)
                b_flags.append(flg)

        C_gold = (A_q.astype(np.float32) @ B_q.astype(np.float32).T).astype(np.float32)

        tag = f"{name}_{policy}"
        # Write 32-bit hex expected output for Verilator byte-exact checking
        expect_path = os.path.join(OUT_DIR, f"{tag}_expect.hex")
        with open(expect_path, "w", encoding="utf-8") as f:
            for val in C_gold.flatten():
                bits = struct.unpack("<I", struct.pack("<f", float(val)))[0]
                f.write(f"{bits:08x}\n")

        np.savez(
            os.path.join(OUT_DIR, f"{tag}_bundle.npz"),
            A_q=A_q,
            B_q=B_q,
            C_gold=C_gold,
            a_scales=np.array(a_scales, dtype=np.uint8),
            b_scales=np.array(b_scales, dtype=np.uint8),
            a_flags=np.array(a_flags, dtype=np.uint8),
            b_flags=np.array(b_flags, dtype=np.uint8),
        )
        summary["modes"][policy] = {
            "act_mx8_pct": round(100.0 * float(np.mean(a_flags)), 2),
            "wgt_mx8_pct": round(100.0 * float(np.mean(b_flags)), 2),
            "expect_hex": os.path.relpath(expect_path, ROOT),
        }
    return summary


if __name__ == "__main__":
    shapes = [
        ("gemm_large", 64, 256, 64, 42),
        ("heldout_32x384x48", 32, 384, 48, 101),
        ("heldout_96x192x24", 96, 192, 24, 202),
        ("heldout_128x128x16", 128, 128, 16, 303),
    ]
    manifest = {name: generate_shape(name, M, K, N, seed) for name, M, K, N, seed in shapes}
    out_json = os.path.join(OUT_DIR, "crest_gemm_manifest.json")
    with open(out_json, "w", encoding="utf-8") as f:
        json.dump(manifest, f, indent=2)
    print(f"Generated crest-factor RTL vectors -> {out_json}")
    print(json.dumps(manifest, indent=2))
