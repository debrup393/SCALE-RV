"""OCP Microscaling (MX) formats used by SCALE-RV.

* MXFP4  -> element format FP4 E2M1  (values {0, .5, 1, 1.5, 2, 3, 4, 6}, sign-magnitude)
* MXFP8  -> element format FP8 E4M3  (OCP flavour: max 448, S.1111.111 = NaN, no Inf)
* Shared scale -> E8M0 (8-bit unsigned exponent, bias 127, 0xFF = NaN)
* Block size k in {8, 16, 32} (dynamic block size, chosen by the compiler)

Memory layout ("MX-aware format", identical in DRAM, L2 and L1):

    [Scale][MX Block][Scale][MX Block] ...

i.e. every block is stored as a *record* of ``1 + k*bits/8`` bytes: one E8M0 scale byte
followed by the packed elements (FP4: two elements per byte, element 2i in the low nibble).

The VMXDOTP datapath is modelled bit-exactly: every element is decoded to a signed fixed-point
integer with FRAC_BITS fractional bits (both FP4 and E4M3 values are exact multiples of 2^-9),
the k products are summed exactly in an integer adder tree, the sum is converted to FP32 once
(round-to-nearest-even) with the two shared exponents folded in, and finally added to the
FP32 (or BF16) accumulator.
"""
from __future__ import annotations

import math
from dataclasses import dataclass

import numpy as np

SCALE_BIAS = 127
SCALE_NAN = 0xFF
SCALE_EXP_MIN = -127
SCALE_EXP_MAX = 127
FRAC_BITS = 9                      # fixed-point fraction bits of the VMXDOTP datapath
BLOCK_SIZES = (8, 16, 32)
K_CODE = {8: 0, 16: 1, 32: 2}
K_FROM_CODE = {v: k for k, v in K_CODE.items()}


@dataclass(frozen=True)
class ElemFormat:
    name: str
    code: int        # ISA encoding (vsetmx fmt field)
    bits: int
    ebits: int
    mbits: int
    bias: int
    emax: int        # unbiased exponent of the largest normal value
    max_val: float

    @property
    def sign_mask(self) -> int:
        return 1 << (self.bits - 1)

    def __str__(self) -> str:  # pragma: no cover - cosmetic
        return self.name


MXFP4 = ElemFormat("mxfp4", 0, 4, 2, 1, 1, 2, 6.0)
MXFP8 = ElemFormat("mxfp8", 1, 8, 4, 3, 7, 8, 448.0)
FORMATS = {f.name: f for f in (MXFP4, MXFP8)}
FORMAT_BY_CODE = {f.code: f for f in (MXFP4, MXFP8)}


def get_format(f) -> ElemFormat:
    if isinstance(f, ElemFormat):
        return f
    if isinstance(f, (int, np.integer)):
        return FORMAT_BY_CODE[int(f)]
    return FORMATS[str(f).lower()]


def _is_nan_code(fmt: ElemFormat, c: int) -> bool:
    return fmt is MXFP8 and (c & 0x7F) == 0x7F


def _decode_code(fmt: ElemFormat, c: int) -> float:
    s = (c >> (fmt.bits - 1)) & 1
    e = (c >> fmt.mbits) & ((1 << fmt.ebits) - 1)
    m = c & ((1 << fmt.mbits) - 1)
    if _is_nan_code(fmt, c):
        return math.nan
    if e == 0:
        v = (m / (1 << fmt.mbits)) * 2.0 ** (1 - fmt.bias)
    else:
        v = (1 + m / (1 << fmt.mbits)) * 2.0 ** (e - fmt.bias)
    return -v if s else v


VALUE_TABLE = {f.name: np.array([_decode_code(f, c) for c in range(1 << f.bits)], dtype=np.float64)
               for f in (MXFP4, MXFP8)}
INT_TABLE = {}
for _f in (MXFP4, MXFP8):
    _v = np.nan_to_num(VALUE_TABLE[_f.name], nan=0.0) * (1 << FRAC_BITS)
    assert np.all(_v == np.round(_v)), "element values must be exact in the fixed-point datapath"
    INT_TABLE[_f.name] = _v.astype(np.int64)

