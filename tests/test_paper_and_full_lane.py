"""Full-Lane mixed formats (existing ISA), opt-in comparison models (paper-style VMXDOTP baseline,
tagged records), RTL-calibrated timing, preload charging, and unchanged default behaviour."""
import numpy as np
import pytest

from scalerv import SCALERVConfig, SCALERVProcessor, assemble
from scalerv.compiler.codegen import full_lane_pack_b, generate_gemm
from scalerv.compiler.ir import Precision
from scalerv.compiler.runtime import run_ablation
from scalerv.compiler.scale_mgmt import plan_scales
from scalerv.mx import (mixed_matmul_reference, mixed_stream, mx_matmul_reference, quantize,
                        quantize_mixed, tagged_stream)
from scalerv.workloads import get_workload

A_ADDR, B_ADDR, Y_ADDR = 0x10000, 0x40000, 0x80000
PAPER_CFG = dict(enable_scale_cache=False, enable_predictor=False, enable_shared_scale_fetch=True,
                 model_paper_vmxdotp=True)
# Tagged records presuppose a per-register format tag (not in hardware): opt in explicitly.
TAGGED_CFG = dict(model_paper_vmxdotp=True, model_tagged_records=True, model_per_register_format=True)
MAP_A, MAP_B = 0xC0000, 0xC8000


def _run(src, regions, cfg, M, N):
    p = SCALERVProcessor(cfg)
    for a, d in regions:
        p.mem.host_write(a, d)
    p.load_program(assemble(src))
    p.run()
    return np.frombuffer(p.mem.host_read(Y_ADDR, M * N * 4), dtype=np.float32).reshape(M, N), p


@pytest.mark.parametrize("fmt", ["mxfp4", "mxfp8"])
def test_paper_style_vmxdotp_bit_exact(fmt):
    r = np.random.default_rng(5)
    M, K, N, k = 3, 96, 16, 32
    A, B = r.normal(size=(M, K)), r.normal(size=(N, K))
    A[:, :k] = 0
    qa, qb = quantize(A, fmt, k), quantize(B, fmt, k)
    cfg = SCALERVConfig().with_(**PAPER_CFG)
    prec = Precision(fmt, k)
    src = generate_gemm("g", M, K, N, prec, plan_scales(M, K, N, prec, cfg, True), A_ADDR, B_ADDR, Y_ADDR,
                        "vmxdotp-paper")
    assert "scale.load" not in src and "lbu" not in src
    Y, p = _run(src, [(A_ADDR, qa.to_bytes()), (B_ADDR, qb.to_bytes())], cfg, M, N)
    np.testing.assert_array_equal(Y, mx_matmul_reference(qa, qb))
    assert p.ev["scale_regattached"] > 0 and p.ev["scache_read"] == 0


def test_paper_style_ops_are_off_by_default():
    prec = Precision("mxfp8", 32)
    cfg = SCALERVConfig().with_(enable_scale_cache=False, enable_predictor=False)
    src = generate_gemm("g", 1, 32, 8, prec, plan_scales(1, 32, 8, prec, cfg, True), A_ADDR, B_ADDR, Y_ADDR,
                        "vmxdotp-paper")
    with pytest.raises(Exception, match="paper-baseline model"):
        _run(src, [(A_ADDR, bytes(64)), (B_ADDR, bytes(400))], cfg, 1, 8)


def test_paper_style_needs_attached_scales():
    cfg = SCALERVConfig().with_(enable_shared_scale_fetch=False, model_paper_vmxdotp=True)
    prec = Precision("mxfp8", 32)
    src = generate_gemm("g", 1, 32, 8, prec, plan_scales(1, 32, 8, prec, cfg, True), A_ADDR, B_ADDR, Y_ADDR,
                        "vmxdotp-paper")
    with pytest.raises(Exception, match="attached scale"):
        _run(src, [(A_ADDR, bytes(64)), (B_ADDR, bytes(400))], cfg, 1, 8)


