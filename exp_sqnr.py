"""
SQNR of every quantization policy on ONE shared synthetic outlier tensor.

Tensor: 1024 x 256 standard Gaussian (seed 42), 2% of entries scaled by 8 (outlier spikes) -
the same tensor exp_quantitative_baselines.py uses for its "Outlier SQNR" column.  This adds
the Full-Lane policy (MXFP4 k=32, promoted to MXFP8 k=32 when crest > t) at the thresholds
used in the perplexity runs, so every row of the baselines table is measured on the same data.

Synthetic data, not LLM activations: use it to compare policies, not to predict perplexity.

    python exp_sqnr.py        -> rtl/build/pnr_reports/sqnr_outlier.json
"""
from __future__ import annotations

import json
from pathlib import Path

import numpy as np

from exp_quantitative_baselines import _quant_dequant_mx

REPO_ROOT = Path(__file__).resolve().parent
OUT = REPO_ROOT / "rtl" / "build" / "pnr_reports" / "sqnr_outlier.json"

SEED, ROWS, COLS, OUTLIER_FRAC, OUTLIER_GAIN = 42, 1024, 256, 0.02, 8.0
SUB_BLOCK_T = (2.8, 3.6, 4.4)          # t_k16, t_k8, t_mx8 of the Sub-Block policy
FULL_LANE_T = (3.6, 3.9, 4.2)          # thresholds of the Full-Lane perplexity runs


def make_tensor() -> np.ndarray:
    rng = np.random.default_rng(SEED)
    x = rng.standard_normal((ROWS, COLS), dtype=np.float32)
    mask = rng.random(x.shape) < OUTLIER_FRAC
    x[mask] *= OUTLIER_GAIN
    return x


def crest(sb: np.ndarray) -> np.ndarray:
    rms = np.sqrt(np.mean(sb * sb, axis=-1) + 1e-12)
    return np.max(np.abs(sb), axis=-1) / rms


def sqnr_db(x: np.ndarray, q: np.ndarray) -> float:
    sig = float(np.mean(x.astype(np.float64) ** 2))
    err = float(np.mean((x - q).astype(np.float64) ** 2))
    return 10.0 * float(np.log10(sig / max(err, 1e-15)))


def static(x: np.ndarray, fmt: str, k: int) -> np.ndarray:
    return _quant_dequant_mx(x.reshape(-1, k), fmt).reshape(x.shape)


def sub_block(x: np.ndarray) -> tuple[np.ndarray, dict]:
    t16, t8, tmx8 = SUB_BLOCK_T
    sb = x.reshape(-1, 32)
    c = crest(sb)
    out = np.empty_like(sb)
    masks = {"mx4_k32": c <= t16, "mx4_k16": (c > t16) & (c <= t8),
             "mx4_k8": (c > t8) & (c <= tmx8), "mx8_k8": c > tmx8}
    out[masks["mx4_k32"]] = _quant_dequant_mx(sb[masks["mx4_k32"]], "mxfp4")
    out[masks["mx4_k16"]] = _quant_dequant_mx(sb[masks["mx4_k16"]].reshape(-1, 2, 16), "mxfp4").reshape(-1, 32)
    out[masks["mx4_k8"]] = _quant_dequant_mx(sb[masks["mx4_k8"]].reshape(-1, 4, 8), "mxfp4").reshape(-1, 32)
    out[masks["mx8_k8"]] = _quant_dequant_mx(sb[masks["mx8_k8"]].reshape(-1, 4, 8), "mxfp8").reshape(-1, 32)
    bits = {"mx4_k32": 4.25, "mx4_k16": 4.5, "mx4_k8": 5.0, "mx8_k8": 9.0}
    frac = {k: float(m.mean()) for k, m in masks.items()}
    return out.reshape(x.shape), {"block_mix": frac, "eff_bits": sum(frac[k] * bits[k] for k in bits)}


def full_lane(x: np.ndarray, t: float) -> tuple[np.ndarray, dict]:
    sb = x.reshape(-1, 32)
    m8 = crest(sb) > t
    out = np.empty_like(sb)
    out[~m8] = _quant_dequant_mx(sb[~m8], "mxfp4")
    out[m8] = _quant_dequant_mx(sb[m8], "mxfp8")
    p8 = float(m8.mean())
    return out.reshape(x.shape), {"mx8_pct": 100.0 * p8, "eff_bits": 4.25 * (1 - p8) + 8.25 * p8}


def main() -> None:
    x = make_tensor()
    rows = []

    def add(name, policy, q, extra=None):
        rows.append({"name": name, "policy": policy, "sqnr_db": round(sqnr_db(x, q), 2), **(extra or {})})

    add("Static MXFP8", "k=32 E4M3", static(x, "mxfp8", 32), {"eff_bits": 8.25})
    add("Static MXFP4", "k=32 E2M1", static(x, "mxfp4", 32), {"eff_bits": 4.25})
    add("Static MXFP4 k=16", "k=16 E2M1", static(x, "mxfp4", 16), {"eff_bits": 4.5})
    add("Static MXFP4 k=8", "k=8 E2M1", static(x, "mxfp4", 8), {"eff_bits": 5.0})
    q, info = sub_block(x)
    add("Sub-Block Adaptive", f"k in {{8,16,32}}, t={SUB_BLOCK_T}", q,
        {"eff_bits": round(info["eff_bits"], 3), "block_mix": {k: round(v, 4) for k, v in info["block_mix"].items()}})
    for t in FULL_LANE_T:
        q, info = full_lane(x, t)
        add(f"Full-Lane (t={t})", "k=32, MXFP4 or MXFP8 per block", q,
            {"eff_bits": round(info["eff_bits"], 3), "mx8_pct": round(info["mx8_pct"], 2)})

    print(f"Synthetic outlier tensor: {ROWS}x{COLS} Gaussian, seed {SEED}, {OUTLIER_FRAC:.0%} x{OUTLIER_GAIN:g} outliers")
    print(f"{'policy':<24}{'eff bits':>9}{'SQNR dB':>9}")
    for r in rows:
        print(f"{r['name']:<24}{r['eff_bits']:>9.3f}{r['sqnr_db']:>9.2f}")

    OUT.parent.mkdir(parents=True, exist_ok=True)
    OUT.write_text(json.dumps({"tensor": {"seed": SEED, "shape": [ROWS, COLS], "outlier_frac": OUTLIER_FRAC,
                                          "outlier_gain": OUTLIER_GAIN, "kind": "synthetic"},
                               "rows": rows}, indent=2) + "\n", encoding="utf-8")
    print(f"Saved -> {OUT}")


if __name__ == "__main__":
    main()
