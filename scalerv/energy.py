"""Event-based energy ESTIMATE (a model, not a measurement).

Every figure this module returns is an estimate: per-event energies multiplied by event counts
from the simulator.  The per-event energies below are illustrative defaults (picojoules), loosely
scaled from published 45 nm numbers (Horowitz, ISSCC'14) to a modern node.  They are NOT taken
from a power-analysis run (no PrimeTime / gate-level switching activity) and must be reported as
"event-model estimates".  Replace them with numbers from your own synthesis / memory compiler
runs for absolute values; `energy_sensitivity.json` shows how much the headline results move
when each parameter is halved or doubled.

Leakage is area-scaled: a base leakage for the core without the Scale-Aware Unit, plus the
Scale-Aware Unit's share whenever that unit is present (inferred from its event counters, or set
explicitly with `scale_unit_present`).  The split uses the Yosys generic-gate estimates in
rtl/build/synth_reports/table_synthesis.tex (Yosys 0.33, current RTL: core 385.08 kGE, of which
scale_aware_unit 107.18 kGE).  With the default 2.0 pJ/cycle for the full core this gives
1.443 pJ/cycle for a core without the unit and 0.557 pJ/cycle for the unit itself.
"""
from __future__ import annotations

from dataclasses import asdict, dataclass

# Area estimates (kGE, Yosys generic gates, final hierarchy totals) used to split leakage.
AREA_KGE_CORE = 385.08
AREA_KGE_SCALE_UNIT = 107.18
AREA_KGE_VMXDOTP = 48.72

# Event counters that only the Scale-Aware Unit produces.
_SCALE_UNIT_EVENTS = ("scache_read", "scache_write", "predictor_ops", "scache_hit", "scache_miss")


@dataclass
class EnergyParams:
    instr: float = 1.5               # fetch + decode + dispatch, per instruction
    scalar_alu: float = 0.3
    scalar_mul: float = 1.0
    vrf_read: float = 1.0            # per 256-bit register read
    vrf_write: float = 1.2
    mac_fp4: float = 0.06            # per element multiply (FP4 x FP4, fixed point)
    mac_fp8: float = 0.20            # per element multiply (FP8 x FP8, fixed point)
    adder_tree: float = 0.03         # per element in the integer adder tree
    int2fp: float = 0.25             # normalise / round int sum -> FP32
    scale_exp_add: float = 0.02      # E8M0 + E8M0 exponent add
    fp32_add: float = 0.40
    bf16_add: float = 0.15
    zero_detect: float = 0.01        # zero-block detection, per skipped VMXDOTP
    quant_per_elem: float = 0.10     # VMX_QUANT
    scale_cache_read: float = 0.12
    scale_cache_write: float = 0.15
    predictor: float = 0.05          # per predictor lookup / update
    l1_per_byte: float = 0.5
    l2_per_byte: float = 2.0
    dram_per_byte: float = 30.0
    leakage_per_cycle: float = 2.0   # whole core INCLUDING the Scale-Aware Unit (area-split below)
    area_scaled_leakage: bool = True  # False: old flat leakage, independent of the unit's presence


def scale_unit_used(ev: dict) -> bool:
    """True if the Scale-Aware Unit produced any event (i.e. the hardware is present and on)."""
    return any(ev.get(k, 0) for k in _SCALE_UNIT_EVENTS)


def leakage_split(p: EnergyParams, scale_unit_present: bool) -> tuple[float, float]:
    """-> (core leakage pJ/cycle without the unit, Scale-Aware Unit leakage pJ/cycle)."""
    if not p.area_scaled_leakage:
        return p.leakage_per_cycle, 0.0
    per_kge = p.leakage_per_cycle / AREA_KGE_CORE
    base = per_kge * (AREA_KGE_CORE - AREA_KGE_SCALE_UNIT)
    unit = per_kge * AREA_KGE_SCALE_UNIT if scale_unit_present else 0.0
    return base, unit


def compute_energy(ev: dict, mem: dict, cycles: int, p: EnergyParams | None = None,
                   scale_unit_present: bool | None = None) -> dict:
    """Event-model energy ESTIMATE in pJ by component (key "total" is the sum).

    ev: processor event counters; mem: hierarchy snapshot (deltas).  scale_unit_present=None
    infers the Scale-Aware Unit from its event counters.
    """
    p = p or EnergyParams()
    g = lambda key: ev.get(key, 0)  # noqa: E731
    present = scale_unit_used(ev) if scale_unit_present is None else scale_unit_present
    leak_base, leak_unit = leakage_split(p, present)
    e = {
        "control (fetch/decode)": g("instr") * p.instr,
        "scalar core": g("alu") * p.scalar_alu + g("mul") * p.scalar_mul,
        "vector register file": g("vrf_read") * p.vrf_read + g("vrf_write") * p.vrf_write,
        "VMXDOTP MAC (MXFP4)": g("mac_fp4") * (p.mac_fp4 + p.adder_tree),
        "VMXDOTP MAC (MXFP8)": g("mac_fp8") * (p.mac_fp8 + p.adder_tree),
        "accumulator (FP32/BF16)": g("vmxdotp_exec") * (p.int2fp + p.scale_exp_add)
        + g("acc_fp32") * p.fp32_add + g("acc_bf16") * p.bf16_add + g("vmxdotp_skipped") * p.zero_detect,
        "quantizer": g("quant_elems") * p.quant_per_elem,
        "scale-aware unit": g("scache_read") * p.scale_cache_read + g("scache_write") * p.scale_cache_write
        + g("predictor_ops") * p.predictor,
        "L1": mem.get("l1_bytes", 0) * p.l1_per_byte,
        "L2": mem.get("l2_bytes", 0) * p.l2_per_byte,
        "DRAM": (mem.get("dram_rd_bytes", 0) + mem.get("dram_wr_bytes", 0)) * p.dram_per_byte,
        "leakage": cycles * leak_base,
        "leakage (scale-aware unit)": cycles * leak_unit,
    }
    e["total"] = sum(e.values())
    return e


def default_params_dict() -> dict:
    return asdict(EnergyParams())
