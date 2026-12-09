#!/usr/bin/env python3
"""Generate RTL test vectors from the bit-exact Python model.

    python3 rtl/gen_vectors.py              (writes rtl/vectors/...)
    python3 rtl/gen_vectors.py --large-only (only the 64x256x64 benchmark: vectors/gemm_large_*)
    python3 rtl/gen_vectors.py --with-large (both)
    python3 rtl/gen_vectors.py --heldout-only (only the held-out shapes: vectors/gemm_heldout_*,
                                 listed in core_tests_heldout.txt)
    python3 rtl/gen_vectors.py --full-lane-only (only the mixed-format Full-Lane vectors: the small
                                 fl_* tests in core_tests.txt, gemm_large_full_lane_* in
                                 core_tests_large.txt, and the known-failing old kernel)

Unit vectors : fp32_add.hex, vmxdotp.hex, quant.hex   (one wide hex word per vector)
Core tests   : vectors/<test>/{prog.hex, data.hex, expect.hex, meta.hex}
               prog   - instruction words (word addressed from 0)
               data   - initial data memory (@addr sparse $readmemh format, bytes)
               expect - expected bytes of the output regions after the program halts
               meta   - expected retired-instruction count
Results that would be FP32-subnormal are excluded (the RTL flushes subnormals to zero).
"""
from __future__ import annotations

import os
import sys
from collections import Counter

import numpy as np

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, ".."))

from scalerv import SCALERVConfig, SCALERVProcessor, assemble  # noqa: E402
from scalerv.compiler.codegen import full_lane_pack_b, generate_gemm  # noqa: E402
from scalerv.compiler.ir import Precision  # noqa: E402
from scalerv.compiler.scale_mgmt import plan_scales  # noqa: E402
from scalerv.core.vector_core import VMXDOTPExecutionUnit  # noqa: E402
from scalerv.core.vrf import MXMeta  # noqa: E402
from scalerv.mx import (  # noqa: E402
    K_CODE, MXFP4, MXFP8, block_dot_int, mixed_matmul_reference, mixed_stream, pack_codes, quantize,
    quantize_block, quantize_mixed, scaled_product,
)

OUT = os.path.join(HERE, "vectors")
TINY = 2.0 ** -126
rng = np.random.default_rng(2026)


def f2u(x) -> int:
    return int(np.float32(x).view(np.uint32))


def subnormal(x) -> bool:
    x = float(x)
    return x != 0 and abs(x) < TINY


def hexword(v: int, bits: int) -> str:
    return f"{v:0{bits // 4}x}"


def pack_bytes(b: bytes) -> int:
    return int.from_bytes(bytes(b), "little")


# --------------------------------------------------------------------------------- fp32 add
def gen_fp32_add(n=4000):
    lines = []
    while len(lines) < n:
        a = np.float32(rng.normal() * 10.0 ** rng.integers(-6, 6))
        b = np.float32(rng.normal() * 10.0 ** rng.integers(-6, 6))
        m = rng.integers(5)
        if m == 1:
            b = np.float32(-a * (1 + rng.normal() * 1e-6))
        elif m == 2:
            b = np.float32(a * 2.0 ** -int(rng.integers(20, 40)))
        elif m == 3:
            b = np.float32(-a)
        elif m == 4:
            b = np.float32(0.0)
        y = np.float32(a + b)
        if subnormal(a) or subnormal(b) or subnormal(y) or not np.isfinite(y):
            continue
        lines.append(hexword((f2u(y) << 64) | (f2u(a) << 32) | f2u(b), 96))
    return lines


