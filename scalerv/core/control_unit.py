"""Control Unit: instruction decode & dispatch.

Programs are decoded once (pre-decode) into Instr objects; each is tagged with the functional
unit it is dispatched to: scalar ALU/branch, scalar LSU, Scale-Aware Unit, VLSU, Vector Core
or control (VSETMX, ECALL).  The unit also holds the MX configuration CSRs set by VSETMX.
"""
from __future__ import annotations

from collections import Counter

from ..isa.encoding import Instr, decode
from ..mx.formats import FORMAT_BY_CODE, K_FROM_CODE, MXFP4, record_size


class MXConfig:
    """CSRs written by VSETMX (+ mx_oscale written by VMX_QUANT)."""

    def __init__(self):
        self.set(0x00 | (0 << 2) | (2 << 4))

    def set(self, imm: int):
        self.fmt_a = FORMAT_BY_CODE.get(imm & 3, MXFP4)
        self.fmt_b = FORMAT_BY_CODE.get((imm >> 2) & 3, MXFP4)
        kc = (imm >> 4) & 3
        if kc not in K_FROM_CODE:
            raise RuntimeError("VSETMX: illegal block-size code")
        self.k = K_FROM_CODE[kc]
        self.acc_bf16 = bool((imm >> 6) & 1)
        self.ra = record_size(self.fmt_a, self.k)
        self.rb = record_size(self.fmt_b, self.k)
        self.oscale = 0


class ControlUnit:
    def __init__(self, ev: Counter):
        self.ev = ev
        self.mx = MXConfig()
        self.dispatch_counts = Counter()

    def predecode(self, words, base: int = 0) -> list[Instr]:
        prog = []
        for i, w in enumerate(words):
            ins = decode(w)
            ins.pc = base + 4 * i
            prog.append(ins)
        return prog

    def dispatch(self, ins: Instr) -> str:
        self.dispatch_counts[ins.unit] += 1
        return ins.unit
