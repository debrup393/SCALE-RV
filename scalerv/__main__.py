"""SCALE-RV command line.

    python -m scalerv info
    python -m scalerv run      --workload transformer --target balanced [--json out.json]
    python -m scalerv compare  --workload transformer
    python -m scalerv analyze  --workload cnn
    python -m scalerv asm      program.s [--trace] [--dump 0x30000:32]
    python -m scalerv codegen  --M 4 --K 128 --N 16 --fmt mxfp4 --k 32 [--mode baseline]
"""
from __future__ import annotations

import argparse
import sys
import time

from . import report
from .compiler import SCALERVRuntime, analyze_model, run_ablation
from .compiler.codegen import generate_gemm
from .compiler.ir import Precision
from .compiler.scale_mgmt import plan_scales
from .config import SCALERVConfig
from .core.processor import SCALERVProcessor
from .workloads import WORKLOADS, get_workload

BANNER = """SCALE-RV: A Scale-Aware RISC-V Vector Architecture for Adaptive Microscaling AI Inference
Scale Caching + Adaptive Precision + Efficient Vector Execution = High Performance, Low Energy AI Inference"""


def _cfg(a) -> SCALERVConfig:
    cfg = SCALERVConfig()
    if getattr(a, "scale_cache_entries", None):
        cfg = cfg.with_(scale_cache_entries=a.scale_cache_entries)
    if getattr(a, "predictor", None):
        cfg = cfg.with_(predictor_mode=a.predictor)
    return cfg


def cmd_info(a):
    cfg = SCALERVConfig()
    print(BANNER)
    print(f"""
Vector processor : VLEN={cfg.vlen_bits} b, V0-V{cfg.n_vregs - 1}, {cfg.acc_lanes} FP32/BF16 accumulator lanes
Scale-Aware Unit : Scale Cache {cfg.scale_cache_entries} entries x (Scale A, Scale B), LRU, valid;
                   Scale Predictor ({cfg.predictor_mode}, prefetch depth {cfg.prefetch_depth}); Scale Management
Vector core      : VMXDOTP MXFP4 (E2M1) / MXFP8 (E4M3), k = 8/16/32, FP32/BF16 accumulator, zero-block skip
Memory           : L1 {cfg.l1.size // 1024} KiB (MX-aware, {cfg.l1.sector} B sectors), L2 {cfg.l2.size // 1024} KiB
                   (scratchpad up to {cfg.l2_scratchpad_bytes // 1024} KiB), DRAM {cfg.dram_latency}-cycle latency
ISA extension    : SCALE_LOAD, SCALE_STORE, SCALE_PRED, SCALE_INV, VSETMX,
                   VMX_LD_A/B, VMX_ST, VLE32, VSE32, VMX_QUANT, VMXDOTP[.z][.r]
Workloads        : {", ".join(sorted(set(w.name for w in WORKLOADS.values())))}""")


def _workload(a):
    wl = get_workload(a.workload)
    return wl, wl.sample_inputs(a.calib, seed=7), wl.sample_inputs(a.batch, seed=1)


def cmd_analyze(a):
    wl, cal, _ = _workload(a)
    prof = analyze_model(wl, cal)
    print(report.analysis_report(prof))
    rt = SCALERVRuntime(_cfg(a))
    comp = rt.compile(wl, cal, a.target, profile=prof)
    print()
    print(report.precision_report(comp))


def cmd_run(a):
    wl, cal, x = _workload(a)
    rt = SCALERVRuntime(_cfg(a), a.mode)
    uniform = Precision(a.uniform_fmt, a.uniform_k) if a.uniform_fmt else None
    t0 = time.time()
    comp = rt.compile(wl, cal, a.target, uniform)
    print(report.analysis_report(comp.profile))
    print()
    print(report.precision_report(comp))
    print()
    _, rep = rt.run(comp, x)
    print(report.inference_report(rep))
    print(f"\n[simulated in {time.time() - t0:.1f} s]")
    print("\nScale Cache contents at the end of the run:")
    print(rt.proc.scale_unit.cache.format_table())
    if a.json:
        with open(a.json, "w") as f:
            f.write(report.to_json(rep))
        print(f"\nJSON report written to {a.json}")


