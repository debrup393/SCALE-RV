"""Opt-in software-emulation baseline (codegen mode "sw-emulation"): plain FP32 vector ops, no vmxdotp."""
import numpy as np
import pytest

from scalerv import SCALERVConfig, SCALERVProcessor, assemble
from scalerv.compiler.codegen import generate_gemm
from scalerv.compiler.ir import Precision
from scalerv.mx import mx_matmul_reference, quantize

A_ADDR, B_ADDR, Y_ADDR = 0x10000, 0x40000, 0x80000
SW_CFG = dict(enable_scale_cache=False, enable_predictor=False, enable_shared_scale_fetch=False,
              enable_zero_skip=False, model_sw_emulation=True)


def _run(src, regions, cfg, M, N):
    p = SCALERVProcessor(cfg)
    for a, d in regions:
        p.mem.host_write(a, d)
    p.load_program(assemble(src))
    p.run()
    return np.frombuffer(p.mem.host_read(Y_ADDR, M * N * 4), dtype=np.float32).reshape(M, N), p


@pytest.mark.parametrize("fmt", ["mxfp4", "mxfp8"])
@pytest.mark.parametrize("k", [8, 32])
@pytest.mark.parametrize("timing", ["ideal", "rtl"])
def test_sw_emulation_matches_reference(fmt, k, timing):
    r = np.random.default_rng(7)
    M, K, N = 3, 320, 16                       # K/k = 10 blocks -> several K tiles
    A, B = r.normal(size=(M, K)), r.normal(size=(N, K))
    qa, qb = quantize(A, fmt, k), quantize(B, fmt, k)
    cfg = SCALERVConfig().with_(timing_model=timing, **SW_CFG)
    src = generate_gemm("g", M, K, N, Precision(fmt, k), None, A_ADDR, B_ADDR, Y_ADDR, "sw-emulation")
    Y, p = _run(src, [(A_ADDR, qa.to_bytes()), (B_ADDR, qb.to_bytes())], cfg, M, N)
    assert p.op_counts["vmxdotp"] == 0 and p.op_counts["scale.load"] == 0
    np.testing.assert_allclose(Y, mx_matmul_reference(qa, qb, zero_skip=False), rtol=1e-5, atol=1e-5)


def test_sw_emulation_ops_are_off_by_default():
    prec = Precision("mxfp8", 32)
    cfg = SCALERVConfig().with_(enable_shared_scale_fetch=False)
    src = generate_gemm("g", 1, 32, 8, prec, None, A_ADDR, B_ADDR, Y_ADDR, "sw-emulation")
    with pytest.raises(Exception, match="software-emulation model"):
        _run(src, [(A_ADDR, bytes(64)), (B_ADDR, bytes(400))], cfg, 1, 8)
