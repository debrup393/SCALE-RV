import numpy as np
import pytest

from scalerv import SCALERVConfig
from scalerv.compiler import (
    MXEmulationBackend, Precision, SCALERVRuntime, analyze_model, plan_scales, select_precision,
)
from scalerv.compiler.runtime import CompiledModel
from scalerv.mx import get_format, mx_matmul_reference, quantize
from scalerv.workloads import MLP, TinyCNN, TinyTransformer


class _WL:
    name, task = "gemm", "x"

    def __init__(self, W):
        self.weights, self.kinds = {"w": W}, {"w": "fc"}


@pytest.mark.parametrize("mode", ["scale-rv", "baseline"])
@pytest.mark.parametrize("prec", [Precision("mxfp8", 32), Precision("mxfp4", 8), Precision("mxfp4", 16, "bf16"),
                                  Precision("mxfp8", 8)])
@pytest.mark.parametrize("shape", [(3, 40, 13), (2, 512, 16), (5, 96, 24)])
def test_gemm_on_simulator_is_bit_exact(mode, prec, shape):
    M, K, N = shape
    rng = np.random.default_rng(M * K + N)
    W, A = rng.normal(size=(N, K)), rng.normal(size=(M, K))
    A[:, : 2 * prec.k] = 0                      # some zero blocks
    cfg = SCALERVConfig() if mode == "scale-rv" else SCALERVConfig().with_(
        enable_scale_cache=False, enable_shared_scale_fetch=False, enable_predictor=False)
    rt = SCALERVRuntime(cfg, mode)
    comp = CompiledModel(_WL(W), None, {"w": prec}, [], mode, "x")
    Y = rt.execute_matmul(comp, "w", A, None, {})
    f = get_format(prec.fmt)
    ref = mx_matmul_reference(quantize(A, f, prec.k), quantize(W, f, prec.k), prec.acc)
    assert np.array_equal(Y, ref)


def test_plan_tiles_respect_registers_and_cache():
    cfg = SCALERVConfig()
    p = plan_scales(4, 2048, 64, Precision("mxfp8", 32), cfg, True, 10_000)
    assert p.tile_kb <= 12 and p.tile_kb * p.n_tiles >= 64 and p.pin_weights
    assert p.pred_flags & 1 == 0                # bank A is stationary: no prefetch


def test_transformer_precision_matches_architecture_example():
    wl = TinyTransformer()
    prof = analyze_model(wl, wl.sample_inputs(2, seed=7))
    choice, _ = select_precision(prof, "balanced")
    for name, prec in choice.items():
        kind = wl.kinds[name]
        expected = {"attention": "mxfp8", "ffn": "mxfp4", "output": "mxfp8"}[kind]
        assert prec.fmt == expected, (name, prec)


def test_targets_are_monotonic():
    wl = MLP()
    prof = analyze_model(wl, wl.sample_inputs(2, seed=7))
    bits = {}
    for t in ("performance", "balanced", "accuracy"):
        ch, _ = select_precision(prof, t)
        bits[t] = sum(get_format(p.fmt).bits for p in ch.values())
    assert bits["performance"] <= bits["balanced"] <= bits["accuracy"]


def test_mlp_end_to_end_matches_emulation():
    wl = MLP(din=64, hidden=96, classes=10)
    cal, x = wl.sample_inputs(2, seed=7), wl.sample_inputs(2, seed=1)
    rt = SCALERVRuntime()
    comp = rt.compile(wl, cal, "performance")
    y, rep = rt.run(comp, x)
    y_emu = wl.forward(x, MXEmulationBackend(wl, comp.precisions))
    assert np.array_equal(y.astype(np.float32), y_emu.astype(np.float32))
    s = rep.summary()
    assert s["cycles"] > 0 and s["energy_uj"] > 0 and s["acc_cosine"] > 0.95


def test_cnn_runs_on_simulator():
    wl = TinyCNN(img=8, c1=8, c2=8)
    cal, x = wl.sample_inputs(2, seed=7), wl.sample_inputs(1, seed=1)
    rt = SCALERVRuntime()
    comp = rt.compile(wl, cal, "balanced")
    y, rep = rt.run(comp, x)
    assert y.shape == (1, 10) and rep.summary()["acc_cosine"] > 0.95