def cmd_compare(a):
    wl, cal, x = _workload(a)
    t0 = time.time()
    _, results = run_ablation(wl, x, cal, a.target, _cfg(a), log=lambda m: print(m, file=sys.stderr))
    print(f"Ablation on '{wl.name}' (batch={a.batch}, target={a.target})\n")
    print(report.ablation_report(results))
    print(f"\n[simulated in {time.time() - t0:.1f} s]")
    if a.verbose:
        for _, (_, rep) in results.items():
            print()
            print(report.inference_report(rep))


def cmd_asm(a):
    p = SCALERVProcessor(_cfg(a))
    with open(a.file) as f:
        p.load_program(f.read())
    if a.trace:
        p.trace = []
    n = p.run(max_instructions=a.max_instr)
    if a.trace:
        for t, pc, s in p.trace[: a.trace_lines]:
            print(f"{t:8d}  {pc:08x}  {s}")
    print(f"retired {n} instructions in {p.cycle} cycles")
    print("x:", " ".join(f"x{i}={v:#x}" for i, v in enumerate(p.scalar.x) if v))
    for spec in a.dump or []:
        addr, n = spec.split(":")
        addr, n = int(addr, 0), int(n, 0)
        print(f"mem[{addr:#x}..+{n}]:", p.mem.host_read(addr, n).hex())
    print(p.scale_unit.cache.format_table())


def cmd_codegen(a):
    cfg = _cfg(a)
    prec = Precision(a.fmt, a.k, a.acc)
    Kp, Np = -(-a.K // a.k) * a.k, -(-a.N // 8) * 8
    plan = plan_scales(a.M, Kp, Np, prec, cfg, True)
    print(generate_gemm("gemm", a.M, Kp, Np, prec, plan, 0x1000000, 0x100000, 0x1800000, a.mode))


def main(argv=None):
    ap = argparse.ArgumentParser(prog="scalerv", description=BANNER)
    sub = ap.add_subparsers(dest="cmd", required=True)

    def common(p):
        p.add_argument("--workload", "-w", default="transformer", choices=sorted(WORKLOADS))
        p.add_argument("--target", "-t", default="balanced", choices=["performance", "balanced", "accuracy"])
        p.add_argument("--batch", type=int, default=1)
        p.add_argument("--calib", type=int, default=2)
        p.add_argument("--scale-cache-entries", type=int)
        p.add_argument("--predictor", choices=["heuristic", "ml"])

    sub.add_parser("info").set_defaults(fn=cmd_info)
    p = sub.add_parser("analyze")
    common(p)
    p.set_defaults(fn=cmd_analyze)
    p = sub.add_parser("run")
    common(p)
    p.add_argument("--mode", default="scale-rv", choices=["scale-rv", "baseline"])
    p.add_argument("--uniform-fmt", choices=["mxfp4", "mxfp8"])
    p.add_argument("--uniform-k", type=int, default=32)
    p.add_argument("--json")
    p.set_defaults(fn=cmd_run)
    p = sub.add_parser("compare")
    common(p)
    p.add_argument("--verbose", "-v", action="store_true")
    p.set_defaults(fn=cmd_compare)
    p = sub.add_parser("asm")
    p.add_argument("file")
    p.add_argument("--trace", action="store_true")
    p.add_argument("--trace-lines", type=int, default=200)
    p.add_argument("--max-instr", type=int, default=10_000_000)
    p.add_argument("--dump", action="append")
    p.add_argument("--scale-cache-entries", type=int)
    p.add_argument("--predictor", choices=["heuristic", "ml"])
    p.set_defaults(fn=cmd_asm)
    p = sub.add_parser("codegen")
    for n, d in (("--M", 4), ("--K", 128), ("--N", 16), ("--k", 32)):
        p.add_argument(n, type=int, default=d)
    p.add_argument("--fmt", default="mxfp8", choices=["mxfp4", "mxfp8"])
    p.add_argument("--acc", default="fp32", choices=["fp32", "bf16"])
    p.add_argument("--mode", default="scale-rv", choices=["scale-rv", "baseline"])
    p.set_defaults(fn=cmd_codegen)
    a = ap.parse_args(argv)
    a.fn(a)


if __name__ == "__main__":
    main()
