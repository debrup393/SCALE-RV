"""SCALE-RV ISA: RV32IM base subset + SCALE-RV custom extension.

Custom opcodes
==============
custom-0 (0x0B)  Scale-Aware Unit ops                           (R-type, imm7 in [31:25])
    f3=000  SCALE_LOAD  rd, rs1, rs2, t   addrA = rs1 + t*RA, addrB = rs2 + t*RB  (t = imm7)
                                           lookup/fill Scale Cache bank A / bank B,
                                           rd <- {idxB[15:8], idxA[7:0]}
    f3=001  SCALE_STORE rs1                mem[rs1] <- CSR mx_oscale; install in bank A (write-update)
    f3=010  SCALE_PRED  rs1, rs2, flags    predictor hints: strideA=rs1, strideB=rs2 (0 = learn)
                                           flags(imm7): b0 prefetch bank A, b1 prefetch bank B,
                                                         b2 ML (perceptron) reuse predictor,
                                                         b3 reset history, b6:4 depth (0 -> default)
    f3=011  VSETMX      rd, imm12          imm[1:0] fmtA, [3:2] fmtB, [5:4] k (0:8 1:16 2:32),
                                           imm[6] accumulator (0 FP32, 1 BF16);  rd <- k
    f3=100  SCALE_INV                      invalidate (evict) the whole scale cache
custom-1 (0x2B)  Vector load/store + quantise                  (I-type, imm12 in [31:20])
    f3=000  VMX_LD_A  vd, t(rs1)    MX block load, fmtA; record = rs1 + t*RA (shared scale -> bank A)
    f3=001  VMX_LD_B  vd, t(rs1)    MX block load, fmtB; record = rs1 + t*RB (shared scale -> bank B)
    f3=010  VMX_ST    vs3, t(rs1)   store packed block (fmtA) at rs1 + t*RA + 1
    f3=011  VLE32     vd, off(rs1)  load 8 x FP32
    f3=100  VSE32     vs3, off(rs1) store 8 x FP32
    f3=101  VMX_QUANT vd, vs1       quantise k FP32 values (regs vs1..vs1+k/8-1) to fmtA -> vd,
                                    shared scale -> CSR mx_oscale
    f3=110  VMX_LDX_A vd, (rs1)     self-describing MX record stream load (operand A):
    f3=111  VMX_LDX_B vd, (rs1)     record = [fmt tag][E8M0 scale][block]; the element format comes
                                    from the tag (k from VSETMX), the scale is attached to vd, and
                                    rs1 is post-incremented by the record size (2 + k*bits/8).
                                    Used for Full-Lane mixed MXFP4/MXFP8 tensors.  Python model only.
custom-2 (0x5B)  VMXDOTP vd, vs1, vs2, rs1, lane
    [31:30] mode  b0 = start (zero accumulator), b1 = raw scales (rs1 = {sb,sa}, bypass cache)
    [29:25] vs2  [24:20] vs1  [19:15] rs1  [14:12] accumulator lane  [11:7] vd
custom-3 (0x7B)  VMXDOTP.S vd, vs1, vs2, lane       (same field layout, rs1 = 0, b1 must be 0)
    Paper-style VMXDOTP (Wipfli et al., DATE 2026): the E8M0 scales are the ones the VLSU loaded
    together with vs1 / vs2 (register-attached scales), so no scalar scale handling and no scale
    cache are involved.  Python model only: the SystemVerilog RTL does not implement this opcode.
OP-V (0x57)  Plain RVV-style FP32 vector ops for the software-emulation baseline  (R-type)
    Comparison model only (cfg.model_sw_emulation, codegen mode "sw-emulation"); the RTL does not
    implement them.  Mnemonics follow RVV, the encoding is a simulator-private layout.
    f3=000  VFMUL.VV   vd, vs1, vs2         vd = vs1 * vs2              (8 x FP32)
    f3=001  VFMACC.VV  vd, vs1, vs2         vd += vs1 * vs2             (8 x FP32, fused)
    f3=010  VFCVT.MX   vd, vs1, g           vd = FP32 value of MX elements 8g..8g+7 of vs1 (no
                                            scale applied; models a widening FP8/FP4 -> FP32 convert)
    f3=011  VMV.V.X    vd, rs1              all lanes of vd = bit pattern of x[rs1] (as FP32)
    f3=100  VFREDUSUM  vd, vs2, lane        vd[lane] (+)= sum of the 8 FP32 lanes of vs2
                                            (imm7 = lane | start<<3; start: vd[lane] = sum)
"""
from __future__ import annotations

