from __future__ import annotations

from pathlib import Path
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
import numpy as np


OUT_DIR = Path(__file__).resolve().parent / "results_figs"
OUT_DIR.mkdir(parents=True, exist_ok=True)

# OCP-MX E2M1 positive magnitudes (MXFP4)
MXFP4_MAGNITUDES = np.array([0.0, 0.5, 1.0, 1.5, 2.0, 3.0, 4.0, 6.0], dtype=np.float32)


def _build_e4m3_magnitudes() -> np.ndarray:
    """Construct OCP-MX E4M3 finite magnitudes (bias=7, subnormals for exp=0, NaN excluded)."""
    vals = [0.0]
    for exp_bits in range(16):
        for man_bits in range(8):
            if exp_bits == 15 and man_bits == 7:
                continue  # NaN reserved in E4M3
            if exp_bits == 0:
                val = (man_bits / 8.0) * (2.0 ** -6)
            else:
                val = (1.0 + man_bits / 8.0) * (2.0 ** (exp_bits - 7))
            vals.append(float(val))
    return np.unique(np.array(vals, dtype=np.float32))


MXFP8_E4M3_MAGNITUDES = _build_e4m3_magnitudes()


def nearest_codebook_value(abs_norm: np.ndarray, codebook: np.ndarray) -> np.ndarray:
    """Round normalized magnitudes to nearest entry in sorted 1D codebook."""
    idx_hi = np.clip(np.searchsorted(codebook, abs_norm, side="left"), 0, len(codebook) - 1)
    idx_lo = np.clip(idx_hi - 1, 0, len(codebook) - 1)
    v_hi = codebook[idx_hi]
    v_lo = codebook[idx_lo]
    choose_lo = np.abs(abs_norm - v_lo) <= np.abs(v_hi - abs_norm)
    return np.where(choose_lo, v_lo, v_hi)


def mx_quant_dequant(x: np.ndarray, fmt: str = "MXFP4", block_size: int = 32) -> np.ndarray:
    """
    Bit-faithful OCP-MX block quantization + dequantization with E8M0 shared scale.
    Supports block_size in {8, 16, 32} and fmt in {'MXFP4', 'MXFP8'}.
    """
    if block_size <= 0:
        raise ValueError(f"block_size must be positive, got {block_size}")
    fmt_upper = fmt.upper()
    if fmt_upper not in ("MXFP4", "MXFP8"):
        raise ValueError(f"Unsupported format {fmt}; use MXFP4 or MXFP8")

    arr = np.asarray(x, dtype=np.float32)
    orig_shape = arr.shape
    total_elems = arr.size
    pad = (-total_elems) % block_size
    if pad:
        flat = np.pad(arr.reshape(-1), (0, pad), mode="constant")
    else:
        flat = arr.reshape(-1)

    blocks = flat.reshape(-1, block_size)
    max_abs = np.max(np.abs(blocks), axis=1, keepdims=True)

    # Max representable magnitude per format -> shared E8M0 exponent
    if fmt_upper == "MXFP4":
        max_val = 6.0
        codebook = MXFP4_MAGNITUDES
    else:
        max_val = 448.0
        codebook = MXFP8_E4M3_MAGNITUDES

    max_exp = int(np.floor(np.log2(max_val)))  # 2 for MXFP4, 8 for MXFP8
    safe_max = np.maximum(max_abs, np.float32(1e-38))
    shared_exp = np.floor(np.log2(safe_max)) - float(max_exp)
    shared_exp = np.clip(shared_exp, -127.0, 127.0)

    scale = np.where(max_abs > 0.0, np.exp2(shared_exp), np.float32(1.0)).astype(np.float32)
    sign = np.sign(blocks).astype(np.float32)
    norm_mag = np.abs(blocks) / scale
    q_mag = nearest_codebook_value(norm_mag, codebook)
    dq_blocks = sign * q_mag * scale

    dq_flat = dq_blocks.reshape(-1)[:total_elems]
    return dq_flat.reshape(orig_shape).astype(np.float32)


