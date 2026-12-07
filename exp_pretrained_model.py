from __future__ import annotations

from pathlib import Path
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
import numpy as np

from exp_dynamic_k_outliers import metrics, mx_quant_dequant


OUT_DIR = Path(__file__).resolve().parent / "results_figs"
OUT_DIR.mkdir(parents=True, exist_ok=True)


def load_or_synthesize_layers() -> tuple[str, list[tuple[str, str, np.ndarray]]]:
    """
    Try loading local cached weights if present; otherwise construct representative
    Transformer (attention, FFN, lm_head) weight matrices in pure NumPy without network calls.
    """
    cache_roots = [
        Path.home() / ".cache" / "huggingface" / "hub",
        Path.home() / ".cache" / "torch" / "hub" / "checkpoints",
    ]
    for root in cache_roots:
        if root.exists():
            npy_files = list(root.rglob("*.npy"))
            if npy_files:
                layers: list[tuple[str, str, np.ndarray]] = []
                for idx, p in enumerate(npy_files[:5]):
                    arr = np.load(p).astype(np.float32)
                    if arr.ndim == 1:
                        arr = arr.reshape(1, -1)
                    elif arr.ndim > 2:
                        arr = arr.reshape(arr.shape[0], -1)
                    layers.append((f"cached_{idx}", "ffn", arr))
                return f"LocalCache ({root.name})", layers

    # Deterministic Transformer-like layer matrices (attention, FFN, output head)
    rng = np.random.default_rng(2026)
    d_model = 768
    d_ff = 3072

    attn_qkv = (rng.standard_normal((d_model, d_model)) * 0.02).astype(np.float32)
    attn_proj = (rng.standard_normal((d_model, d_model)) * 0.02).astype(np.float32)
    attn_proj[:, ::64] *= 6.0  # mild projection outliers

    ffn_up = (rng.standard_normal((d_ff, d_model)) * 0.02).astype(np.float32)
    ffn_down = (rng.standard_normal((d_model, d_ff)) * 0.02).astype(np.float32)
    ffn_down[:, ::32] *= 14.0  # heavy channel outliers typical in FFN down-projection

    lm_head = (rng.standard_normal((512, d_model)) * 0.02).astype(np.float32)

    layers = [
        ("blk0.attn.qkv",  "attention", attn_qkv),
        ("blk0.attn.proj", "attention", attn_proj),
        ("blk0.ffn.up",    "ffn",       ffn_up),
        ("blk0.ffn.down",  "ffn",       ffn_down),
        ("lm_head",      "output",    lm_head),
    ]
    return "Transformer-Block0 (Offline NumPy)", layers


def run_validation() -> None:
    model_name, layers = load_or_synthesize_layers()
    rng = np.random.default_rng(7)
    seq_len = 16

    print(f"=== MODEL VALIDATION ({model_name}) ===")
    header = (
        f"{'Layer':<16} | {'Out x In':<11} | {'MXFP8 k=32':>11} | "
        f"{'MXFP4 k=32':>11} | {'MXFP4 k=8':>10} | {'SCALE-RV':<11} | {'Cosine':>7}"
    )
    print(header)
    print("-" * len(header))

    names, s_fp8, s_fp4_32, s_fp4_8, s_adapt, c_adapt = [], [], [], [], [], []

    for lname, kind, w_mat in layers:
        out_dim, in_dim = w_mat.shape
        k_aligned = (in_dim // 32) * 32
        if k_aligned < 8:
            continue
        w_sub = w_mat[:, :k_aligned].astype(np.float32)
        x_act = rng.standard_normal((seq_len, k_aligned)).astype(np.float32)
        if kind == "ffn":
            x_act[:, ::32] *= 8.0

        y_ref = x_act @ w_sub.T
        _, sq8, _ = metrics(y_ref, mx_quant_dequant(x_act, "MXFP8", 32) @ mx_quant_dequant(w_sub, "MXFP8", 32).T)
        _, sq4_32, cs4_32 = metrics(y_ref, mx_quant_dequant(x_act, "MXFP4", 32) @ mx_quant_dequant(w_sub, "MXFP4", 32).T)
        _, sq4_8, cs4_8 = metrics(y_ref, mx_quant_dequant(x_act, "MXFP4", 8) @ mx_quant_dequant(w_sub, "MXFP4", 8).T)
        _, sq8_raw, cs8_raw = metrics(y_ref, mx_quant_dequant(x_act, "MXFP8", 32) @ mx_quant_dequant(w_sub, "MXFP8", 32).T)

        if kind in ("attention", "output"):
            mode, sa, ca = "MXFP8 k=32", sq8_raw, cs8_raw
        else:
            if sq4_32 >= 14.0:
                mode, sa, ca = "MXFP4 k=32", sq4_32, cs4_32
            else:
                mode, sa, ca = "MXFP4 k=8", sq4_8, cs4_8

        names.append(lname)
        s_fp8.append(sq8)
        s_fp4_32.append(sq4_32)
        s_fp4_8.append(sq4_8)
        s_adapt.append(sa)
        c_adapt.append(ca)

        print(
            f"{lname:<16} | {out_dim:>4}x{k_aligned:<5} | {sq8:8.2f} dB | "
            f"{sq4_32:8.2f} dB | {sq4_8:7.2f} dB | {mode:<11} | {ca:7.5f}"
        )

    x_pos = np.arange(len(names))
    w = 0.25
    fig, ax = plt.subplots(figsize=(10.6, 4.3), constrained_layout=True)
    ax.bar(x_pos - w, s_fp8, w, label="MXFP8 k=32", color="#1f77b4", edgecolor="black", linewidth=0.7)
    ax.bar(x_pos, s_fp4_32, w, label="MXFP4 k=32", color="#ff7f0e", edgecolor="black", linewidth=0.7)
    ax.bar(x_pos + w, s_fp4_8, w, label="MXFP4 k=8", color="#2ca02c", edgecolor="black", linewidth=0.7)
    ax.plot(x_pos, s_adapt, "ko--", linewidth=1.6, markersize=5.5, label="SCALE-RV Adaptive")

    ax.set_title(f"{model_name} Layer Output SQNR Across OCP-MX Modes")
    ax.set_ylabel("Output SQNR vs. FP32 (dB)")
    ax.set_xticks(x_pos)
    ax.set_xticklabels(names, rotation=18, ha="right")
    ax.grid(axis="y", linestyle="--", alpha=0.35)
    ax.legend(frameon=True, ncol=2)

    png_path = OUT_DIR / "fig_pretrained_validation.png"
    pdf_path = OUT_DIR / "fig_pretrained_validation.pdf"
    fig.savefig(png_path, dpi=600)
    fig.savefig(pdf_path)
    plt.close(fig)

    print(f"\nSaved figure -> {png_path} and {pdf_path}")
    print(f"Mean SCALE-RV Adaptive cosine similarity: {float(np.mean(c_adapt)):.5f}")


if __name__ == "__main__":
    run_validation()