# --------------------------------------------------------------------------------- vmxdotp
def gen_vmxdotp(n=3000):
    ev = Counter()
    unit = VMXDOTPExecutionUnit(SCALERVConfig(), ev)
    lines = []
    while len(lines) < n:
        fa, fb = (MXFP4, MXFP8)[rng.integers(2)], (MXFP4, MXFP8)[rng.integers(2)]
        k = (8, 16, 32)[rng.integers(3)]
        ca = rng.integers(0, 1 << fa.bits, size=k).astype(np.uint8)
        cb = rng.integers(0, 1 << fb.bits, size=k).astype(np.uint8)
        if rng.random() < 0.1:
            ca[:] = rng.choice([0, fa.sign_mask], size=k)       # zero block (incl. -0)
        sa, sb = int(rng.integers(100, 150)), int(rng.integers(100, 150))
        if rng.random() < 0.02:
            sa = 0xFF                                           # NaN scale
        start = bool(rng.integers(2))
        bf16 = bool(rng.integers(2))
        acc = np.float32(0.0 if rng.random() < 0.2 else rng.normal() * 10.0 ** rng.integers(-3, 3))
        prod = scaled_product(block_dot_int(ca, fa, cb, fb), sa, sb)
        res = unit.execute(MXMeta(fa, k, ca), sa, MXMeta(fb, k, cb), sb,
                           np.float32(0.0) if start else acc, bf16)
        if any(subnormal(v) for v in (prod, acc, res)):
            continue
        a_bytes = pack_codes(ca, fa).tobytes().ljust(32, b"\0")
        b_bytes = pack_codes(cb, fb).tobytes().ljust(32, b"\0")
        v = pack_bytes(b_bytes)
        v |= pack_bytes(a_bytes) << 256
        v |= f2u(acc) << 512
        v |= sa << 544
        v |= sb << 552
        v |= fa.code << 560
        v |= fb.code << 562
        v |= K_CODE[k] << 564
        v |= int(bf16) << 566
        v |= int(start) << 567
        v |= f2u(res) << 568
        lines.append(hexword(v, 608))
    return lines


# --------------------------------------------------------------------------------- quantiser
def gen_quant(n=2000):
    lines = []
    while len(lines) < n:
        fmt = (MXFP4, MXFP8)[rng.integers(2)]
        k = (8, 16, 32)[rng.integers(3)]
        vals = (rng.normal(size=32) * 10.0 ** rng.integers(-4, 4)).astype(np.float32)
        r = rng.random()
        if r < 0.15:
            vals = (rng.integers(-24, 24, size=32) * 0.25).astype(np.float32)     # exact ties
        elif r < 0.25:
            vals[rng.integers(k)] *= 300                                         # outlier / saturation
        elif r < 0.30:
            vals[:] = 0
        if any(subnormal(v) for v in vals[:k]):
            continue
        codes, scale = quantize_block(vals[:k], fmt)
        packed = pack_codes(codes, fmt).tobytes().ljust(32, b"\0")
        v = pack_bytes(vals.tobytes())
        v |= fmt.code << 1024
        v |= K_CODE[k] << 1026
        v |= scale << 1028
        v |= pack_bytes(packed) << 1036
        lines.append(hexword(v, 1296))
    return lines


# --------------------------------------------------------------------------------- core tests
A_ADDR, B_ADDR, Y_ADDR = 0x10000, 0x20000, 0x30000


def _sparse_hex(regions):
    out = ["@0", "00"] if not regions else []
    for addr, data in regions:
        out.append(f"@{addr:x}")
        out.extend(f"{b:02x}" for b in data)
    return out


def core_test(name, program_src, data_regions, out_regions, cfg=None):
    cfg = cfg or SCALERVConfig()
    words = assemble(program_src)
    p = SCALERVProcessor(cfg)
    for addr, data in data_regions:
        p.mem.host_write(addr, data)
    p.load_program(words)
    n = p.run()
    expect = [(a, p.mem.host_read(a, ln)) for a, ln in out_regions]
    d = os.path.join(OUT, name)
    os.makedirs(d, exist_ok=True)
    with open(os.path.join(d, "prog.hex"), "w") as f:
        f.write("\n".join(f"{w:08x}" for w in words) + "\n")
    with open(os.path.join(d, "data.hex"), "w") as f:
        f.write("\n".join(_sparse_hex(data_regions)) + "\n")
    with open(os.path.join(d, "expect.hex"), "w") as f:
        f.write("\n".join(_sparse_hex(expect)) + "\n")
    with open(os.path.join(d, "meta.hex"), "w") as f:
        f.write(f"{n:08x}\n")
    with open(os.path.join(d, "prog.s"), "w") as f:
        f.write(program_src)
    return n


