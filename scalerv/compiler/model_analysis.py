"""Model Analysis: layer sensitivity and sparsity.

For every matmul layer the analysis measures
  * sensitivity - end-to-end relative output error of the whole model when *only that layer*
                  is quantised with each candidate (format, block size); plus the local
                  layer-output error,
  * sparsity    - fraction of all-zero MX blocks in the static weights (block-pruned weights
                  are skipped by the VMXDOTP zero-detect path) and in the activations.
"""
from __future__ import annotations

from dataclasses import dataclass, field

import numpy as np

from ..mx.formats import BLOCK_SIZES, MXFP4, MXFP8, quantize
from .ir import FP32Backend, MXEmulationBackend, Precision, TracingBackend

CANDIDATES = tuple(Precision(f.name, k) for f in (MXFP4, MXFP8) for k in sorted(BLOCK_SIZES, reverse=True))


@dataclass
class LayerProfile:
    name: str
    kind: str
    M: int
    K: int
    N: int
    static: bool
    calls: int
    macs: int
    weight_zero_blocks: float
    act_zero_blocks: float
    sensitivity: dict = field(default_factory=dict)     # Precision -> end-to-end rel. error
    local_error: dict = field(default_factory=dict)     # Precision -> layer-output rel. error


@dataclass
class ModelProfile:
    workload: str
    layers: list
    ref_output: np.ndarray

    def by_name(self):
        return {lp.name: lp for lp in self.layers}


def _rel(a, b):
    return float(np.linalg.norm(np.asarray(a, np.float64) - b) / max(np.linalg.norm(b), 1e-30))


def analyze_model(workload, calib_x, candidates=CANDIDATES) -> ModelProfile:
    tracer = TracingBackend(workload)
    ref = workload.forward(calib_x, tracer)
    fp32 = FP32Backend(workload)
    layers = []
    for op in tracer.ordered_ops():
        if op.static:
            W = workload.weights[op.name]
            wz = quantize(W, MXFP8, 32).zero_block_fraction()
        else:
            wz = 0.0
        lp = LayerProfile(op.name, op.kind, op.M, op.K, op.N, op.static, op.calls, op.macs, wz,
                          op.act_zero_frac)
        for c in candidates:
            emu = MXEmulationBackend(workload, {op.name: c})
            y = workload.forward(calib_x, emu)
            lp.sensitivity[c] = _rel(y, ref)
            if op.static:   # local error on a representative input of this layer
                lp.local_error[c] = _local_error(workload, op.name, calib_x, c, fp32)
        layers.append(lp)
    return ModelProfile(workload.name, layers, ref)


def _local_error(workload, name, calib_x, prec, fp32):
    captured = {}

    def grab(n, A, B=None):
        if n == name and "A" not in captured:
            captured["A"] = np.array(A)
        return fp32(n, A, B)

    workload.forward(calib_x, grab)
    A = captured["A"]
    y_ref = fp32(name, A)
    y = MXEmulationBackend(workload, {name: prec})(name, A)
    return _rel(y, y_ref)
