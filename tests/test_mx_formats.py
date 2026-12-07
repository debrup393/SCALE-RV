import numpy as np
import pytest

from scalerv.mx import (
    INT_TABLE, MXFP4, MXFP8, VALUE_TABLE, bf16_round, dequantize, pack_codes, quantize,
    quantize_block, record_size, shared_exponent, unpack_codes,
)


def test_fp4_value_table():
    pos = VALUE_TABLE["mxfp4"][:8]
    assert list(pos) == [0, 0.5, 1, 1.5, 2, 3, 4, 6]
    assert list(VALUE_TABLE["mxfp4"][8:]) == [-0.0, -0.5, -1, -1.5, -2, -3, -4, -6]


def test_fp8_e4m3_table():
    v = VALUE_TABLE["mxfp8"]
    assert v[0x7E] == 448.0 and np.isnan(v[0x7F]) and np.isnan(v[0xFF])
    assert v[0x01] == 2.0 ** -9 and v[0x08] == 2.0 ** -6 and v[0x38] == 1.0


def test_int_table_is_exact_fixed_point():
    for f in ("mxfp4", "mxfp8"):
        vals = np.nan_to_num(VALUE_TABLE[f]) * 512
        assert np.array_equal(INT_TABLE[f], vals.astype(np.int64))


def test_shared_exponent_ocp_rule():
    # X = floor(log2(amax)) - emax_elem
    assert shared_exponent(np.array([6.0]), MXFP4)[0] == 2 - 2
    assert shared_exponent(np.array([8.0]), MXFP4)[0] == 3 - 2
    assert shared_exponent(np.array([448.0]), MXFP8)[0] == 8 - 8
    assert shared_exponent(np.array([0.0]), MXFP8)[0] == -127


def test_quantize_exact_values_roundtrip():
    x = np.array([[0, 0.5, 1, 1.5, 2, 3, 4, 6] * 4]) * 2.0 ** -5
    mx = quantize(x, MXFP4, 32)
    assert np.array_equal(dequantize(mx), x.astype(np.float32))


@pytest.mark.parametrize("fmt,tol", [(MXFP4, 0.30), (MXFP8, 0.07)])
@pytest.mark.parametrize("k", [8, 16, 32])
def test_quantize_error_bound(fmt, tol, k):
    rng = np.random.default_rng(0)
    x = rng.normal(size=(64, 96))
    y = dequantize(quantize(x, fmt, k))
    rel = np.linalg.norm(y - x) / np.linalg.norm(x)
    assert rel < tol


def test_rne_ties_to_even_fp4():
    codes, s = quantize_block(np.array([6.0, 2.5, 5.0, 0.25] + [0] * 4), MXFP4)
    vals = VALUE_TABLE["mxfp4"][codes] * 2.0 ** (s - 127)
    assert list(vals[:4]) == [6.0, 2.0, 4.0, 0.0]     # 2.5 -> 2 (even), 5 -> 4 (even), .25 -> 0


def test_saturation():
    x = np.zeros((1, 32))
    x[0, 0], x[0, 1] = 7.9, 1.0     # amax 7.9 -> X = 0, 7.9/1 saturates to 6
    mx = quantize(x, MXFP4, 32)
    assert dequantize(mx)[0, 0] == 6.0


@pytest.mark.parametrize("fmt", [MXFP4, MXFP8])
def test_pack_unpack(fmt):
    rng = np.random.default_rng(1)
    codes = rng.integers(0, 1 << fmt.bits, size=(5, 32)).astype(np.uint8)
    assert np.array_equal(unpack_codes(pack_codes(codes, fmt), fmt, 32), codes)


def test_record_layout():
    assert record_size(MXFP4, 32) == 17 and record_size(MXFP8, 32) == 33 and record_size(MXFP4, 8) == 5
    x = np.arange(64, dtype=float).reshape(1, 64)
    mx = quantize(x, MXFP8, 32)
    rec = mx.records()
    assert rec.shape == (1, 2, 33)
    assert rec[0, 0, 0] == mx.scales[0, 0] and rec[0, 1, 0] == mx.scales[0, 1]


def test_bf16_round():
    v = np.float32(1.0 + 2 ** -8 + 2 ** -10)
    assert bf16_round(v) == np.float32(1.0 + 2 ** -7)
    assert bf16_round(np.float32(1.0 + 2 ** -8)) == np.float32(1.0)    # tie -> even
