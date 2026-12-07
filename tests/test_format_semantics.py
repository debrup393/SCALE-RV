"""VMXDOTP format semantics: like the RTL (rtl/src/scalerv_core.sv has no per-register format tag),
the simulator decodes both operand registers with the CURRENT VSETMX formats, not the format each
register was loaded with.  The old per-register behaviour survives only as the opt-in
cfg.model_per_register_format (not implemented in hardware)."""
from collections import Counter

import numpy as np
import pytest

from scalerv import SCALERVConfig, SCALERVProcessor
from scalerv.compiler.codegen import full_lane_pack_b, generate_gemm
from scalerv.compiler.ir import Precision
from scalerv.compiler.scale_mgmt import plan_scales
from scalerv.core.vrf import MXMeta
from scalerv.core.vector_core import VMXDOTPExecutionUnit
from scalerv.mx import MXFP4, MXFP8, block_dot_int, mixed_matmul_reference, mixed_stream, quantize, quantize_mixed
from scalerv.mx.formats import scaled_product, unpack_codes

A_ADDR, B_ADDR, Y_ADDR = 0x10000, 0x20000, 0x30000


def _two_loads_then_dot(fa_load, fb_load, fa_dot, fb_dot, cfg=None):
    """Load A as fa_load and B as fb_load, then switch VSETMX to (fa_dot, fb_dot) before VMXDOTP."""
    rng = np.random.default_rng(7)
    A = quantize(rng.normal(size=(1, 32)) * 3, fa_load, 32)
    B = quantize(rng.normal(size=(1, 32)), fb_load, 32)
    p = SCALERVProcessor(cfg or SCALERVConfig())
    p.mem.host_write(A_ADDR, A.to_bytes())
    p.mem.host_write(B_ADDR, B.to_bytes())
    p.load_program(f"""
        li s7, 0x{A_ADDR:x}
        li s3, 0x{B_ADDR:x}
        li s8, 0x{Y_ADDR:x}
        vsetmx x0, {fa_load.name}, {fb_load.name}, 32, fp32
        vmx.ld.a v8, 0(s7)
        vmx.ld.b v20, 0(s3)
        scale.load t3, s7, s3, 0
        vsetmx x0, {fa_dot.name}, {fb_dot.name}, 32, fp32
        vmxdotp.z v2, v8, v20, t3, 0
        vse32 v2, 0(s8)
        halt""")
    p.run()
    y = np.frombuffer(p.mem.host_read(Y_ADDR, 4), np.float32)[0]
    return y, A, B, p


def _hw_reference(A, B, fa_dot, fb_dot):
    """What the RTL datapath computes: the loaded bytes reinterpreted with the current formats."""
    ra = np.frombuffer(A.to_bytes()[1:], np.uint8)
    rb = np.frombuffer(B.to_bytes()[1:], np.uint8)
    pad = lambda b: np.concatenate([b, np.zeros(32, np.uint8)])[:32]
    ca, cb = unpack_codes(pad(ra), fa_dot, 32), unpack_codes(pad(rb), fb_dot, 32)
    unit = VMXDOTPExecutionUnit(SCALERVConfig(), Counter())
    return unit.execute(MXMeta(fa_dot, 32, ca), int(A.scales[0, 0]), MXMeta(fb_dot, 32, cb),
                        int(B.scales[0, 0]), np.float32(0), False)


@pytest.mark.parametrize("fa_load,fb_load,fa_dot,fb_dot", [
    (MXFP8, MXFP4, MXFP4, MXFP4),     # the old Full-Lane bug: VSETMX set to the B block's format
    (MXFP4, MXFP8, MXFP8, MXFP8),
    (MXFP8, MXFP8, MXFP4, MXFP8),
])
def test_vmxdotp_decodes_with_current_vsetmx_formats(fa_load, fb_load, fa_dot, fb_dot):
    y, A, B, _ = _two_loads_then_dot(fa_load, fb_load, fa_dot, fb_dot)
    assert y == _hw_reference(A, B, fa_dot, fb_dot)
    intended = scaled_product(block_dot_int(A.codes[0, 0], fa_load, B.codes[0, 0], fb_load),
                              int(A.scales[0, 0]), int(B.scales[0, 0]))
    assert y != np.float32(intended)                     # the load-time formats are NOT used


def test_per_register_format_is_opt_in_only():
    cfg = SCALERVConfig()
    assert cfg.model_per_register_format is False
    y, A, B, _ = _two_loads_then_dot(MXFP8, MXFP4, MXFP4, MXFP4, cfg.with_(model_per_register_format=True))
    intended = scaled_product(block_dot_int(A.codes[0, 0], MXFP8, B.codes[0, 0], MXFP4),
                              int(A.scales[0, 0]), int(B.scales[0, 0]))
    assert y == np.float32(intended)