OPC_LUI, OPC_AUIPC, OPC_JAL, OPC_JALR = 0x37, 0x17, 0x6F, 0x67
OPC_BRANCH, OPC_LOAD, OPC_STORE = 0x63, 0x03, 0x23
OPC_OPIMM, OPC_OP, OPC_SYSTEM = 0x13, 0x33, 0x73
OPC_SCALE, OPC_VMX, OPC_VMXDOTP, OPC_VMXDOTP_S = 0x0B, 0x2B, 0x5B, 0x7B
OPC_OPV = 0x57

# mnemonic -> (opcode, funct3, funct7)
R_OPS = {
    "add": (0, 0x00), "sub": (0, 0x20), "sll": (1, 0x00), "slt": (2, 0x00), "sltu": (3, 0x00),
    "xor": (4, 0x00), "srl": (5, 0x00), "sra": (5, 0x20), "or": (6, 0x00), "and": (7, 0x00),
    "mul": (0, 0x01), "mulh": (1, 0x01), "mulhu": (3, 0x01), "div": (4, 0x01), "divu": (5, 0x01),
    "rem": (6, 0x01), "remu": (7, 0x01),
}
I_OPS = {"addi": 0, "slti": 2, "sltiu": 3, "xori": 4, "ori": 6, "andi": 7}
SHIFT_I = {"slli": (1, 0x00), "srli": (5, 0x00), "srai": (5, 0x20)}
LOADS = {"lb": 0, "lh": 1, "lw": 2, "lbu": 4, "lhu": 5}
STORES = {"sb": 0, "sh": 1, "sw": 2}
BRANCHES = {"beq": 0, "bne": 1, "blt": 4, "bge": 5, "bltu": 6, "bgeu": 7}
SCALE_F3 = {"scale.load": 0, "scale.store": 1, "scale.pred": 2, "vsetmx": 3, "scale.inv": 4}
VMX_F3 = {"vmx.ld.a": 0, "vmx.ld.b": 1, "vmx.st": 2, "vle32": 3, "vse32": 4, "vmx.quant": 5,
          "vmx.ldx.a": 6, "vmx.ldx.b": 7}
OPV_F3 = {"vfmul.vv": 0, "vfmacc.vv": 1, "vfcvt.mx": 2, "vmv.v.x": 3, "vfredusum": 4}
OPV_OPS = frozenset(OPV_F3)

# functional unit each instruction is dispatched to by the Control Unit
UNIT_SCALAR, UNIT_LSU, UNIT_SCALE, UNIT_VLSU, UNIT_VECTOR, UNIT_CTRL = (
    "scalar", "lsu", "scale", "vlsu", "vector", "ctrl")

ABI = {"zero": 0, "ra": 1, "sp": 2, "gp": 3, "tp": 4, "t0": 5, "t1": 6, "t2": 7, "s0": 8, "fp": 8,
       "s1": 9, "a0": 10, "a1": 11, "a2": 12, "a3": 13, "a4": 14, "a5": 15, "a6": 16, "a7": 17,
       "s2": 18, "s3": 19, "s4": 20, "s5": 21, "s6": 22, "s7": 23, "s8": 24, "s9": 25, "s10": 26,
       "s11": 27, "t3": 28, "t4": 29, "t5": 30, "t6": 31}


def _chk(v, bits, signed, what):
    lo, hi = (-(1 << (bits - 1)), (1 << (bits - 1)) - 1) if signed else (0, (1 << bits) - 1)
    if not lo <= v <= hi:
        raise ValueError(f"{what}={v} does not fit in {bits} {'signed' if signed else 'unsigned'} bits")


def enc_r(opc, rd, f3, rs1, rs2, f7):
    return ((f7 & 0x7F) << 25) | ((rs2 & 31) << 20) | ((rs1 & 31) << 15) | ((f3 & 7) << 12) | ((rd & 31) << 7) | opc


def enc_i(opc, rd, f3, rs1, imm):
    _chk(imm, 12, True, "imm")
    return ((imm & 0xFFF) << 20) | ((rs1 & 31) << 15) | ((f3 & 7) << 12) | ((rd & 31) << 7) | opc


def enc_s(opc, f3, rs1, rs2, imm):
    _chk(imm, 12, True, "imm")
    imm &= 0xFFF
    return ((imm >> 5) << 25) | ((rs2 & 31) << 20) | ((rs1 & 31) << 15) | ((f3 & 7) << 12) | ((imm & 31) << 7) | opc