@pytest.mark.parametrize("frac8", [0.0, 0.25, 1.0])
def test_full_lane_existing_isa_bit_exact(frac8):
    r = np.random.default_rng(11)
    M, K, N, k = 3, 128, 16, 32
    A, B = r.normal(size=(M, K)), r.normal(size=(N, K))
    A[1, k:2 * k] = 0
    ma, mb = r.random((M, K // k)) < frac8, r.random((N, K // k)) < frac8
    ra, rb = quantize_mixed(A, ma, k), quantize_mixed(B, mb, k)
    (sa, fa), (sb, fb) = mixed_stream(ra), mixed_stream(rb)
    cfg = SCALERVConfig()
    prec = Precision("mxfp4", k)
    src = generate_gemm("g", M, K, N, prec, plan_scales(M, K, N, prec, cfg, True), A_ADDR, B_ADDR, Y_ADDR,
                        "full-lane", fmt_maps=(MAP_A, MAP_B))
    assert "vmxdotp.s" not in src and "ldx" not in src        # existing SCALE-RV ISA only
    Y, p = _run(src, [(A_ADDR, sa), (B_ADDR, sb), (MAP_A, fa), (MAP_B, fb)], cfg, M, N)
    np.testing.assert_array_equal(Y, mixed_matmul_reference(ra, rb))
    assert p.op_counts["vsetmx"] > M * K // k


@pytest.mark.parametrize("N", [16, 72])          # 72 columns = 9 groups: two accumulator passes
def test_full_lane_compiled_weight_formats_bit_exact(N):
    r = np.random.default_rng(13)
    M, K, k = 2, 96, 32
    A, B = r.normal(size=(M, K)), r.normal(size=(N, K))
    ma, mb = r.random((M, K // k)) < 0.3, r.random((N, K // k)) < 0.3
    ra, rb = quantize_mixed(A, ma, k), quantize_mixed(B, mb, k)
    (sa, fa), (sb, fb) = mixed_stream(ra), mixed_stream(rb)
    cfg, prec = SCALERVConfig(), Precision("mxfp4", k)
    src = generate_gemm("g", M, K, N, prec, plan_scales(M, K, N, prec, cfg, True), A_ADDR, B_ADDR, Y_ADDR,
                        "full-lane", fmt_maps=(MAP_A, MAP_B), b_formats=mb)
    Y, _ = _run(src, [(A_ADDR, sa), (B_ADDR, full_lane_pack_b(rb, mb)), (MAP_A, fa)], cfg, M, N)
    np.testing.assert_array_equal(Y, mixed_matmul_reference(ra, rb))


@pytest.mark.parametrize("frac8", [0.0, 0.25, 1.0])
def test_full_lane_tagged_model_bit_exact(frac8):
    r = np.random.default_rng(9)
    M, K, N, k = 3, 128, 16, 32
    A, B = r.normal(size=(M, K)), r.normal(size=(N, K))
    A[0, :k] = 0
    ma, mb = r.random((M, K // k)) < frac8, r.random((N, K // k)) < frac8
    ra, rb = quantize_mixed(A, ma, k), quantize_mixed(B, mb, k)
    prec = Precision("mxfp4", k)
    src = generate_gemm("g", M, K, N, prec, None, A_ADDR, B_ADDR, Y_ADDR, "full-lane-tagged")
    Y, p = _run(src, [(A_ADDR, tagged_stream(ra)), (B_ADDR, tagged_stream(rb))],
                SCALERVConfig().with_(**TAGGED_CFG), M, N)
    np.testing.assert_array_equal(Y, mixed_matmul_reference(ra, rb))
    assert p.ev["vlsu_tagged_load"] > 0


def test_full_lane_all_mxfp4_matches_static():
    r = np.random.default_rng(3)
    M, K, N, k = 2, 64, 8, 32
    A, B = r.normal(size=(M, K)), r.normal(size=(N, K))
    ra = quantize_mixed(A, np.zeros((M, 2), bool)); rb = quantize_mixed(B, np.zeros((N, 2), bool))
    (sa, fa), (sb, fb) = mixed_stream(ra), mixed_stream(rb)
    cfg, prec = SCALERVConfig(), Precision("mxfp4", k)
    src = generate_gemm("g", M, K, N, prec, plan_scales(M, K, N, prec, cfg, True), A_ADDR, B_ADDR, Y_ADDR,
                        "full-lane", fmt_maps=(MAP_A, MAP_B))
    Y, _ = _run(src, [(A_ADDR, sa), (B_ADDR, sb), (MAP_A, fa), (MAP_B, fb)], cfg, M, N)
    np.testing.assert_array_equal(Y, mx_matmul_reference(quantize(A, "mxfp4", k), quantize(B, "mxfp4", k)))


def test_rtl_timing_model_changes_cycles_not_results():
    r = np.random.default_rng(1)
    M, K, N, k = 2, 64, 8, 32
    qa, qb = quantize(r.normal(size=(M, K)), "mxfp8", k), quantize(r.normal(size=(N, K)), "mxfp8", k)
    prec = Precision("mxfp8", k)
    out = {}
    for tm in ("ideal", "rtl"):
        cfg = SCALERVConfig().with_(timing_model=tm)
        src = generate_gemm("g", M, K, N, prec, plan_scales(M, K, N, prec, cfg, True), A_ADDR, B_ADDR, Y_ADDR)
        out[tm] = _run(src, [(A_ADDR, qa.to_bytes()), (B_ADDR, qb.to_bytes())], cfg, M, N)
    np.testing.assert_array_equal(out["ideal"][0], out["rtl"][0])
    p = out["rtl"][1]
    assert p.cycle > 8 * p.instructions          # FSM + byte-serial VLSU: CPI of roughly 10-14


def test_charge_preload_bills_pinned_weights():
    wl = get_workload("mlp")
    cal, x = wl.sample_inputs(2, seed=7), wl.sample_inputs(1, seed=1)
    spec = {"s": dict(mode="scale-rv", uniform=Precision("mxfp4", 32), cfg={})}
    res = {}
    for charge in (False, True):
        _, r = run_ablation(wl, x, cal, "performance", SCALERVConfig().with_(charge_preload=charge), configs=spec)
        res[charge] = r["s"][1].summary()
    assert res[True]["cycles"] > res[False]["cycles"]
    assert res[True]["dram_bytes"] > res[False]["dram_bytes"]