def _old_full_lane_kernel(M, K, N, ma, mb):
    """The pre-fix Full-Lane B loop: VSETMX = (B fmt, B fmt) before each B load and its VMXDOTP,
    so a mixed (A fmt != B fmt) pair is decoded with the wrong A format on the hardware."""
    nkb, regs = K // 32, ["a0", "a1", "a2", "a3"]
    fm = lambda f: "mxfp8" if f else "mxfp4"
    L = ["    vsetmx x0, mxfp4, mxfp4, 32, fp32", "    scale.inv", "    li t0, 0", "    li t1, 0",
         "    scale.pred t0, t1, 0x0", f"    li s7, 0x{A_ADDR:x}", f"    li s0, 0x{Y_ADDR:x}"]
    for m in range(M):
        for t in range(nkb):
            L += [f"    vsetmx x0, {fm(ma[m][t])}, {fm(ma[m][t])}, 32, fp32", f"    mv {regs[t]}, s7",
                  f"    vmx.ld.a v{8 + t}, 0(s7)", f"    addi s7, s7, {33 if ma[m][t] else 17}"]
        L.append(f"    li s3, 0x{B_ADDR:x}")
        for n in range(N):
            for t in range(nkb):
                L += [f"    vsetmx x0, {fm(mb[n][t])}, {fm(mb[n][t])}, 32, fp32", f"    vmx.ld.b v{20 + t}, 0(s3)",
                      f"    scale.load t3, {regs[t]}, s3, 0", f"    addi s3, s3, {33 if mb[n][t] else 17}",
                      f"    vmxdotp{'.z' if t == 0 else ''} v2, v{8 + t}, v{20 + t}, t3, {n}"]
        L += ["    vse32 v2, 0(s0)", f"    addi s0, s0, {N * 4}"]
    return "\n".join(L + ["    halt"]) + "\n"


def _mixed_operands(M, K, N, frac, seed=5):
    r = np.random.default_rng(seed)
    A, B = r.normal(size=(M, K)), r.normal(size=(N, K))
    ma, mb = r.random((M, K // 32)) < frac, r.random((N, K // 32)) < frac
    return quantize_mixed(A, ma, 32), quantize_mixed(B, mb, 32), ma, mb


def _run(src, regions, cfg, M, N):
    p = SCALERVProcessor(cfg)
    for a, d in regions:
        p.mem.host_write(a, d)
    p.load_program(src)
    p.run()
    return np.frombuffer(p.mem.host_read(Y_ADDR, M * N * 4), np.float32).reshape(M, N)


def test_old_full_lane_kernel_is_wrong_on_hardware_semantics():
    M, K, N = 8, 64, 8
    ra, rb, ma, mb = _mixed_operands(M, K, N, 0.5)
    (sa, _), (sb, _) = mixed_stream(ra), mixed_stream(rb)
    src = _old_full_lane_kernel(M, K, N, ma, mb)
    ref = mixed_matmul_reference(ra, rb)
    regions = [(A_ADDR, sa), (B_ADDR, sb)]
    # Only the (not-in-hardware) per-register model gives the intended result ...
    np.testing.assert_array_equal(_run(src, regions, SCALERVConfig().with_(model_per_register_format=True), M, N), ref)
    # ... with the hardware semantics the mixed pairs are decoded wrongly.
    assert (_run(src, regions, SCALERVConfig(), M, N) != ref).sum() > M * N // 4


@pytest.mark.parametrize("compiled", [True, False])
def test_fixed_full_lane_kernel_vsetmx_before_every_dot(compiled):
    M, K, N = 8, 64, 8
    ra, rb, ma, mb = _mixed_operands(M, K, N, 0.5)
    (sa, fa), (sb, fb) = mixed_stream(ra), mixed_stream(rb)
    cfg, prec = SCALERVConfig(), Precision("mxfp4", 32)
    MAP_A, MAP_B = 0x40000, 0x48000
    src = generate_gemm("g", M, K, N, prec, plan_scales(M, K, N, prec, cfg, True), A_ADDR, B_ADDR, Y_ADDR,
                        "full-lane", fmt_maps=(MAP_A, MAP_B), b_formats=mb if compiled else None)
    if compiled:
        sb = full_lane_pack_b(rb, mb)        # compile-time weight pre-packing (kernel read order)
    Y = _run(src, [(A_ADDR, sa), (B_ADDR, sb), (MAP_A, fa), (MAP_B, fb)], cfg, M, N)
    np.testing.assert_array_equal(Y, mixed_matmul_reference(ra, rb))
