"""Compiler IR and functional backends.

A workload expresses its computation through one primitive:

    mm(name, A[M,K], B[N,K] | None) -> Y[M,N] = A . B^T

``B is None`` means the layer's static weight (``workload.weights[name]``).  Everything else
(softmax, normalisation, activations, pooling, residuals) runs on the host.  Backends:

* FP32Backend        - float reference
* MXEmulationBackend - bit-exact numpy model of SCALE-RV MX arithmetic (fast; used by analysis)
* TracingBackend     - records shapes / activation statistics of every matmul
* (runtime.SimBackend executes the matmuls on the cycle-level SCALE-RV simulator)
"""
from __future__ import annotations

from dataclasses import dataclass, field

import numpy as np

from ..mx.formats import get_format, mx_matmul_reference, quantize


@dataclass(frozen=True)
class Precision:
    fmt: str = "mxfp8"
    k: int = 32
    acc: str = "fp32"

    def __str__(self):
        return f"{self.fmt.upper()} k={self.k}" + ("" if self.acc == "fp32" else f" ({self.acc})")


@dataclass
class MatmulOp:
    name: str
    kind: str
    M: int
    K: int
    N: int
    static: bool
    calls: int = 0
    macs: int = 0
    act_zero_frac: float = 0.0
    act_samples: list = field(default_factory=list, repr=False)


class FP32Backend:
    def __init__(self, workload):
        self.w = workload.weights

    def __call__(self, name, A, B=None):
        B = self.w[name] if B is None else B
        return (np.asarray(A, np.float64) @ np.asarray(B, np.float64).T).astype(np.float32)


class MXEmulationBackend:
    """Quantise the listed layers to MX and compute exactly like the hardware."""

    def __init__(self, workload, precisions: dict, zero_skip: bool = True):
        self.workload = workload
        self.w = workload.weights
        self.precisions = precisions
        self.zero_skip = zero_skip
        self._wq = {}

    def __call__(self, name, A, B=None):
        prec = self.precisions.get(name)
        static = B is None
        B = self.w[name] if static else B
        if prec is None:
            return (np.asarray(A, np.float64) @ np.asarray(B, np.float64).T).astype(np.float32)
        fmt = get_format(prec.fmt)
        key = (name, prec)
        if static and key in self._wq:
            Bq = self._wq[key]
        else:
            Bq = quantize(B, fmt, prec.k)
            if static:
                self._wq[key] = Bq
        Aq = quantize(A, fmt, prec.k)
        return mx_matmul_reference(Aq, Bq, prec.acc, self.zero_skip)


class TracingBackend:
    def __init__(self, workload):
        self.workload = workload
        self.w = workload.weights
        self.ops: dict[str, MatmulOp] = {}
        self.order: list[str] = []

    def __call__(self, name, A, B=None):
        static = B is None
        Bm = self.w[name] if static else B
        M, K = A.shape
        N = Bm.shape[0]
        op = self.ops.get(name)
        if op is None:
            op = MatmulOp(name, self.workload.kinds[name], M, K, N, static)
            self.ops[name] = op
            self.order.append(name)
        op.calls += 1
        op.macs += M * K * N
        Kp = -(-K // 32) * 32
        Ap = np.zeros((M, Kp)) if Kp != K else None
        if Ap is not None:
            Ap[:, :K] = A
        blocks = (Ap if Ap is not None else np.asarray(A)).reshape(M, -1, 32)
        op.act_samples.append(float(np.mean(~np.any(blocks != 0, axis=-1))))
        op.act_zero_frac = float(np.mean(op.act_samples))
        return (np.asarray(A, np.float64) @ np.asarray(Bm, np.float64).T).astype(np.float32)

    def ordered_ops(self):
        return [self.ops[n] for n in self.order]


def accuracy_metrics(y, ref, task: str) -> dict:
    y = np.asarray(y, np.float64)
    ref = np.asarray(ref, np.float64)
    rel = float(np.linalg.norm(y - ref) / max(np.linalg.norm(ref), 1e-30))
    cos = float(np.sum(y * ref) / max(np.linalg.norm(y) * np.linalg.norm(ref), 1e-30))
    sqnr = float(10 * np.log10(np.sum(ref ** 2) / max(np.sum((y - ref) ** 2), 1e-30)))
    top1 = float(np.mean(np.argmax(y, axis=-1) == np.argmax(ref, axis=-1)))
    return {"rel_error": rel, "cosine": cos, "sqnr_db": sqnr, "top1_agreement": top1}