def enc_b(opc, f3, rs1, rs2, off):
    _chk(off, 13, True, "branch offset")
    if off & 1:
        raise ValueError("branch offset must be even")
    o = off & 0x1FFF
    return (((o >> 12) & 1) << 31) | (((o >> 5) & 0x3F) << 25) | ((rs2 & 31) << 20) | ((rs1 & 31) << 15) | \
        ((f3 & 7) << 12) | (((o >> 1) & 0xF) << 8) | (((o >> 11) & 1) << 7) | opc


def enc_u(opc, rd, imm20):
    return ((imm20 & 0xFFFFF) << 12) | ((rd & 31) << 7) | opc


def enc_j(opc, rd, off):
    _chk(off, 21, True, "jump offset")
    o = off & 0x1FFFFF
    return (((o >> 20) & 1) << 31) | (((o >> 1) & 0x3FF) << 21) | (((o >> 11) & 1) << 20) | \
        (((o >> 12) & 0xFF) << 12) | ((rd & 31) << 7) | opc


def enc_vmxdotp(vd, vs1, vs2, rs1, lane, mode, opcode=OPC_VMXDOTP):
    _chk(lane, 3, False, "lane")
    _chk(mode, 2, False, "mode")
    return ((mode & 3) << 30) | ((vs2 & 31) << 25) | ((vs1 & 31) << 20) | ((rs1 & 31) << 15) | \
        ((lane & 7) << 12) | ((vd & 31) << 7) | opcode


def vsetmx_imm(fmt_a: int, fmt_b: int, kcode: int, acc_bf16: int) -> int:
    return (fmt_a & 3) | ((fmt_b & 3) << 2) | ((kcode & 3) << 4) | ((acc_bf16 & 1) << 6)


def _sext(v, bits):
    v &= (1 << bits) - 1
    return v - (1 << bits) if v >> (bits - 1) else v


class Instr:
    """A decoded instruction (pre-decoded once by the Control Unit)."""
    __slots__ = ("op", "rd", "rs1", "rs2", "imm", "aux", "word", "unit",
                 "xsrc", "vsrc", "xdst", "vdst", "acc_src", "handler", "pc")

    def __init__(self, op, rd=0, rs1=0, rs2=0, imm=0, aux=0, word=0, unit=UNIT_SCALAR):
        self.op, self.rd, self.rs1, self.rs2, self.imm, self.aux = op, rd, rs1, rs2, imm, aux
        self.word, self.unit = word, unit
        self.xsrc, self.vsrc, self.xdst, self.vdst, self.acc_src = (), (), -1, -1, -1
        self.handler = None
        self.pc = 0

    def __repr__(self):
        return f"Instr({disasm(self)})"


