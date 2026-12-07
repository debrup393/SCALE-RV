import numpy as np
import pytest

from scalerv import SCALERVConfig, SCALERVProcessor
from scalerv.compiler.codegen import generate_requant_store
from scalerv.mx import (
    MXFP4, MXFP8, bf16_round, block_dot_int, dequantize, quantize, quantize_block, record_size,
    scaled_product, unpack_codes,
)


def test_scalar_loop_and_memory():
    p = SCALERVProcessor()
    p.load_program("""
        li t0, 10
        li t1, 0
    loop:
        add t1, t1, t0
        addi t0, t0, -1
        bnez t0, loop
        li a0, 0x2000
        sw t1, 4(a0)
        lw t2, 4(a0)
        li a1, -7
        li a2, 3
        div a3, a1, a2
        rem a4, a1, a2
        mul a5, a1, a2
        halt
    """)
    p.run()
    x = p.scalar.x
    assert x[7] == 55
    assert x[13] == (-2) & 0xFFFFFFFF and x[14] == (-1) & 0xFFFFFFFF and x[15] == (-21) & 0xFFFFFFFF
    assert p.cycle > 30


@pytest.mark.parametrize("fa,fb", [(MXFP4, MXFP4), (MXFP8, MXFP8), (MXFP8, MXFP4)])
@pytest.mark.parametrize("k", [8, 16, 32])
def test_vmxdotp_bit_exact(fa, fb, k):
    rng = np.random.default_rng(k)
    p = SCALERVProcessor()
    a, b = rng.normal(size=k) * 5, rng.normal(size=k) * 0.01
    A, B = quantize(a[None], fa, k), quantize(b[None], fb, k)
    p.mem.host_write(0x10000, A.to_bytes())
    p.mem.host_write(0x20000, B.to_bytes())
    p.load_program(f"""
        vsetmx x0, {fa.name}, {fb.name}, {k}, fp32
        li s7, 0x10000
        li s3, 0x20000
        li s8, 0x30000
        vmx.ld.a v8, 0(s7)
        vmx.ld.b v20, 0(s3)
        scale.load t3, s7, s3, 0
        vmxdotp.z v2, v8, v20, t3, 5
        vmxdotp v2, v8, v20, t3, 5
        vse32 v2, 0(s8)
        halt""")
    p.run()
    y = np.frombuffer(p.mem.host_read(0x30000, 32), np.float32)[5]
    prod = scaled_product(block_dot_int(A.codes[0, 0], fa, B.codes[0, 0], fb), int(A.scales[0, 0]),
                          int(B.scales[0, 0]))
    assert y == np.float32(prod + prod)
    deq = float(dequantize(A)[0] @ dequantize(B)[0])
    assert abs(y - 2 * deq) <= 1e-5 * max(1.0, abs(2 * deq))


def test_raw_scale_mode_and_bf16():
    p = SCALERVProcessor()
    rng = np.random.default_rng(3)
    a, b = rng.normal(size=32), rng.normal(size=32)
    A, B = quantize(a[None], MXFP8, 32), quantize(b[None], MXFP8, 32)
    p.mem.host_write(0x10000, A.to_bytes())
    p.mem.host_write(0x20000, B.to_bytes())
    raw = int(A.scales[0, 0]) | (int(B.scales[0, 0]) << 8)
    p.load_program(f"""
        vsetmx x0, mxfp8, mxfp8, 32, bf16
        li s7, 0x10000
        li s3, 0x20000
        li s8, 0x30000
        li t2, {raw}
        vmx.ld.a v8, 0(s7)
        vmx.ld.b v20, 0(s3)
        vmxdotp.z.r v2, v8, v20, t2, 0
        vse32 v2, 0(s8)
        halt""")
    p.run()
    y = np.frombuffer(p.mem.host_read(0x30000, 4), np.float32)[0]
    prod = scaled_product(block_dot_int(A.codes[0, 0], MXFP8, B.codes[0, 0], MXFP8), int(A.scales[0, 0]),
                          int(B.scales[0, 0]))
    assert y == bf16_round(np.float32(prod))
    assert p.ev["scale_raw"] == 1 and p.ev["scache_hit"] == 0


def test_zero_block_skip():
    p = SCALERVProcessor()
    A = quantize(np.zeros((1, 32)), MXFP4, 32)
    B = quantize(np.ones((1, 32)), MXFP4, 32)
    p.mem.host_write(0x10000, A.to_bytes())
    p.mem.host_write(0x20000, B.to_bytes())
    p.load_program("""
        vsetmx x0, mxfp4, mxfp4, 32, fp32
        li s7, 0x10000
        li s3, 0x20000
        vmx.ld.a v8, 0(s7)
        vmx.ld.b v20, 0(s3)
        scale.load t3, s7, s3, 0
        vmxdotp.z v2, v8, v20, t3, 0
        halt""")
    p.run()
    assert p.ev["vmxdotp_skipped"] == 1 and p.ev["mac_fp4"] == 0 and p.vrf.f32[2, 0] == 0


def test_requant_store_and_reuse_in_scale_cache():
    """VMX_QUANT -> VMX_ST + SCALE_STORE; the next SCALE_LOAD of that record hits bank A."""
    p = SCALERVProcessor()
    rng = np.random.default_rng(5)
    vals = rng.normal(size=32).astype(np.float32) * 3
    out = 0x40000
    p.mem.host_write(0x50000, vals.tobytes())
    W = quantize(np.ones((1, 32)), MXFP8, 32)
    p.mem.host_write(0x60000, W.to_bytes())
    src = "    li a0, 0x50000\n" + "".join(f"    vle32 v{24 + i}, {32 * i}(a0)\n" for i in range(4))
    src += generate_requant_store(32, "mxfp8", 24, out)
    src += """
        li s3, 0x60000
        vmx.ld.b v20, 0(s3)
        scale.load t3, t0, s3, 0
        halt"""
    p.load_program(src)
    p.run()
    codes, scale = quantize_block(vals, MXFP8)
    rec = p.mem.host_read(out, record_size(MXFP8, 32))
    assert rec[0] == scale
    assert np.array_equal(unpack_codes(np.frombuffer(rec[1:], np.uint8), MXFP8, 32), codes)
    assert p.ev["scache_hit_A"] == 1


def test_scale_cache_ablation_changes_timing_not_results():
    from scalerv.compiler.runtime import ABLATIONS, CompiledModel, SCALERVRuntime
    from scalerv.compiler.ir import Precision

    class WL:
        name, task = "t", "x"

        def __init__(self, W):
            self.weights, self.kinds = {"w": W}, {"w": "fc"}

    rng = np.random.default_rng(0)
    W, A = rng.normal(size=(24, 160)), rng.normal(size=(3, 160))
    outs, cycles = [], []
    for spec in ABLATIONS.values():
        rt = SCALERVRuntime(SCALERVConfig().with_(**spec["cfg"]), spec["mode"])
        c = CompiledModel(WL(W), None, {"w": Precision("mxfp8", 32)}, [], spec["mode"], "x")
        st = {}
        outs.append(rt.execute_matmul(c, "w", A, None, st))
        cycles.append(st["w"].cycles)
    for o in outs[1:]:
        assert np.array_equal(o, outs[0])
    assert cycles[0] > min(cycles[1:])