def metrics(ref: np.ndarray, approx: np.ndarray) -> tuple[float, float, float]:
    """Return (relative_l2_error, sqnr_db, cosine_similarity)."""
    ref_f = np.asarray(ref, dtype=np.float64).ravel()
    app_f = np.asarray(approx, dtype=np.float64).ravel()
    diff = ref_f - app_f

    ref_norm = float(np.linalg.norm(ref_f))
    err_norm = float(np.linalg.norm(diff))
    rel_err = err_norm / max(ref_norm, 1e-12)

    sig_pwr = float(np.sum(ref_f ** 2))
    noise_pwr = float(np.sum(diff ** 2))
    sqnr_db = 10.0 * np.log10(max(sig_pwr, 1e-24) / max(noise_pwr, 1e-24))

    denom = ref_norm * float(np.linalg.norm(app_f))
    cos_sim = float(np.dot(ref_f, app_f)) / max(denom, 1e-12)
    return rel_err, sqnr_db, cos_sim


def run_outlier_benchmark() -> None:
    rng = np.random.default_rng(42)
    m_dim, k_dim, n_dim = 32, 256, 128
    w_base = rng.standard_normal((n_dim, k_dim)).astype(np.float32)

    x_smooth = rng.standard_normal((m_dim, k_dim)).astype(np.float32)

    x_moderate = rng.standard_normal((m_dim, k_dim)).astype(np.float32)
    x_moderate[:, ::16] *= 10.0

    x_heavy = rng.standard_normal((m_dim, k_dim)).astype(np.float32)
    x_heavy[:, ::32] *= 28.0

    regimes = {
        "Smooth Layer\n(no outliers)": (x_smooth, w_base.copy()),
        "Moderate Outliers\n(10x every 16)": (x_moderate, w_base.copy()),
        "Heavy Outliers\n(28x every 32)": (x_heavy, w_base.copy()),
    }

    # Effective bits/element = elem_bits + 8/k; energy proxy (pJ/MAC)
    cost_table = {
        ("MXFP4", 32): (4.25, 2.65),
        ("MXFP4", 16): (4.50, 2.88),
        ("MXFP4", 8):  (5.00, 3.25),
        ("MXFP8", 32): (8.25, 5.04),
        ("MXFP8", 16): (8.50, 5.30),
        ("MXFP8", 8):  (9.00, 5.80),
    }
    error_budget = 0.08

    print("=== DYNAMIC BLOCK SIZE (k = 8 / 16 / 32) OUTLIER BENCHMARK ===")
    header = (
        f"{'Regime':<24} | {'Format & k':<12} | {'RelErr':>7} | "
        f"{'SQNR(dB)':>8} | {'Cosine':>8} | {'Bits/El':>7} | {'pJ/MAC':>6}"
    )
    print(header)
    print("-" * len(header))

    results: dict[str, dict[tuple[str, int], tuple[float, float, float, float, float]]] = {}

    for label, (x_mat, w_mat) in regimes.items():
        y_ref = x_mat @ w_mat.T
        results[label] = {}
        selected = None

        for fmt in ("MXFP4", "MXFP8"):
            for k in (32, 16, 8):
                xq = mx_quant_dequant(x_mat, fmt=fmt, block_size=k)
                wq = mx_quant_dequant(w_mat, fmt=fmt, block_size=k)
                rel_err, sqnr_db, cos_sim = metrics(y_ref, xq @ wq.T)
                bpe, pj = cost_table[(fmt, k)]
                results[label][(fmt, k)] = (rel_err, sqnr_db, cos_sim, bpe, pj)

                clean_label = label.replace("\n", " ")
                print(
                    f"{clean_label:<24} | {fmt} k={k:<2d} | {rel_err:7.4f} | "
                    f"{sqnr_db:8.2f} | {cos_sim:8.5f} | {bpe:7.2f} | {pj:6.2f}"
                )

                if rel_err <= error_budget:
                    if selected is None or pj < selected[1]:
                        selected = (f"{fmt} (k={k})", pj, rel_err, sqnr_db)

        if selected is None:
            # Prefer MXFP4 candidates first (lowest relative error, then lowest energy) before MXFP8 fallback
            fp4_items = {k_pair: v for k_pair, v in results[label].items() if k_pair[0] == "MXFP4"}
            pool = fp4_items if fp4_items else results[label]
            best_key = min(pool, key=lambda item: (pool[item][0], pool[item][4]))
            r_e, r_s, _, _, r_p = results[label][best_key]
            selected = (f"{best_key[0]} (k={best_key[1]}) [best-k fallback]", r_p, r_e, r_s)

        print(
            f"  -> Selected for budget <= {error_budget:.2f}: {selected[0]} "
            f"(RelErr={selected[2]:.4f}, SQNR={selected[3]:.2f} dB, {selected[1]:.2f} pJ/MAC)\n"
        )

    # Generate publication-grade 600-DPI figure
    labels = list(regimes.keys())
    x_idx = np.arange(len(labels))
    bar_w = 0.25
    k_vals = [32, 16, 8]
    palette = {32: "#d62728", 16: "#ff7f0e", 8: "#2ca02c"}

    fig, (ax_err, ax_sqnr) = plt.subplots(1, 2, figsize=(12.0, 4.4), constrained_layout=True)

    for i, k in enumerate(k_vals):
        offset = (i - 1) * bar_w
        errs = [results[lbl][("MXFP4", k)][0] for lbl in labels]
        sqnrs = [results[lbl][("MXFP4", k)][1] for lbl in labels]

        b1 = ax_err.bar(x_idx + offset, errs, bar_w, label=f"MXFP4, k={k}", color=palette[k], edgecolor="black", linewidth=0.7)
        b2 = ax_sqnr.bar(x_idx + offset, sqnrs, bar_w, label=f"MXFP4, k={k}", color=palette[k], edgecolor="black", linewidth=0.7)

        for rect, val in zip(b1, errs):
            ax_err.text(rect.get_x() + rect.get_width() / 2.0, val + 0.006, f"{val:.3f}", ha="center", va="bottom", fontsize=7.5)
        for rect, val in zip(b2, sqnrs):
            ax_sqnr.text(rect.get_x() + rect.get_width() / 2.0, val + 0.35, f"{val:.1f}", ha="center", va="bottom", fontsize=7.5)

    ax_err.axhline(error_budget, color="#1f77b4", linestyle="--", linewidth=1.3, label=f"Error Budget ({error_budget:.2f})")
    ax_err.set_title("(a) Relative L2 Error vs. Block Size k (MXFP4)")
    ax_err.set_ylabel("Relative L2 Error (lower is better)")
    max_err = max(results[lbl][("MXFP4", 32)][0] for lbl in labels)
    ax_err.set_ylim(0.0, max(error_budget * 1.35, max_err * 1.25))

    ax_sqnr.set_title("(b) Output SQNR vs. Block Size k (MXFP4)")
    ax_sqnr.set_ylabel("SQNR vs. FP32 (dB, higher is better)")
    max_sqnr = max(results[lbl][("MXFP4", 8)][1] for lbl in labels)
    ax_sqnr.set_ylim(0.0, max_sqnr * 1.22)

    for ax in (ax_err, ax_sqnr):
        ax.set_xticks(x_idx)
        ax.set_xticklabels(labels)
        ax.grid(axis="y", linestyle="--", alpha=0.35)
        ax.legend(frameon=True, fontsize=8)

    png_path = OUT_DIR / "fig_dynamic_k_outliers.png"
    pdf_path = OUT_DIR / "fig_dynamic_k_outliers.pdf"
    fig.savefig(png_path, dpi=600)
    fig.savefig(pdf_path)
    plt.close(fig)
    print(f"Saved figure -> {png_path} and {pdf_path}")


if __name__ == "__main__":
    run_outlier_benchmark()