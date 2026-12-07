"""Scalar Core (RV32IM subset) + Vector Control & Scheduling.

The scalar core owns the integer register file, the ALU/branch unit and the scalar LSU path.
"Vector Control & Scheduling" is the in-order scoreboard that decides the issue cycle of every
instruction (scalar or vector) from the ready-times of its source registers, and attributes
stall cycles to the producing unit (memory, scale unit, MAC pipeline, ...).
"""
from __future__ import annotations

from collections import Counter

MASK32 = 0xFFFFFFFF


def s32(v: int) -> int:
    v &= MASK32
    return v - (1 << 32) if v & 0x80000000 else v


def _div(a, b):
    a, b = s32(a), s32(b)
    if b == 0:
        return MASK32
    if a == -(1 << 31) and b == -1:
        return a & MASK32
    q = abs(a) // abs(b)
    return (-q if (a < 0) != (b < 0) else q) & MASK32


def _rem(a, b):
    a, b = s32(a), s32(b)
    if b == 0:
        return a & MASK32
    if a == -(1 << 31) and b == -1:
        return 0
    r = abs(a) % abs(b)
    return (-r if a < 0 else r) & MASK32


ALU = {
    "add": lambda a, b: (a + b) & MASK32,
    "sub": lambda a, b: (a - b) & MASK32,
    "sll": lambda a, b: (a << (b & 31)) & MASK32,
    "slt": lambda a, b: int(s32(a) < s32(b)),
    "sltu": lambda a, b: int((a & MASK32) < (b & MASK32)),
    "xor": lambda a, b: (a ^ b) & MASK32,
    "srl": lambda a, b: (a & MASK32) >> (b & 31),
    "sra": lambda a, b: (s32(a) >> (b & 31)) & MASK32,
    "or": lambda a, b: (a | b) & MASK32,
    "and": lambda a, b: (a & b) & MASK32,
    "mul": lambda a, b: (s32(a) * s32(b)) & MASK32,
    "mulh": lambda a, b: ((s32(a) * s32(b)) >> 32) & MASK32,
    "mulhu": lambda a, b: (((a & MASK32) * (b & MASK32)) >> 32) & MASK32,
    "div": _div,
    "divu": lambda a, b: MASK32 if (b & MASK32) == 0 else (a & MASK32) // (b & MASK32),
    "rem": _rem,
    "remu": lambda a, b: a & MASK32 if (b & MASK32) == 0 else (a & MASK32) % (b & MASK32),
}
ALU_IMM = {"addi": "add", "slti": "slt", "sltiu": "sltu", "xori": "xor", "ori": "or", "andi": "and",
           "slli": "sll", "srli": "srl", "srai": "sra"}
BRANCH = {
    "beq": lambda a, b: a == b, "bne": lambda a, b: a != b,
    "blt": lambda a, b: s32(a) < s32(b), "bge": lambda a, b: s32(a) >= s32(b),
    "bltu": lambda a, b: a < b, "bgeu": lambda a, b: a >= b,
}
MUL_OPS = {"mul", "mulh", "mulhu"}
DIV_OPS = {"div", "divu", "rem", "remu"}


class ScalarCore:
    def __init__(self, ev: Counter):
        self.x = [0] * 32
        self.pc = 0
        self.ev = ev

    def reset(self, pc: int = 0):
        self.x = [0] * 32
        self.pc = pc

    def rd(self, r: int) -> int:
        return self.x[r]

    def wr(self, r: int, v: int):
        if r:
            self.x[r] = v & MASK32


class VectorControlScheduler:
    """In-order single-issue scoreboard for scalar + vector registers."""

    def __init__(self, n_vregs: int = 32):
        self.x_ready = [0] * 32
        self.x_kind = ["alu"] * 32
        self.v_ready = [0] * n_vregs
        self.v_acc_ready = [0] * n_vregs
        self.v_kind = ["vload"] * n_vregs
        self.next_issue = 0
        self.stalls = Counter()

    def reset(self, cycle: int = 0):
        n = len(self.v_ready)
        self.x_ready = [cycle] * 32
        self.v_ready = [cycle] * n
        self.v_acc_ready = [cycle] * n
        self.next_issue = cycle

    def issue_time(self, ins) -> int:
        t = self.next_issue
        cause = None
        xr, vr = self.x_ready, self.v_ready
        for r in ins.vsrc:                    # vector operands first: on a tie the stall is
            if vr[r] > t:                     # attributed to the data, not to its scale
                t, cause = vr[r], self.v_kind[r]
        for r in ins.xsrc:
            if xr[r] > t:
                t, cause = xr[r], self.x_kind[r]
        a = ins.acc_src
        if a >= 0 and self.v_acc_ready[a] > t:
            t, cause = self.v_acc_ready[a], "acc"
        if cause is not None:
            self.stalls[cause] += t - self.next_issue
        return t

    def set_x(self, r: int, ready: int, kind: str):
        if r:
            self.x_ready[r] = ready
            self.x_kind[r] = kind

    def set_v(self, r: int, ready: int, kind: str, acc_ready: int | None = None):
        self.v_ready[r] = ready
        self.v_kind[r] = kind
        self.v_acc_ready[r] = ready if acc_ready is None else acc_ready
