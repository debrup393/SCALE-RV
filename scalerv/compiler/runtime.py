"""Compiler driver + Runtime.

    AI workload --(Model Analysis)--> profile --(Precision Selection)--> per-layer (fmt, k)
               --(Scale Management)--> per-layer ScalePlan --(Code Generation)--> SCALE-RV asm
               --(Runtime)--> MX quantisation + memory layout + execution on the processor

The runtime executes every matmul on the cycle-level SCALE-RV simulator (bit-exact), while
non-linear operators run on the host.  Per-layer statistics are collected for the report.
"""
from __future__ import annotations

from collections import Counter, defaultdict
from dataclasses import dataclass, field

import numpy as np

from ..config import SCALERVConfig
from ..core.processor import SCALERVProcessor
from ..energy import EnergyParams, compute_energy
from ..isa.assembler import assemble
from ..mx.formats import get_format, quantize, record_size
from .codegen import LANES, generate_gemm
from .ir import FP32Backend, Precision, accuracy_metrics
from .model_analysis import ModelProfile, analyze_model
from .precision import select_precision, uniform_precision
from .scale_mgmt import ScalePlan, plan_scales

WEIGHT_BASE = 0x0010_0000
SCRATCH_BASE = 0x0100_0000


def _ceil(a, b):
    return -(-a // b) * b


@dataclass
class CompiledModel:
    workload: object
    profile: ModelProfile
    precisions: dict
    decisions: list
    mode: str
    target: str

    def precision_table(self):
        rows = []
        for lp in self.profile.layers:
            rows.append((lp.name, lp.kind, str(self.precisions[lp.name])))
        return rows


@dataclass
class LayerStats:
    name: str
    kind: str
    precision: Precision
    calls: int = 0
    macs: int = 0
    cycles: int = 0
    instructions: int = 0
    ev: Counter = field(default_factory=Counter)
    mem: Counter = field(default_factory=Counter)
    stalls: Counter = field(default_factory=Counter)
    plan: ScalePlan | None = None

    def add(self, d, macs):
        self.calls += 1
        self.macs += macs
        self.cycles += d["cycles"]
        self.instructions += d["instructions"]
        self.ev.update(d["ev"])
        self.stalls.update(d["stalls"])
        for k, v in d["mem"].items():
            self.mem[k] += v

    def energy(self, ep=None):
        return compute_energy(self.ev, self.mem, self.cycles, ep)


@dataclass
class InferenceReport:
    workload: str
    mode: str
    config_name: str
    layers: list
    accuracy: dict
    cfg: SCALERVConfig
    energy_params: EnergyParams
    weight_preload_bytes: int = 0

    def totals(self):
        tot = LayerStats("total", "-", Precision())
        for ls in self.layers:
            tot.calls += ls.calls
            tot.macs += ls.macs
            tot.cycles += ls.cycles
            tot.instructions += ls.instructions
            tot.ev.update(ls.ev)
            tot.mem.update(ls.mem)
            tot.stalls.update(ls.stalls)
        return tot

    def summary(self) -> dict:
        t = self.totals()
        e = t.energy(self.energy_params)
        hits, miss = t.ev.get("scache_hit", 0), t.ev.get("scache_miss", 0)
        return {
            "cycles": t.cycles,
            "instructions": t.instructions,
            "macs": t.macs,
            "macs_per_cycle": t.macs / max(t.cycles, 1),
            "latency_us": t.cycles / (self.cfg.clock_ghz * 1e3),
            "gops": 2 * t.macs / max(t.cycles, 1) * self.cfg.clock_ghz,
            "energy_uj": e["total"] / 1e6,
            "pj_per_mac": e["total"] / max(t.macs, 1),
            "dram_bytes": t.mem.get("dram_rd_bytes", 0) + t.mem.get("dram_wr_bytes", 0),
            "scale_cache_hit_rate": hits / max(hits + miss, 1),
            "skipped_blocks": t.ev.get("vmxdotp_skipped", 0),
            "executed_blocks": t.ev.get("vmxdotp_exec", 0),
            **{f"acc_{k}": v for k, v in self.accuracy.items()},
        }


class SimBackend:
    """Executes each matmul on the SCALE-RV processor."""

    def __init__(self, rt: "SCALERVRuntime", compiled: CompiledModel):
        self.rt = rt
        self.c = compiled
        self.w = compiled.workload.weights
        self.stats: dict[str, LayerStats] = {}

    def __call__(self, name, A, B=None):
        return self.rt.execute_matmul(self.c, name, A, B, self.stats)


class SCALERVRuntime:
    def __init__(self, cfg: SCALERVConfig | None = None, mode: str = "scale-rv",
                 energy_params: EnergyParams | None = None, name: str = "SCALE-RV"):
        self.cfg = cfg or SCALERVConfig()
        self.mode = mode
        self.name = name
        self.ep = energy_params or EnergyParams()
        self.proc = SCALERVProcessor(self.cfg)
        self._wq = {}               # (layer, precision) -> (addr, Np, Kp, nbytes)
        self._wnext = WEIGHT_BASE
        self._programs = {}
        self.weight_preload_bytes = 0

    # ------------------------------------------------------------------ compile
    def compile(self, workload, calib_x, target: str = "balanced", uniform: Precision | None = None,
                profile: ModelProfile | None = None, budget: float | None = None) -> CompiledModel:
        profile = profile or analyze_model(workload, calib_x)
        if uniform is not None:
            precisions, decisions = uniform_precision(profile, uniform), []
        else:
            precisions, decisions = select_precision(profile, target, budget, energy_params=self.ep)
        return CompiledModel(workload, profile, precisions, decisions, self.mode, target)

    # ------------------------------------------------------------------ run
    def run(self, compiled: CompiledModel, x) -> tuple[np.ndarray, InferenceReport]:
        wl = compiled.workload
        backend = SimBackend(self, compiled)
        y = wl.forward(x, backend)
        ref = wl.forward(x, FP32Backend(wl))
        acc = accuracy_metrics(y, ref, wl.task)
        order = [lp.name for lp in compiled.profile.layers if lp.name in backend.stats]
        rep = InferenceReport(wl.name, self.mode, self.name, [backend.stats[n] for n in order], acc,
                              self.cfg, self.ep, self.weight_preload_bytes)
        return y, rep

    # ------------------------------------------------------------------ one matmul
    def _place_weights(self, name, B, prec, Kp, Np, plan_pin):
        key = (name, prec)
        if key in self._wq:
            return self._wq[key][0]
        fmt = get_format(prec.fmt)
        Bp = np.zeros((Np, Kp), np.float64)
        Bp[:B.shape[0], :B.shape[1]] = B
        rec = quantize(Bp, fmt, prec.k).to_bytes()
        addr = self._wnext
        self._wnext = _ceil(addr + len(rec), 64)
        if self._wnext >= SCRATCH_BASE:
            raise MemoryError("weight region exhausted")
        mem = self.proc.mem
        mem.host_write(addr, rec)
        mem.register_mx_region(addr, addr + len(rec), fmt, prec.k, name)
        if plan_pin and mem.pin_l2(addr, len(rec)):
            self.weight_preload_bytes += len(rec)
            if self.cfg.charge_preload:
                # DMA of the pinned weights from DRAM; its bytes are already in the DRAM counters
                # (the caller's snapshot is taken before this call), the transfer time is added here.
                p = self.proc
                lat = self.cfg.dram_latency + -(-len(rec) // self.cfg.dram_bytes_per_cycle)
                p.cycle += lat
                p.ev["preload_cycles"] += lat
        self._wq[key] = (addr, len(rec))
        return addr

    def execute_matmul(self, compiled, name, A, B, stats):
        prec = compiled.precisions[name]
        fmt = get_format(prec.fmt)
        k = prec.k
        static = B is None
        Bm = compiled.workload.weights[name] if static else B
        A = np.asarray(A, np.float64)
        M, K = A.shape
        N = Bm.shape[0]
        Kp, Np = _ceil(K, k), _ceil(N, LANES)
        R = record_size(fmt, k)
        wbytes = Np * (Kp // k) * R
        free = self.cfg.l2_scratchpad_bytes - self.proc.mem.pinned_bytes
        plan = plan_scales(M, Kp, Np, prec, self.cfg, static, wbytes, free)
        mem = self.proc.mem
        # With charge_preload the measurement window opens before the weights are placed, so a
        # DRAM -> L2 scratchpad preload done here is billed to this layer.
        pre = self.proc.snapshot() if self.cfg.charge_preload else None
        # ---- memory layout (MX-aware record format) ----
        scratch = SCRATCH_BASE
        if static:
            b_addr = self._place_weights(name, Bm, prec, Kp, Np, plan.pin_weights)
        else:
            Bp = np.zeros((Np, Kp))
            Bp[:N, :K] = Bm
            brec = quantize(Bp, fmt, k).to_bytes()
            b_addr = scratch
            mem.host_write(b_addr, brec)
            mem.register_mx_region(b_addr, b_addr + len(brec), fmt, k, name + ".B")
            scratch = _ceil(scratch + len(brec), 64)
        arec = quantize(A, fmt, k, pad_to=Kp).to_bytes()
        a_addr = scratch
        mem.host_write(a_addr, arec)
        mem.register_mx_region(a_addr, a_addr + len(arec), fmt, k, name + ".A")
        scratch = _ceil(scratch + len(arec), 64)
        y_addr = scratch
        if y_addr + M * Np * 4 > self.cfg.dram_size:
            raise MemoryError("scratch region exhausted")
        # ---- code generation (cached) ----
        key = (M, Kp, Np, prec, plan, a_addr, b_addr, y_addr, self.mode)
        words = self._programs.get(key)
        if words is None:
            asm = generate_gemm(name, M, Kp, Np, prec, plan, a_addr, b_addr, y_addr, self.mode)
            words = assemble(asm)
            self._programs[key] = words
        # ---- execute ----
        p = self.proc
        p.load_program(words)
        p.reset_core()
        before = pre if pre is not None else p.snapshot()
        p.run()
        d = p.delta(p.snapshot(), before)
        ls = stats.get(name)
        if ls is None:
            ls = stats[name] = LayerStats(name, compiled.workload.kinds[name], prec, plan=plan)
        ls.add(d, M * K * N)
        Y = np.frombuffer(mem.host_read(y_addr, M * Np * 4), dtype=np.float32).reshape(M, Np)
        return Y[:, :N].copy()


# ---------------------------------------------------------------------- experiment helpers
ABLATIONS = {
    "Baseline (MX vector, no scale unit, MXFP8)": dict(
        mode="baseline", uniform=Precision("mxfp8", 32),
        cfg=dict(enable_scale_cache=False, enable_predictor=False, enable_shared_scale_fetch=False,
                 enable_zero_skip=False)),
    "+ Scale Cache": dict(
        mode="scale-rv", uniform=Precision("mxfp8", 32),
        cfg=dict(enable_predictor=False, enable_shared_scale_fetch=False, enable_zero_skip=False)),
    "+ Scale Predictor (prefetch)": dict(
        mode="scale-rv", uniform=Precision("mxfp8", 32),
        cfg=dict(enable_shared_scale_fetch=False, enable_zero_skip=False)),
    "+ VLSU Shared Scale Fetch": dict(
        mode="scale-rv", uniform=Precision("mxfp8", 32), cfg=dict(enable_zero_skip=False)),
    "+ Sparsity (zero-block skip)": dict(
        mode="scale-rv", uniform=Precision("mxfp8", 32), cfg=dict()),
    "SCALE-RV (full: + adaptive precision)": dict(mode="scale-rv", uniform=None, cfg=dict()),
}


def run_ablation(workload, x, calib_x, target="balanced", base_cfg: SCALERVConfig | None = None,
                 configs=None, log=None):
    base_cfg = base_cfg or SCALERVConfig()
    profile = analyze_model(workload, calib_x)
    results = {}
    for cname, spec in (configs or ABLATIONS).items():
        cfg = base_cfg.with_(**spec["cfg"])
        rt = SCALERVRuntime(cfg, spec["mode"], name=cname)
        comp = rt.compile(workload, calib_x, target, spec["uniform"], profile=profile)
        _, rep = rt.run(comp, x)
        results[cname] = (comp, rep)
        if log:
            log(f"  done: {cname}")
    return profile, results


def layer_breakdown(rep: InferenceReport):
    rows = defaultdict(dict)
    for ls in rep.layers:
        rows[ls.name] = {"kind": ls.kind, "precision": str(ls.precision), "calls": ls.calls,
                         "cycles": ls.cycles, "instructions": ls.instructions, "macs": ls.macs,
                         "energy_nj": ls.energy(rep.energy_params)["total"] / 1e3}
    return rows