# positive, non-NaN codes sorted by value (monotonic for both formats)
_POS_CODES = {}
_POS_VALS = {}
for _f in (MXFP4, MXFP8):
    codes = np.array([c for c in range(1 << (_f.bits - 1)) if not _is_nan_code(_f, c)], dtype=np.int64)
    _POS_CODES[_f.name] = codes
    _POS_VALS[_f.name] = VALUE_TABLE[_f.name][codes]
    assert np.all(np.diff(_POS_VALS[_f.name]) > 0)


def record_size(fmt, k: int) -> int:
    """Bytes of one MX record = 1 scale byte + packed block."""
    fmt = get_format(fmt)
    return 1 + (k * fmt.bits) // 8


def block_bytes(fmt, k: int) -> int:
    return (k * get_format(fmt).bits) // 8


# --------------------------------------------------------------------------------------------
# Quantisation (OCP MX v1.0 algorithm)
# --------------------------------------------------------------------------------------------
def shared_exponent(amax: np.ndarray, fmt) -> np.ndarray:
    """X = floor(log2(amax)) - emax_elem, clamped to the E8M0 range (unbiased)."""
    fmt = get_format(fmt)
    amax = np.asarray(amax, dtype=np.float64)
    _, ex = np.frexp(amax)                       # amax = m * 2^ex, m in [0.5, 1)
    e = ex.astype(np.int64) - 1 - fmt.emax
    e = np.where(amax > 0, e, SCALE_EXP_MIN)
    return np.clip(e, SCALE_EXP_MIN, SCALE_EXP_MAX)


def round_to_elements(y: np.ndarray, fmt) -> np.ndarray:
    """Round already-scaled values to the nearest element code (RNE, saturating)."""
    fmt = get_format(fmt)
    pos_codes, pos_vals = _POS_CODES[fmt.name], _POS_VALS[fmt.name]
    y = np.asarray(y, dtype=np.float64)
    a = np.minimum(np.abs(np.nan_to_num(y)), fmt.max_val)
    idx = np.clip(np.searchsorted(pos_vals, a), 1, len(pos_vals) - 1)
    lo, hi = pos_vals[idx - 1], pos_vals[idx]
    dlo, dhi = a - lo, hi - a
    choose_hi = (dhi < dlo) | ((dhi == dlo) & (pos_codes[idx] % 2 == 0))
    c = np.where(choose_hi, pos_codes[idx], pos_codes[idx - 1])
    c = np.where((y < 0) & (c != 0), c | fmt.sign_mask, c)
    return c.astype(np.uint8)


def quantize_block(values: np.ndarray, fmt):
    """Quantise one block (1-D) -> (codes uint8[k], scale_code int)."""
    codes, scales = quantize_blocks(np.asarray(values, dtype=np.float64)[None, :], fmt)
    return codes[0], int(scales[0])


def quantize_blocks(x: np.ndarray, fmt):
    """x: (..., k) -> codes (..., k) uint8, scale codes (...) uint8."""
    fmt = get_format(fmt)
    x = np.asarray(x, dtype=np.float64)
    amax = np.max(np.abs(np.nan_to_num(x)), axis=-1)
    e = shared_exponent(amax, fmt)
    y = np.ldexp(x, -e[..., None])
    codes = round_to_elements(y, fmt)
    return codes, (e + SCALE_BIAS).astype(np.uint8)


@dataclass
class MXTensor:
    """A tensor quantised along its last axis. codes: (..., nblk, k); scales: (..., nblk)."""
    codes: np.ndarray
    scales: np.ndarray
    fmt: ElemFormat
    k: int
    length: int               # original (unpadded) length of the last axis

    @property
    def nblk(self) -> int:
        return self.codes.shape[-2]

    @property
    def shape(self):
        return self.codes.shape[:-2] + (self.length,)

    def dequantize(self) -> np.ndarray:
        return dequantize(self)

    def records(self) -> np.ndarray:
        """(..., nblk, record_size) uint8 in the MX-aware [Scale][Block] layout."""
        packed = pack_codes(self.codes, self.fmt)
        return np.concatenate([self.scales[..., None].astype(np.uint8), packed], axis=-1)

    def to_bytes(self) -> bytes:
        return self.records().tobytes()

    def zero_block_fraction(self) -> float:
        mag = self.codes & np.uint8(self.fmt.sign_mask - 1)
        return float(np.mean(~np.any(mag != 0, axis=-1)))


