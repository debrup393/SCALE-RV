"""Relative quantisation error of MXFP4 / MXFP8 vs block size k on Gaussian data.

Uses the simulator's own quantiser (scalerv.mx.formats, OCP v1.0 shared-scale rule
floor(log2(amax)) - emax), which clips each block's largest values. Also reports the
fraction of clipped elements and, for comparison, a non-clipping (ceil) scale rule.

    python scripts/block_size_error.py
writes rtl/build/pnr_reports/block_size_error.json
"""
from __future__ import annotations

import json
import sys
from pathlib import Path

import numpy as np

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))
from scalerv.mx.formats import _POS_VALS, dequantize, get_format, quantize  # noqa: E402

OUT = ROOT / "rtl/build/pnr_reports/block_size_error.json"
ROWS, COLS, SEED = 256, 4096, 0


def rel_err(x: np.ndarray, q: np.ndarray) -> float:
    return float(np.linalg.norm(x - q) / np.linalg.norm(x))


def ceil_scale_quant(x: np.ndarray, fmt_name: str, k: int) -> np.ndarray:
    """Non-clipping reference (not OCP, not in the RTL): scale = 2^ceil(log2(amax / max_val)), so no
    element exceeds the format's largest value; elements are rounded to the nearest value of the
    same element grid."""
    fmt = get_format(fmt_name.lower())
    grid = np.asarray(_POS_VALS[fmt.name], dtype=np.float64)
    xb = x.reshape(-1, k).astype(np.float64)
    amax = np.abs(xb).max(axis=1, keepdims=True)
    amax[amax == 0] = 1.0
    s = 2.0 ** np.ceil(np.log2(amax / fmt.max_val))
    a = np.minimum(np.abs(xb) / s, fmt.max_val)
    idx = np.clip(np.searchsorted(grid, a), 1, len(grid) - 1)
    lo, hi = grid[idx - 1], grid[idx]
    q = np.where(hi - a < a - lo, hi, lo) * np.sign(xb) * s
    return q.reshape(x.shape)


def main() -> None:
    rng = np.random.default_rng(SEED)
    x = rng.standard_normal((ROWS, COLS)).astype(np.float32)
    rows = []
    for fmt_name in ("mxfp4", "mxfp8"):
        fmt = get_format(fmt_name.lower())
        for k in (8, 16, 32):
            q = dequantize(quantize(x, fmt, k)).reshape(x.shape)
            xb = x.reshape(-1, k)
            amax = np.abs(xb).max(axis=1, keepdims=True)
            scale = 2.0 ** (np.floor(np.log2(amax)) - fmt.emax)
            clipped = float(np.mean(np.abs(xb) / scale > fmt.max_val))
            rows.append({"format": fmt_name, "k": k,
                         "rel_error_ocp_floor_scale": round(rel_err(x, q), 4),
                         "clipped_fraction": round(clipped, 4),
                         "rel_error_ceil_scale": round(rel_err(x, ceil_scale_quant(x, fmt_name, k)), 4)})
            print(rows[-1])
    OUT.write_text(json.dumps({"data": f"Gaussian N(0,1), {ROWS}x{COLS}, seed {SEED}",
                               "quantiser": "scalerv.mx.formats (OCP v1.0 floor scale rule)",
                               "rows": rows}, indent=2) + "\n", encoding="utf-8")
    print(f"Saved -> {OUT}")


if __name__ == "__main__":
    main()