def decode(word: int) -> Instr:
    opc = word & 0x7F
    rd, f3 = (word >> 7) & 31, (word >> 12) & 7
    rs1, rs2, f7 = (word >> 15) & 31, (word >> 20) & 31, (word >> 25) & 0x7F
    imm_i = _sext(word >> 20, 12)
    if opc == OPC_OP:
        for name, (ff3, ff7) in R_OPS.items():
            if ff3 == f3 and ff7 == f7:
                ins = Instr(name, rd, rs1, rs2, word=word)
                ins.xsrc, ins.xdst = (rs1, rs2), rd
                return ins
    elif opc == OPC_OPIMM:
        if f3 in (1, 5):
            for name, (ff3, ff7) in SHIFT_I.items():
                if ff3 == f3 and ff7 == f7:
                    ins = Instr(name, rd, rs1, imm=rs2, word=word)
                    ins.xsrc, ins.xdst = (rs1,), rd
                    return ins
        else:
            for name, ff3 in I_OPS.items():
                if ff3 == f3:
                    ins = Instr(name, rd, rs1, imm=imm_i, word=word)
                    ins.xsrc, ins.xdst = (rs1,), rd
                    return ins
    elif opc == OPC_LUI or opc == OPC_AUIPC:
        ins = Instr("lui" if opc == OPC_LUI else "auipc", rd, imm=_sext(word >> 12, 20), word=word)
        ins.xdst = rd
        return ins
    elif opc == OPC_JAL:
        off = (((word >> 31) & 1) << 20) | (((word >> 12) & 0xFF) << 12) | (((word >> 20) & 1) << 11) | \
              (((word >> 21) & 0x3FF) << 1)
        ins = Instr("jal", rd, imm=_sext(off, 21), word=word)
        ins.xdst = rd
        return ins
    elif opc == OPC_JALR:
        ins = Instr("jalr", rd, rs1, imm=imm_i, word=word)
        ins.xsrc, ins.xdst = (rs1,), rd
        return ins
    elif opc == OPC_BRANCH:
        off = (((word >> 31) & 1) << 12) | (((word >> 7) & 1) << 11) | (((word >> 25) & 0x3F) << 5) | \
              (((word >> 8) & 0xF) << 1)
        for name, ff3 in BRANCHES.items():
            if ff3 == f3:
                ins = Instr(name, 0, rs1, rs2, imm=_sext(off, 13), word=word)
                ins.xsrc = (rs1, rs2)
                return ins
    elif opc == OPC_LOAD:
        for name, ff3 in LOADS.items():
            if ff3 == f3:
                ins = Instr(name, rd, rs1, imm=imm_i, word=word, unit=UNIT_LSU)
                ins.xsrc, ins.xdst = (rs1,), rd
                return ins
    elif opc == OPC_STORE:
        imm_s = _sext(((word >> 25) << 5) | ((word >> 7) & 31), 12)
        for name, ff3 in STORES.items():
            if ff3 == f3:
                ins = Instr(name, 0, rs1, rs2, imm=imm_s, word=word, unit=UNIT_LSU)
                ins.xsrc = (rs1, rs2)
                return ins
    elif opc == OPC_SYSTEM and word == 0x00000073:
        return Instr("ecall", word=word, unit=UNIT_CTRL)
    elif opc == OPC_SCALE:
        if f3 == 0:
            ins = Instr("scale.load", rd, rs1, rs2, imm=f7, word=word, unit=UNIT_SCALE)
            ins.xsrc, ins.xdst = (rs1, rs2), rd
            return ins
        if f3 == 1:
            ins = Instr("scale.store", 0, rs1, word=word, unit=UNIT_SCALE)
            ins.xsrc = (rs1,)
            return ins
        if f3 == 2:
            ins = Instr("scale.pred", 0, rs1, rs2, imm=f7, word=word, unit=UNIT_SCALE)
            ins.xsrc = (rs1, rs2)
            return ins
        if f3 == 3:
            ins = Instr("vsetmx", rd, imm=(word >> 20) & 0xFFF, word=word, unit=UNIT_CTRL)
            ins.xdst = rd
            return ins
        if f3 == 4:
            return Instr("scale.inv", word=word, unit=UNIT_SCALE)
    elif opc == OPC_VMX:
        if f3 in (0, 1):
            ins = Instr("vmx.ld.a" if f3 == 0 else "vmx.ld.b", rd, rs1, imm=imm_i, word=word, unit=UNIT_VLSU)
            ins.xsrc, ins.vdst = (rs1,), rd
            return ins
        if f3 == 2:
            ins = Instr("vmx.st", rd, rs1, imm=imm_i, word=word, unit=UNIT_VLSU)
            ins.xsrc, ins.vsrc = (rs1,), (rd,)
            return ins
        if f3 == 3:
            ins = Instr("vle32", rd, rs1, imm=imm_i, word=word, unit=UNIT_VLSU)
            ins.xsrc, ins.vdst = (rs1,), rd
            return ins
        if f3 == 4:
            ins = Instr("vse32", rd, rs1, imm=imm_i, word=word, unit=UNIT_VLSU)
            ins.xsrc, ins.vsrc = (rs1,), (rd,)
            return ins
        if f3 == 5:
            ins = Instr("vmx.quant", rd, rs1, word=word, unit=UNIT_VECTOR)
            ins.vdst = rd          # vsrc (a register group) is filled in by the processor
            return ins
        if f3 in (6, 7):
            ins = Instr("vmx.ldx.a" if f3 == 6 else "vmx.ldx.b", rd, rs1, word=word, unit=UNIT_VLSU)
            ins.xsrc, ins.vdst, ins.xdst = (rs1,), rd, rs1      # rs1 is post-incremented
            return ins
    elif opc == OPC_VMXDOTP:
        vs1, vs2, mode, lane = (word >> 20) & 31, (word >> 25) & 31, (word >> 30) & 3, (word >> 12) & 7
        ins = Instr("vmxdotp", rd, rs1, vs2, imm=lane, aux=(mode << 8) | vs1, word=word, unit=UNIT_VECTOR)
        ins.xsrc, ins.vsrc, ins.vdst = (rs1,), (vs1, vs2), rd
        ins.acc_src = -1 if mode & 1 else rd
        return ins
    elif opc == OPC_VMXDOTP_S:
        vs1, vs2, mode, lane = (word >> 20) & 31, (word >> 25) & 31, (word >> 30) & 3, (word >> 12) & 7
        if mode & 2 or rs1:
            raise ValueError(f"illegal VMXDOTP.S 0x{word:08x} (raw bit or rs1 set)")
        ins = Instr("vmxdotp", rd, 0, vs2, imm=lane, aux=((mode | 4) << 8) | vs1, word=word, unit=UNIT_VECTOR)
        ins.vsrc, ins.vdst = (vs1, vs2), rd
        ins.acc_src = -1 if mode & 1 else rd
        return ins
    elif opc == OPC_OPV:
        for name, ff3 in OPV_F3.items():
            if ff3 == f3:
                ins = Instr(name, rd, rs1, rs2, imm=f7, word=word, unit=UNIT_VECTOR)
                ins.vdst = rd
                if name == "vfmul.vv":
                    ins.vsrc = (rs1, rs2)
                elif name == "vfmacc.vv":
                    ins.vsrc, ins.acc_src = (rs1, rs2), rd
                elif name == "vfcvt.mx":
                    ins.vsrc = (rs1,)
                elif name == "vmv.v.x":
                    ins.xsrc = (rs1,)
                else:                                       # vfredusum
                    ins.vsrc = (rs2,)
                    ins.acc_src = -1 if f7 & 8 else rd
                return ins
    raise ValueError(f"illegal instruction 0x{word:08x}")


