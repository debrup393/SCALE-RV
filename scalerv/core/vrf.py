"""Vector Register File V0-V31 (VLEN = 256 bit).

A register holds either one packed MX block (k <= 32 elements of 4 or 8 bits) or 8 FP32/BF16
accumulator lanes.  For MX contents the decoded element codes and the zero-block flag
(computed by the VLSU on load) are kept as side-band metadata.
"""
from __future__ import annotations

from collections import Counter

import numpy as np

from ..mx.formats import ElemFormat, unpack_codes


class MXMeta:
    """Side-band of an MX register: format, block size, decoded codes, zero flag and, when the
    VLSU fetched it with the block, the block's E8M0 scale (read by VMXDOTP.S)."""
    __slots__ = ("fmt", "k", "codes", "zero", "scale")

    def __init__(self, fmt: ElemFormat, k: int, codes: np.ndarray, scale: int | None = None):
        self.fmt, self.k, self.codes, self.scale = fmt, k, codes, scale
        self.zero = not bool(np.any(codes & (fmt.sign_mask - 1)))


class VectorRegisterFile:
    def __init__(self, n: int = 32, vlen_bits: int = 256, ev: Counter | None = None):
        self.n = n
        self.nbytes = vlen_bits // 8
        self.lanes = self.nbytes // 4
        self.raw = np.zeros((n, self.nbytes), dtype=np.uint8)
        self.f32 = self.raw.view(np.float32)          # (n, lanes) view on the same storage
        self.meta: list[MXMeta | None] = [None] * n
        self.ev = ev if ev is not None else Counter()

    def reset(self):
        self.raw[:] = 0
        self.meta = [None] * self.n

    # ---------------- MX contents ----------------
    def write_mx(self, r: int, packed: np.ndarray, fmt: ElemFormat, k: int, scale: int | None = None):
        if len(packed) > self.nbytes:
            raise ValueError("MX block does not fit in VLEN")
        self.raw[r, :] = 0
        self.raw[r, :len(packed)] = packed
        self.meta[r] = MXMeta(fmt, k, unpack_codes(packed, fmt, k), scale)
        self.ev["vrf_write"] += 1

    def read_mx(self, r: int) -> MXMeta:
        m = self.meta[r]
        if m is None:
            raise RuntimeError(f"v{r} does not hold an MX block")
        self.ev["vrf_read"] += 1
        return m

    def read_mx_as(self, r: int, fmt: ElemFormat, k: int) -> MXMeta:
        """Decode the register's raw bits as a k-element block of `fmt` (what the RTL datapath does:
        it has no per-register format tag and decodes with the current VSETMX formats).  The
        load-time metadata is reused when it already matches; the attached scale is kept."""
        m = self.meta[r]
        self.ev["vrf_read"] += 1
        if m is not None and m.fmt is fmt and m.k == k:
            return m
        n = k * fmt.bits // 8
        return MXMeta(fmt, k, unpack_codes(self.raw[r, :n], fmt, k), None if m is None else m.scale)

    def packed_bytes(self, r: int, n: int) -> bytes:
        self.ev["vrf_read"] += 1
        return self.raw[r, :n].tobytes()

    # ---------------- FP32 contents ----------------
    def write_f32(self, r: int, vals: np.ndarray):
        self.f32[r, :] = np.asarray(vals, dtype=np.float32)
        self.meta[r] = None
        self.ev["vrf_write"] += 1

    def read_f32(self, r: int) -> np.ndarray:
        self.ev["vrf_read"] += 1
        return self.f32[r].copy()

    def read_lane(self, r: int, lane: int) -> np.float32:
        return self.f32[r, lane]

    def write_lane(self, r: int, lane: int, v) -> None:
        self.f32[r, lane] = v
        self.meta[r] = None