def quantize(x: np.ndarray, fmt, k: int, pad_to: int | None = None) -> MXTensor:
    """Quantise along the last axis with block size k (zero-padding to a multiple of k)."""
    fmt = get_format(fmt)
    if k not in BLOCK_SIZES:
        raise ValueError(f"block size must be one of {BLOCK_SIZES}")
    x = np.asarray(x, dtype=np.float64)
    L = x.shape[-1]
    Lp = pad_to if pad_to is not None else -(-L // k) * k
    assert Lp % k == 0 and Lp >= L
    if Lp != L:
        x = np.concatenate([x, np.zeros(x.shape[:-1] + (Lp - L,))], axis=-1)
    xb = x.reshape(x.shape[:-1] + (Lp // k, k))
    codes, scales = quantize_blocks(xb, fmt)
    return MXTensor(codes, scales, fmt, k, L)


def decode_scale(scale_codes) -> np.ndarray:
    s = np.asarray(scale_codes, dtype=np.int64)
    v = np.ldexp(1.0, s - SCALE_BIAS)
    return np.where(s == SCALE_NAN, np.nan, v)


def dequantize(mx: MXTensor) -> np.ndarray:
    vals = VALUE_TABLE[mx.fmt.name][mx.codes] * decode_scale(mx.scales)[..., None]
    flat = vals.reshape(vals.shape[:-2] + (-1,))
    return flat[..., : mx.length].astype(np.float32)


# --------------------------------------------------------------------------------------------
# Packing
# --------------------------------------------------------------------------------------------
def pack_codes(codes: np.ndarray, fmt) -> np.ndarray:
    fmt = get_format(fmt)
    codes = np.asarray(codes, dtype=np.uint8)
    if fmt.bits == 8:
        return codes.copy()
    lo, hi = codes[..., 0::2] & 0xF, codes[..., 1::2] & 0xF
    return (lo | (hi << 4)).astype(np.uint8)


def unpack_codes(packed: np.ndarray, fmt, k: int) -> np.ndarray:
    fmt = get_format(fmt)
    packed = np.asarray(packed, dtype=np.uint8)
    if fmt.bits == 8:
        return packed[..., :k].copy()
    out = np.empty(packed.shape[:-1] + (2 * packed.shape[-1],), dtype=np.uint8)
    out[..., 0::2] = packed & 0xF
    out[..., 1::2] = packed >> 4
    return out[..., :k]


# --------------------------------------------------------------------------------------------
# Bit-exact reference of the VMXDOTP datapath
# --------------------------------------------------------------------------------------------
def bf16_round(x):
    """Round float32 -> bfloat16 (RNE) and return as float32."""
    a = np.asarray(x, dtype=np.float32)
    bits = a.view(np.uint32).astype(np.uint64)
    rnd = 0x7FFF + ((bits >> 16) & 1)
    out = ((bits + rnd) & 0xFFFF0000).astype(np.uint32).view(np.float32)
    out = np.where(np.isnan(a), a, out)
    return out.astype(np.float32) if out.shape else np.float32(out)


def block_dot_int(codes_a, fmt_a, codes_b, fmt_b) -> int:
    ia = INT_TABLE[get_format(fmt_a).name][codes_a]
    ib = INT_TABLE[get_format(fmt_b).name][codes_b]
    return int(np.dot(ia, ib))


def scaled_product(isum: int, sa: int, sb: int) -> np.float32:
    """int sum * 2^(sa-127) * 2^(sb-127) * 2^-(2*FRAC_BITS), one RNE rounding to FP32."""
    if sa == SCALE_NAN or sb == SCALE_NAN:
        return np.float32(np.nan)
    v = math.ldexp(float(isum), sa + sb - 2 * SCALE_BIAS - 2 * FRAC_BITS)
    with np.errstate(over="ignore"):
        return np.float32(v)


def is_zero_block(codes, fmt) -> bool:
    fmt = get_format(fmt)
    return not np.any(np.asarray(codes) & (fmt.sign_mask - 1))


def mx_matmul_reference(A: MXTensor, B: MXTensor, acc: str = "fp32", zero_skip: bool = True) -> np.ndarray:
    """Y[M,N] = A[M,K] . B[N,K]^T computed exactly like the SCALE-RV processor does:
    per-block exact products, then sequential FP32 (or BF16) accumulation over blocks."""
    assert A.k == B.k and A.nblk == B.nblk
    ia = INT_TABLE[A.fmt.name][A.codes]          # (M, nb, k)
    ib = INT_TABLE[B.fmt.name][B.codes]          # (N, nb, k)
    isum = np.einsum("mbk,nbk->mnb", ia, ib)     # exact int64
    exp = (A.scales.astype(np.int64)[:, None, :] + B.scales.astype(np.int64)[None, :, :]
           - 2 * SCALE_BIAS - 2 * FRAC_BITS)
    with np.errstate(over="ignore", invalid="ignore"):
        prod = np.ldexp(isum.astype(np.float64), exp).astype(np.float32)
    nanmask = (A.scales[:, None, :] == SCALE_NAN) | (B.scales[None, :, :] == SCALE_NAN)
    prod = np.where(nanmask, np.float32(np.nan), prod)
    if zero_skip:
        za = ~np.any(A.codes & (A.fmt.sign_mask - 1), axis=-1)   # (M, nb)
        zb = ~np.any(B.codes & (B.fmt.sign_mask - 1), axis=-1)   # (N, nb)
        skip = za[:, None, :] | zb[None, :, :]
    else:
        skip = np.zeros(prod.shape, dtype=bool)
    accv = np.zeros(prod.shape[:2], dtype=np.float32)
    with np.errstate(over="ignore", invalid="ignore"):
        for b in range(prod.shape[2]):
            s = (accv + prod[:, :, b]).astype(np.float32)
            if acc == "bf16":
                s = bf16_round(s)
            accv = np.where(skip[:, :, b], accv, s)
    return accv


# ---------------------------------------------------------------------------------------------
# Full-Lane mixed-format tensors (per-block MXFP4 / MXFP8 at one block size k)
# ---------------------------------------------------------------------------------------------
def quantize_mixed(x: np.ndarray, use_mxfp8: np.ndarray, k: int = 32):
    """Quantise a 2-D array along its last axis with a per-block format choice.

    use_mxfp8: bool (rows, nblk).  -> list of rows, each a list of (fmt, codes uint8[k], scale)."""
    x = np.asarray(x, dtype=np.float64)
    q4, q8 = quantize(x, MXFP4, k), quantize(x, MXFP8, k)
    rows = []
    for r in range(x.shape[0]):
        row = []
        for b in range(q4.nblk):
            q = q8 if use_mxfp8[r, b] else q4
            row.append((q.fmt, q.codes[r, b], int(q.scales[r, b])))
        rows.append(row)
    return rows


def tagged_record(fmt, codes: np.ndarray, scale: int) -> bytes:
    """Self-describing record [fmt tag][E8M0 scale][packed block] read by VMX_LDX."""
    fmt = get_format(fmt)
    return bytes([fmt.code, scale & 0xFF]) + pack_codes(np.asarray(codes, np.uint8), fmt).tobytes()


def tagged_stream(rows) -> bytes:
    """Rows of (fmt, codes, scale) blocks laid out back to back (no padding between records)."""
    return b"".join(tagged_record(f, c, s) for row in rows for (f, c, s) in row)


def mixed_matmul_reference(A_rows, B_rows, acc: str = "fp32", zero_skip: bool = True) -> np.ndarray:
    """Y = A . B^T for mixed-format block rows, accumulated exactly like the processor."""
    Y = np.zeros((len(A_rows), len(B_rows)), dtype=np.float32)
    for m, ra in enumerate(A_rows):
        for n, rb in enumerate(B_rows):
            accv = np.float32(0.0)
            for (fa, ca, sa), (fb, cb, sb) in zip(ra, rb):
                if zero_skip and (is_zero_block(ca, fa) or is_zero_block(cb, fb)):
                    continue
                with np.errstate(over="ignore", invalid="ignore"):
                    accv = np.float32(accv + scaled_product(block_dot_int(ca, fa, cb, fb), sa, sb))
                if acc == "bf16":
                    accv = bf16_round(accv)
            Y[m, n] = accv
    return Y


def mixed_stream(rows) -> tuple[bytes, bytes]:
    """SCALE-RV Full-Lane layout (existing ISA): normal [scale][block] records back to back, each in
    its own format, plus a format map with one byte per block (0 = MXFP4, 1 = MXFP8).
    -> (records, format map)."""
    rec, fmap = bytearray(), bytearray()
    for row in rows:
        for fmt, codes, scale in row:
            fmt = get_format(fmt)
            rec += bytes([scale & 0xFF]) + pack_codes(np.asarray(codes, np.uint8), fmt).tobytes()
            fmap.append(1 if fmt.bits == 8 else 0)
    return bytes(rec), bytes(fmap)
