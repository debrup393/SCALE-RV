import pytest

from scalerv.isa import AsmError, assemble, decode, disasm
from scalerv.isa.encoding import vmxdotp_fields

SRC = """
start:
    li t0, 0x12345678
    addi t1, t0, -5
    add a0, a1, a2
    mul a3, a4, a5
    slli t2, t1, 8
    lbu t3, 33(s7)
    sw t1, -8(sp)
    vsetmx x5, mxfp8, mxfp4, 16, bf16
    scale.load t3, s7, s3, 5
    scale.store (a0)
    scale.pred t0, t1, 0x42
    scale.inv
    vmx.ld.a v8, 3(s7)
    vmx.ld.b v20, 11(s3)
    vmx.st v4, 2(a1)
    vle32 v2, 32(s8)
    vse32 v2, -32(s8)
    vmx.quant v5, v24
    vmxdotp.z v2, v8, v20, t3, 7
    vmxdotp.z.r v3, v9, v21, t2, 1
    vmxdotp v4, v10, v22, t4, 0
    bnez t0, start
    jal ra, start
    halt
"""


def test_roundtrip_all_instructions():
    words = assemble(SRC)
    ops = [decode(w).op for w in words]
    assert ops[:2] == ["lui", "addi"]
    for expected in ("scale.load", "scale.store", "scale.pred", "scale.inv", "vsetmx", "vmx.ld.a",
                     "vmx.ld.b", "vmx.st", "vle32", "vse32", "vmx.quant", "vmxdotp", "ecall"):
        assert expected in ops
    for w in words:
        disasm(decode(w))


def test_field_values():
    w = assemble("scale.load t3, s7, s3, 5")[0]
    i = decode(w)
    assert (i.rd, i.rs1, i.rs2, i.imm) == (28, 23, 19, 5)
    i = decode(assemble("vmxdotp.z.r v3, v9, v21, t2, 6")[0])
    assert vmxdotp_fields(i) == (3, 9, 21, 7, 6, True, True)
    i = decode(assemble("vsetmx x5, mxfp8, mxfp4, 16, bf16")[0])
    assert i.imm == (1 | (0 << 2) | (1 << 4) | (1 << 6))
    i = decode(assemble("vse32 v2, -32(s8)")[0])
    assert (i.rd, i.rs1, i.imm) == (2, 24, -32)


def test_branch_offsets():
    words = assemble("a: nop\nnop\nbeq x1, x2, a\nj a")
    assert decode(words[2]).imm == -8 and decode(words[3]).imm == -12


def test_li_large_and_negative():
    for v in (0x7FFFF800, -1, 0x800, -2048, 0xFFFFF7FF):
        words = assemble(f"li t0, {v}")
        hi, lo = decode(words[0]).imm & 0xFFFFF, decode(words[1]).imm
        assert ((hi << 12) + lo) & 0xFFFFFFFF == v & 0xFFFFFFFF


def test_errors():
    with pytest.raises(AsmError):
        assemble("vsetmx x0, mxfp8, mxfp8, 12, fp32")
    with pytest.raises(AsmError):
        assemble("scale.load t0, t1, t2, 200")
    with pytest.raises(AsmError):
        assemble("bogus x1")