def gemm_test(name, M, K, N, prec, mode="scale-rv", seed=0):
    r = np.random.default_rng(seed)
    cfg = SCALERVConfig()
    if mode == "baseline":
        cfg = cfg.with_(enable_scale_cache=False, enable_predictor=False, enable_shared_scale_fetch=False)
    k = prec.k
    Kp, Np = -(-K // k) * k, -(-N // 8) * 8
    A = r.normal(size=(M, K))
    A[:, :k] = 0                                       # one zero block per row (sparsity path)
    W = np.zeros((Np, Kp))
    W[:N, :K] = r.normal(size=(N, K))
    Aq = quantize(A, prec.fmt, k, pad_to=Kp).to_bytes()
    Bq = quantize(W, prec.fmt, k).to_bytes()
    plan = plan_scales(M, Kp, Np, prec, cfg, True)
    src = generate_gemm(name, M, Kp, Np, prec, plan, A_ADDR, B_ADDR, Y_ADDR, mode)
    return core_test(name, src, [(A_ADDR, Aq), (B_ADDR, Bq)], [(Y_ADDR, M * Np * 4)], cfg)


# --------------------------------------------------------------------------------- Full-Lane (mixed)
# Mixed MXFP4/MXFP8 blocks at k=32 (codegen mode "full-lane").  The RTL decodes both VMXDOTP
# operands with the CURRENT VSETMX formats, so these programs check that the kernel issues a VSETMX
# with (A block format, B block format) before every dot product.  The expected bytes come from the
# PySim (hardware format semantics) and are also checked against mixed_matmul_reference here.
MAP_A, MAP_B = 0x40000, 0x48000
FL_MIX_JSON = os.path.join(HERE, "build", "pnr_reports", "full_lane_adaptive.json")


def _fl_check(name, ref):
    exp = open(os.path.join(OUT, name, "expect.hex")).read().split()[1:]
    if bytes(int(b, 16) for b in exp) != ref.astype(np.float32).tobytes():
        raise AssertionError(f"{name}: PySim output != mixed_matmul_reference")


def full_lane_test(name, M, K, N, ma, mb, A, B, compiled=True):
    """Fixed Full-Lane kernel; compiled=True: weight formats compiled in, B pre-packed."""
    ra, rb = quantize_mixed(A, ma, 32), quantize_mixed(B, mb, 32)
    (sa, fa), (sb, fb) = mixed_stream(ra), mixed_stream(rb)
    cfg, prec = SCALERVConfig(), Precision("mxfp4", 32)
    src = generate_gemm(name, M, K, N, prec, plan_scales(M, K, N, prec, cfg, True), A_ADDR, B_ADDR, Y_ADDR,
                        "full-lane", fmt_maps=(MAP_A, MAP_B), b_formats=mb if compiled else None)
    regions = [(A_ADDR, sa), (B_ADDR, full_lane_pack_b(rb, mb) if compiled else sb), (MAP_A, fa)]
    if not compiled:
        regions.append((MAP_B, fb))
    n = core_test(name, src, regions, [(Y_ADDR, M * N * 4)], cfg)
    _fl_check(name, mixed_matmul_reference(ra, rb))
    return n


def old_full_lane_src(M, K, N, ma, mb):
    """The pre-fix compiled-weights Full-Lane kernel (kept only to show it fails on the RTL): before
    each B block it set VSETMX to (B fmt, B fmt), so a pair with A fmt != B fmt is decoded with the
    wrong A format by the hardware."""
    nkb, k, acc = K // 32, 32, "fp32"
    regs = ["a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7", "t4", "t5", "t6", "gp"]
    fm = lambda f: "mxfp8" if f else "mxfp4"
    L = [f"    vsetmx x0, mxfp4, mxfp4, {k}, {acc}", "    scale.inv", "    li t0, 0", "    li t1, 0",
         "    scale.pred t0, t1, 0x0", f"    li s0, 0x{Y_ADDR:x}", f"    li s7, 0x{A_ADDR:x}"]
    for m in range(M):                      # (A formats unrolled: the B side is what is wrong)
        for t in range(nkb):
            L += [f"    vsetmx x0, {fm(ma[m][t])}, {fm(ma[m][t])}, {k}, {acc}", f"    mv {regs[t]}, s7",
                  f"    vmx.ld.a v{8 + t}, 0(s7)", f"    addi s7, s7, {33 if ma[m][t] else 17}"]
        L += [f"    li s3, 0x{B_ADDR:x}", "    mv s8, s0"]
        cur = None
        for g in range(N // 8):
            for lane in range(8):
                n = g * 8 + lane
                for t in range(nkb):
                    if mb[n][t] != cur:
                        L.append(f"    vsetmx x0, {fm(mb[n][t])}, {fm(mb[n][t])}, {k}, {acc}")
                        cur = mb[n][t]
                    L += [f"    vmx.ld.b v{20 + t}, 0(s3)", f"    scale.load t3, {regs[t]}, s3, 0",
                          f"    addi s3, s3, {33 if mb[n][t] else 17}",
                          f"    vmxdotp{'.z' if t == 0 else ''} v2, v{8 + t}, v{20 + t}, t3, {lane}"]
            L += ["    vse32 v2, 0(s8)", "    addi s8, s8, 32"]
        L.append(f"    addi s0, s0, {N * 4}")
    return "\n".join(L + ["    halt"]) + "\n"


def _small_fl_operands(seed=5, frac=0.5):
    M, K, N = 8, 64, 8
    r = np.random.default_rng(seed)
    A, B = r.normal(size=(M, K)), r.normal(size=(N, K))
    ma, mb = r.random((M, K // 32)) < frac, r.random((N, K // 32)) < frac
    return M, K, N, ma, mb, A, B


def fl_small_compiled():
    return full_lane_test("fl_mixed_8x64x8", *_small_fl_operands())


def fl_small_runtime():
    return full_lane_test("fl_mixed_rtmap_8x64x8", *_small_fl_operands(), compiled=False)


def fl_old_kernel():
    """Expected bytes = the intended product (per-register-format model, NOT the hardware)."""
    M, K, N, ma, mb, A, B = _small_fl_operands()
    ra, rb = quantize_mixed(A, ma, 32), quantize_mixed(B, mb, 32)
    (sa, _), (sb, _) = mixed_stream(ra), mixed_stream(rb)
    cfg = SCALERVConfig().with_(model_per_register_format=True)
    n = core_test("fl_old_kernel_8x64x8", old_full_lane_src(M, K, N, ma, mb), [(A_ADDR, sa), (B_ADDR, sb)],
                  [(Y_ADDR, M * N * 4)], cfg)
    _fl_check("fl_old_kernel_8x64x8", mixed_matmul_reference(ra, rb))
    return n


def fl_large(t_mx8):
    """64x256x64 Full-Lane GEMM with the same operands and block formats as
    exp_quantitative_baselines.run_full_lane at the Qwen2.5-0.5B MXFP8 fraction of threshold t."""
    import json
    sys.path.insert(0, os.path.join(HERE, ".."))
    import exp_quantitative_baselines as qb
    rec = next(r for r in json.load(open(FL_MIX_JSON)) if abs(r["t_mx8"] - t_mx8) < 1e-9)
    f = rec["mx8_pct"] / 100.0
    A, B = qb._operands()
    r = np.random.default_rng(qb.SEED + 1)
    ma, mb = r.random((qb.M, qb.K // 32)) < f, r.random((qb.N, qb.K // 32)) < f
    name = f"gemm_large_full_lane_t{str(t_mx8).replace('.', '')}"
    return full_lane_test(name, qb.M, qb.K, qb.N, ma, mb, A, B)


FL_SMALL_TESTS = {"fl_mixed_8x64x8": fl_small_compiled, "fl_mixed_rtmap_8x64x8": fl_small_runtime}
FL_LARGE_TESTS = {f"gemm_large_full_lane_t{str(t).replace('.', '')}": (lambda t=t: fl_large(t))
                  for t in (4.2, 3.9, 3.6)}
KNOWN_FAIL_TESTS = {"fl_old_kernel_8x64x8": fl_old_kernel}


# Large benchmark (opt-in): the 64x256x64 GEMM used for the headline cycle numbers, so the RTL
# can be checked on the same kernel as the Python simulator.  Sizes fit the testbenches:
# A/B ~16.5 KB each, Y 16 KB, all below 1 MiB of DMEM; program well under 16K words;
# about 2M RTL cycles (byte-serial VLSU), below the 5M-cycle testbench timeout.
LARGE_TESTS = {
    "gemm_large_mxfp8_k32": lambda: gemm_test("gemm_large_mxfp8_k32", 64, 256, 64,
                                              Precision("mxfp8", 32), seed=11),
    "gemm_large_baseline_mxfp8": lambda: gemm_test("gemm_large_baseline_mxfp8", 64, 256, 64,
                                                   Precision("mxfp8", 32), mode="baseline", seed=12),
    **FL_LARGE_TESTS,
}


def gen_large():
    """Write only the large-benchmark vectors and their list file (core_tests_large.txt)."""
    os.makedirs(OUT, exist_ok=True)
    for name, fn in LARGE_TESTS.items():
        print(f"{name}: {fn()} instructions")
    with open(os.path.join(OUT, "core_tests_large.txt"), "w") as f:
        f.write("\n".join(LARGE_TESTS) + "\n")


# Held-out shapes (opt-in): GEMM shapes the RTL-calibrated timing model (timing_model="rtl") was
# never compared on, to check it out of sample (the Full-Lane kernel needs K <= 384: one K tile).
# Same three kernels as the large benchmark: Static MXFP8 k=32, the weak baseline MXFP8, and
# Full-Lane at the Qwen2.5-0.5B MXFP8 fraction of t=4.2.
# Static/baseline operands follow gemm_test (seeds 21.., one zero block per row); Full-Lane
# operands and block-format maps follow fl_large (normal operands from SEED, maps from SEED + 1).
HELDOUT_SHAPES = {(32, 384, 48): 21, (128, 128, 16): 31, (96, 192, 24): 41}
HELDOUT_T = 4.2
HELDOUT_TS = (4.2, 3.9)


def fl_heldout(M, K, N, t_mx8=HELDOUT_T):
    import json
    import exp_quantitative_baselines as qb
    rec = next(r for r in json.load(open(FL_MIX_JSON)) if abs(r["t_mx8"] - t_mx8) < 1e-9)
    f = rec["mx8_pct"] / 100.0
    r = np.random.default_rng(qb.SEED)
    A, B = r.normal(size=(M, K)), r.normal(size=(N, K))
    r = np.random.default_rng(qb.SEED + 1)
    ma, mb = r.random((M, K // 32)) < f, r.random((N, K // 32)) < f
    name = f"gemm_heldout_{M}x{K}x{N}_full_lane_t{str(t_mx8).replace('.', '')}"
    return full_lane_test(name, M, K, N, ma, mb, A, B)


def _heldout_tests():
    tests = {}
    for (M, K, N), seed in HELDOUT_SHAPES.items():
        tag = f"gemm_heldout_{M}x{K}x{N}"
        tests[f"{tag}_mxfp8_k32"] = (lambda M=M, K=K, N=N, s=seed, n=f"{tag}_mxfp8_k32":
                                     gemm_test(n, M, K, N, Precision("mxfp8", 32), seed=s))
        tests[f"{tag}_baseline_mxfp8"] = (lambda M=M, K=K, N=N, s=seed, n=f"{tag}_baseline_mxfp8":
                                          gemm_test(n, M, K, N, Precision("mxfp8", 32), mode="baseline",
                                                    seed=s + 1))
        for t in HELDOUT_TS:
            tests[f"{tag}_full_lane_t{str(t).replace('.', '')}"] = (lambda M=M, K=K, N=N, t=t: fl_heldout(M, K, N, t_mx8=t))
    return tests


HELDOUT_TESTS = _heldout_tests()


def gen_heldout():
    """Write only the held-out-shape vectors and their list file (core_tests_heldout.txt)."""
    os.makedirs(OUT, exist_ok=True)
    for name, fn in HELDOUT_TESTS.items():
        print(f"{name}: {fn()} instructions")
    with open(os.path.join(OUT, "core_tests_heldout.txt"), "w") as f:
        f.write("\n".join(HELDOUT_TESTS) + "\n")


def gen_full_lane():
    """Write only the Full-Lane vectors; add their names to the list files (others untouched)."""
    os.makedirs(OUT, exist_ok=True)
    for lst, tests in (("core_tests.txt", FL_SMALL_TESTS), ("core_tests_large.txt", FL_LARGE_TESTS),
                       ("core_tests_known_fail.txt", KNOWN_FAIL_TESTS)):
        for name, fn in tests.items():
            print(f"{name}: {fn()} instructions")
        path = os.path.join(OUT, lst)
        names = open(path).read().split() if os.path.exists(path) else []
        names += [n for n in tests if n not in names]
        with open(path, "w") as f:
            f.write("\n".join(names) + "\n")


def main():
    import argparse
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--large-only", action="store_true",
                    help="write only the 64x256x64 large-benchmark vectors (leaves the others untouched)")
    ap.add_argument("--with-large", action="store_true", help="write the regular vectors and the large ones")
    ap.add_argument("--full-lane-only", action="store_true",
                    help="write only the mixed-format Full-Lane vectors (small, large, known-failing old kernel)")
    ap.add_argument("--heldout-only", action="store_true",
                    help="write only the held-out-shape vectors (core_tests_heldout.txt)")
    args = ap.parse_args()
    if args.heldout_only:
        gen_heldout()
        return
    if args.full_lane_only:
        gen_full_lane()
        return
    if args.large_only:
        gen_large()
        return
    os.makedirs(OUT, exist_ok=True)
    for fname, lines in (("fp32_add.hex", gen_fp32_add()), ("vmxdotp.hex", gen_vmxdotp()),
                         ("quant.hex", gen_quant())):
        with open(os.path.join(OUT, fname), "w") as f:
            f.write("\n".join(lines) + "\n")
        print(f"{fname}: {len(lines)} vectors")
    tests = {
        "gemm_mxfp8_k32": lambda: gemm_test("gemm_mxfp8_k32", 2, 64, 8, Precision("mxfp8", 32), seed=1),
        "gemm_mxfp4_k16_bf16": lambda: gemm_test("gemm_mxfp4_k16_bf16", 3, 48, 16,
                                                 Precision("mxfp4", 16, "bf16"), seed=2),
        "gemm_mxfp4_k8_tiles": lambda: gemm_test("gemm_mxfp4_k8_tiles", 2, 128, 8, Precision("mxfp4", 8), seed=3),
        "gemm_baseline_mxfp8": lambda: gemm_test("gemm_baseline_mxfp8", 2, 64, 8, Precision("mxfp8", 32),
                                                 mode="baseline", seed=4),
        **FL_SMALL_TESTS,
    }
    for name, fn in tests.items():
        print(f"{name}: {fn()} instructions")
    with open(os.path.join(HERE, "..", "examples", "isa_demo.s")) as f:
        src = f.read()
    n = core_test("isa_demo", src, [], [(0x60000, 33), (0x70000, 4)])
    print(f"isa_demo: {n} instructions")
    with open(os.path.join(OUT, "core_tests.txt"), "w") as f:
        f.write("\n".join(list(tests) + ["isa_demo"]) + "\n")
    for name, fn in KNOWN_FAIL_TESTS.items():     # NOT in core_tests.txt: expected to fail on the RTL
        print(f"{name}: {fn()} instructions (known RTL failure)")
    with open(os.path.join(OUT, "core_tests_known_fail.txt"), "w") as f:
        f.write("\n".join(KNOWN_FAIL_TESTS) + "\n")
    if args.with_large:
        gen_large()


if __name__ == "__main__":
    main()
