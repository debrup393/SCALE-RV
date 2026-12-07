"""Scale Management (compile time): scale-cache-aware tiling and reuse prediction.

Loop order is A-stationary: a tile of T operand-A blocks (activation row) is kept in vector
registers and its T shared scales stay resident in Scale-Cache bank A while every output
column streams its operand-B blocks.  The plan decides
  * T (tile of K-blocks)   <= 12 vector registers per operand and <= bank capacity - 2,
  * predictor programming  -> SCALE_PRED: no prefetch for bank A (stationary, reuse distance
                              = T), stride-RB prefetch for bank B (sequential record stream)
                              unless the VLSU shared scale fetch already supplies B scales,
  * scratchpad pinning      -> static MX weights are pinned in the L2 scratchpad if they fit,
  * expected reuse          -> each A scale is used N times per tile, each B scale once per row.
"""
from __future__ import annotations

from dataclasses import dataclass

from ..config import SCALERVConfig
from ..mx.formats import record_size
from .ir import Precision

MAX_TILE_REGS = 12          # v8..v19 hold operand A, v20..v31 operand B


@dataclass(frozen=True)
class ScalePlan:
    tile_kb: int
    n_tiles: int
    stride_a: int
    stride_b: int
    pred_flags: int
    pin_weights: bool
    a_scale_reuse: int
    b_scale_reuse: int
    scale_loads: int
    expected_bank_a_hit_rate: float


def plan_scales(M: int, Kp: int, Np: int, prec: Precision, cfg: SCALERVConfig, static: bool,
                weight_bytes: int = 0, scratch_free: int | None = None) -> ScalePlan:
    k = prec.k
    nkb = Kp // k
    cap = cfg.scale_cache_entries - 2 if cfg.enable_scale_cache else MAX_TILE_REGS
    limit = max(1, min(nkb, MAX_TILE_REGS, cap))
    tile = limit
    for t in range(limit, 0, -1):            # prefer an even split of K
        if nkb % t == 0:
            if t * 2 >= limit:
                tile = t
            break
    n_tiles = -(-nkb // tile)
    rb = record_size(prec.fmt, k)
    # bank A is stationary (no prefetch); bank B streams with stride RB.  When the VLSU already
    # delivers B scales with their blocks (shared scale fetch) B prefetching is redundant.
    flags = 0x0 if (cfg.enable_shared_scale_fetch and cfg.enable_scale_cache) else 0x2
    if cfg.predictor_mode == "ml":
        flags |= 0x4
    flags |= (min(cfg.prefetch_depth, 7) & 7) << 4
    free = cfg.l2_scratchpad_bytes if scratch_free is None else scratch_free
    pin = static and 0 < weight_bytes <= free
    scale_loads = M * Np * nkb
    a_hits = (Np - 1) / Np if Np else 0.0     # first use of each A scale per tile may miss
    return ScalePlan(tile, n_tiles, 0, rb, flags, pin, Np, 1, scale_loads, a_hits)