def vmxdotp_regscale(ins: Instr) -> bool:
    """True for VMXDOTP.S (paper-style, scales attached to the vector registers)."""
    return bool((ins.aux >> 8) & 4)


def vmxdotp_fields(ins: Instr):
    """-> (vd, vs1, vs2, rs1, lane, start, raw)"""
    mode = ins.aux >> 8
    return ins.rd, ins.aux & 31, ins.rs2, ins.rs1, ins.imm, bool(mode & 1), bool(mode & 2)


def disasm(ins: Instr) -> str:
    o = ins.op
    if o in R_OPS:
        return f"{o} x{ins.rd}, x{ins.rs1}, x{ins.rs2}"
    if o in I_OPS or o in SHIFT_I or o == "jalr":
        return f"{o} x{ins.rd}, x{ins.rs1}, {ins.imm}"
    if o in LOADS:
        return f"{o} x{ins.rd}, {ins.imm}(x{ins.rs1})"
    if o in STORES:
        return f"{o} x{ins.rs2}, {ins.imm}(x{ins.rs1})"
    if o in BRANCHES:
        return f"{o} x{ins.rs1}, x{ins.rs2}, {ins.imm:+d}"
    if o in ("lui", "auipc"):
        return f"{o} x{ins.rd}, 0x{ins.imm & 0xFFFFF:x}"
    if o == "jal":
        return f"jal x{ins.rd}, {ins.imm:+d}"
    if o == "scale.load":
        return f"scale.load x{ins.rd}, x{ins.rs1}, x{ins.rs2}, {ins.imm}"
    if o == "scale.store":
        return f"scale.store x{ins.rs1}"
    if o == "scale.pred":
        return f"scale.pred x{ins.rs1}, x{ins.rs2}, 0x{ins.imm:x}"
    if o == "vsetmx":
        return f"vsetmx x{ins.rd}, 0x{ins.imm:x}"
    if o in ("vmx.ld.a", "vmx.ld.b", "vle32"):
        return f"{o} v{ins.rd}, {ins.imm}(x{ins.rs1})"
    if o in ("vmx.st", "vse32"):
        return f"{o} v{ins.rd}, {ins.imm}(x{ins.rs1})"
    if o == "vmx.quant":
        return f"vmx.quant v{ins.rd}, v{ins.rs1}"
    if o in ("vmx.ldx.a", "vmx.ldx.b"):
        return f"{o} v{ins.rd}, (x{ins.rs1})"
    if o == "vmxdotp":
        vd, vs1, vs2, rs1, lane, start, raw = vmxdotp_fields(ins)
        if vmxdotp_regscale(ins):
            return f"vmxdotp{'.z' if start else ''}.s v{vd}, v{vs1}, v{vs2}, {lane}"
        sfx = (".z" if start else "") + (".r" if raw else "")
        return f"vmxdotp{sfx} v{vd}, v{vs1}, v{vs2}, x{rs1}, {lane}"
    if o in ("vfmul.vv", "vfmacc.vv"):
        return f"{o} v{ins.rd}, v{ins.rs1}, v{ins.rs2}"
    if o == "vfcvt.mx":
        return f"vfcvt.mx v{ins.rd}, v{ins.rs1}, {ins.imm}"
    if o == "vmv.v.x":
        return f"vmv.v.x v{ins.rd}, x{ins.rs1}"
    if o == "vfredusum":
        return f"vfredusum{'.z' if ins.imm & 8 else ''} v{ins.rd}, v{ins.rs2}, {ins.imm & 7}"
    return o
