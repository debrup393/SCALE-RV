"""Precision Selection (MXFP4 / MXFP8) and Dynamic Block Size (k = 8 / 16 / 32).

Policy
------
1. Every candidate (format, k) gets an estimated energy cost per MAC from the energy model
   (element + scale bytes moved through the memory hierarchy, MAC-array energy, accumulator).
2. The measured end-to-end sensitivity of each layer (model-output error when only that
   layer is quantised) is weighted by a layer-kind prior (attention and output projections
   are known to be more fragile than FFN / conv bodies).
3. The energy target sets the error budget a single layer may contribute.
4. Each layer gets the *cheapest* candidate whose weighted error fits the budget; if none fits,
   the cheapest candidate within 10 % of the best achievable error.

Targets: "performance" (energy/perf. first) / "balanced" / "accuracy".
"""
from __future__ import annotations

from ..energy import EnergyParams
from ..mx.formats import get_format
from .ir import Precision
from .model_analysis import CANDIDATES, ModelProfile

TARGET_BUDGET = {"performance": 0.25, "balanced": 0.04, "accuracy": 0.01}

KIND_PRIOR = {
    "attention": 4.0,          # Q/K/V, scores, context and attention output projection
    "output": 4.0,             # final projection / classifier head
    "conv_first": 2.0,         # first layer sees raw inputs
    "ffn": 1.0,
    "conv": 1.0,
    "fc": 1.0,
}


def estimate_cost(prec: Precision, ep: EnergyParams | None = None, static: bool = True) -> float:
    """Estimated pJ per MAC (weights streamed once from DRAM, activations re-used on chip)."""
    ep = ep or EnergyParams()
    f = get_format(prec.fmt)
    bytes_per_elem = f.bits / 8 + 1.0 / prec.k
    mem = bytes_per_elem * (ep.dram_per_byte * 0.05 + ep.l2_per_byte + 2 * ep.l1_per_byte)
    mac = (ep.mac_fp8 if f.bits == 8 else ep.mac_fp4) + ep.adder_tree
    acc = (ep.int2fp + ep.fp32_add + ep.scale_exp_add + ep.instr * 3 + ep.scale_cache_read * 3) / prec.k
    return mem + mac + acc


def select_precision(profile: ModelProfile, target: str = "balanced", budget: float | None = None,
                     candidates=CANDIDATES, kind_prior=None, energy_params=None):
    """-> (dict layer -> Precision, list of decision records)"""
    budget = TARGET_BUDGET[target] if budget is None else budget
    prior = dict(KIND_PRIOR, **(kind_prior or {}))
    per_layer = budget
    choice, decisions = {}, []
    for lp in profile.layers:
        cands = sorted(candidates, key=lambda c: estimate_cost(c, energy_params, lp.static))
        w = prior.get(lp.kind, 1.0)
        pick = None
        for c in cands:
            if lp.sensitivity[c] * w <= per_layer:
                pick = c
                break
        reason = "cheapest within budget"
        if pick is None:
            best = min(lp.sensitivity[c] for c in cands)
            pick = next(c for c in cands if lp.sensitivity[c] <= 1.1 * best)
            reason = "near-best accuracy (budget not reachable)"
        choice[lp.name] = pick
        decisions.append({"layer": lp.name, "kind": lp.kind, "precision": pick, "reason": reason,
                          "weighted_error": lp.sensitivity[pick] * w, "budget": per_layer,
                          "cost_pj_per_mac": estimate_cost(pick, energy_params)})
    return choice, decisions


def uniform_precision(profile: ModelProfile, prec: Precision):
    return {lp.name: prec for lp in profile.layers}
