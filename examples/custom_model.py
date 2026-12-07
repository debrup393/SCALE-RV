"""Bring your own model: any network whose matmuls go through ``mm(name, A, B=None)``.

    python examples/custom_model.py
"""
import os
import sys

import numpy as np

sys.path.insert(0, os.path.join(os.path.dirname(__file__), ".."))

from scalerv import SCALERVConfig, report  # noqa: E402
from scalerv.compiler import SCALERVRuntime  # noqa: E402
from scalerv.workloads import Workload  # noqa: E402


class TwoLayerGatedMLP(Workload):
    name = "gated-mlp"
    task = "classification"

    def __init__(self, d=96, h=192, seed=0):
        super().__init__()
        rng = np.random.default_rng(seed)
        self._add("gate", rng.normal(0, d ** -0.5, (h, d)), "ffn")
        self._add("up", rng.normal(0, d ** -0.5, (h, d)), "ffn")
        self._add("down", rng.normal(0, h ** -0.5, (10, h)), "output")
        self.d = d

    def sample_inputs(self, n, seed=0):
        return np.random.default_rng(seed).normal(size=(n, self.d))

    def forward(self, x, mm):
        g = mm("gate", x)
        u = mm("up", x)
        return mm("down", g / (1 + np.exp(-g)) * u)        # SwiGLU


wl = TwoLayerGatedMLP()
cfg = SCALERVConfig(scale_cache_entries=32, predictor_mode="ml")   # tweak the hardware
rt = SCALERVRuntime(cfg)
compiled = rt.compile(wl, wl.sample_inputs(4, seed=7), target="performance")
print(report.precision_report(compiled), "\n")
_, rep = rt.run(compiled, wl.sample_inputs(2, seed=1))
print(report.inference_report(rep))
