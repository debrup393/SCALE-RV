"""Vector Core with the VMXDOTP execution unit (adaptive precision).

VMXDOTP datapath (one k-element block pair per instruction, k = 8/16/32 lanes active):

    MXFP4 / MXFP8 element decode (per lane, -> signed fixed point, 9 fractional bits)
      -> k parallel multipliers -> integer adder tree (exact)
      -> Fused Multiply-Accumulate: int->FP32 (one RNE rounding) with 2^(sa+sb-254) applied
      -> FP32 / BF16 accumulator (acc_in + product, RNE; BF16 mode rounds the result)

Zero-block detection (from the VLSU zero flags) gates the MAC array - the sparsity path.
The unit also hosts the MX quantiser used by VMX_QUANT (FP32 lanes -> MX block + scale).
"""
from __future__ import annotations

import math
from collections import Counter

import numpy as np

from ..config import SCALERVConfig
from ..mx.formats import (
    FRAC_BITS, INT_TABLE, MXFP8, SCALE_BIAS, SCALE_NAN, ElemFormat, bf16_round, pack_codes,
    quantize_block,
)
from .vrf import MXMeta

_EXP_OFF = 2 * SCALE_BIAS + 2 * FRAC_BITS


class VMXDOTPExecutionUnit:
    def __init__(self, cfg: SCALERVConfig, ev: Counter):
        self.cfg = cfg
        self.ev = ev

    def latency(self, fa: ElemFormat, fb: ElemFormat) -> int:
        return self.cfg.vmxdotp_latency_fp8 if (fa is MXFP8 or fb is MXFP8) else self.cfg.vmxdotp_latency_fp4

    def execute(self, a: MXMeta, sa: int, b: MXMeta, sb: int, acc_in, acc_bf16: bool) -> np.float32:
        if a.k != b.k:
            raise RuntimeError("VMXDOTP operands have different block sizes")
        acc_in = np.float32(acc_in)
        if self.cfg.enable_zero_skip and (a.zero or b.zero):
            self.ev["vmxdotp_skipped"] += 1
            return acc_in                                 # MAC array and accumulator gated
        self.ev["vmxdotp_exec"] += 1
        wide = a.fmt is MXFP8 or b.fmt is MXFP8
        self.ev["mac_fp8" if wide else "mac_fp4"] += a.k
        ia = INT_TABLE[a.fmt.name][a.codes]
        ib = INT_TABLE[b.fmt.name][b.codes]
        isum = int(np.dot(ia, ib))                       # exact integer adder tree
        if sa == SCALE_NAN or sb == SCALE_NAN:
            prod = np.float32(np.nan)
        else:
            with np.errstate(over="ignore"):
                prod = np.float32(math.ldexp(float(isum), sa + sb - _EXP_OFF))
        with np.errstate(over="ignore", invalid="ignore"):
            res = np.float32(acc_in + prod)
        if acc_bf16:
            self.ev["acc_bf16"] += 1
            return bf16_round(res)
        self.ev["acc_fp32"] += 1
        return res


class MXQuantizer:
    """FP32 -> MX block (OCP algorithm) for VMX_QUANT."""

    def __init__(self, ev: Counter):
        self.ev = ev

    def quantize(self, values: np.ndarray, fmt: ElemFormat):
        codes, scale = quantize_block(values, fmt)
        self.ev["quant_elems"] += len(values)
        return pack_codes(codes, fmt), codes, scale


class VectorCore:
    def __init__(self, cfg: SCALERVConfig, ev: Counter):
        self.vmxdotp = VMXDOTPExecutionUnit(cfg, ev)
        self.quantizer = MXQuantizer(ev)
