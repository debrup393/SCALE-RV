"""Two-pass assembler for SCALE-RV assembly (RV32IM subset + SCALE-RV extension).

Syntax summary (``#`` or ``//`` starts a comment, ``label:`` defines a label)::

    li      t0, 0x10000          # pseudo: always lui + addi (2 words)
    vsetmx  x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.a v8, 0(s7)           # block index t, not bytes
    scale.load t3, s7, s3, 0
    vmxdotp.z v2, v8, v20, t3, 0 # .z start a new accumulation, .r raw scales
    vmxdotp.z.s v2, v8, v20, 0   # paper-style: scales attached to v8 / v20 by their loads
    vmx.ldx.b v20, (s3)          # self-describing record stream load, post-increments s3
    vse32   v2, 0(s8)
    scale.pred t0, t1, 0x2
    halt                         # pseudo: ecall
"""
from __future__ import annotations

import re

from ..mx.formats import K_CODE, get_format
from .encoding import (
    ABI, BRANCHES, I_OPS, LOADS, OPC_BRANCH, OPC_JAL, OPC_JALR, OPC_LOAD, OPC_LUI, OPC_AUIPC, OPC_OP,
    OPC_OPIMM, OPC_OPV, OPC_SCALE, OPC_STORE, OPC_VMX, OPC_VMXDOTP_S, OPV_F3, R_OPS, SCALE_F3, SHIFT_I, STORES,
    VMX_F3, enc_b, enc_i,
    enc_j, enc_r, enc_s, enc_u, enc_vmxdotp, vsetmx_imm,
)

_MEM_RE = re.compile(r"^\s*(-?[\w+\-*]+)?\s*\(\s*(\w+)\s*\)\s*$")


class AsmError(Exception):
    pass


def xreg(tok: str) -> int:
    t = tok.strip().lower()
    if t in ABI:
        return ABI[t]
    if re.fullmatch(r"x([0-9]|[12][0-9]|3[01])", t):
        return int(t[1:])
    raise AsmError(f"bad scalar register '{tok}'")


def vreg(tok: str) -> int:
    t = tok.strip().lower()
    if re.fullmatch(r"v([0-9]|[12][0-9]|3[01])", t):
        return int(t[1:])
    raise AsmError(f"bad vector register '{tok}'")


def _num(tok: str, labels=None) -> int:
    t = tok.strip()
    if labels is not None and t in labels:
        return labels[t]
    try:
        return int(t, 0)
    except ValueError:
        raise AsmError(f"bad immediate '{tok}'") from None


def _mem(tok: str):
    m = _MEM_RE.match(tok)
    if not m:
        raise AsmError(f"bad memory operand '{tok}'")
    return (_num(m.group(1)) if m.group(1) else 0), m.group(2)


def _split_li(v: int):
    v &= 0xFFFFFFFF
    lo = v & 0xFFF
    if lo >= 0x800:
        lo -= 0x1000
    hi = ((v - lo) >> 12) & 0xFFFFF
    return hi, lo


def _size(mn: str) -> int:
    return 2 if mn in ("li", "la") else 1


def _operands(rest: str):
    out, depth, cur = [], 0, ""
    for ch in rest:
        if ch == "(":
            depth += 1
        elif ch == ")":
            depth -= 1
        if ch == "," and depth == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def parse_lines(src: str):
    """-> list of (lineno, mnemonic, operands, labels-defined-here)"""
    items = []
    pending = []
    for ln, raw in enumerate(src.splitlines(), 1):
        line = raw.split("#")[0].split("//")[0].strip()
        while True:
            m = re.match(r"^([A-Za-z_.][\w.]*)\s*:(.*)$", line)
            if not m:
                break
            pending.append(m.group(1))
            line = m.group(2).strip()
        if not line:
            continue
        parts = line.split(None, 1)
        items.append((ln, parts[0].lower(), _operands(parts[1]) if len(parts) > 1 else [], pending))
        pending = []
    if pending:
        items.append((0, "__end__", [], pending))
    return items


def assemble(src: str, base: int = 0) -> list[int]:
    items = parse_lines(src)
    labels, pc = {}, base
    for _, mn, _, labs in items:
        for lab in labs:
            if lab in labels:
                raise AsmError(f"duplicate label {lab}")
            labels[lab] = pc
        if mn != "__end__":
            pc += 4 * _size(mn)
    words, pc = [], base
    for ln, mn, ops, _ in items:
        if mn == "__end__":
            continue
        try:
            ws = _encode(mn, ops, pc, labels)
        except (AsmError, ValueError, IndexError) as e:
            raise AsmError(f"line {ln}: {mn} {', '.join(ops)}: {e}") from None
        words.extend(ws)
        pc += 4 * len(ws)
    return words


def _encode(mn, ops, pc, labels):
    # ---------------- pseudo instructions ----------------
    if mn == "nop":
        return [enc_i(OPC_OPIMM, 0, 0, 0, 0)]
    if mn in ("li", "la"):
        rd = xreg(ops[0])
        hi, lo = _split_li(_num(ops[1], labels))
        return [enc_u(OPC_LUI, rd, hi), enc_i(OPC_OPIMM, rd, 0, rd, lo)]
    if mn == "mv":
        return [enc_i(OPC_OPIMM, xreg(ops[0]), 0, xreg(ops[1]), 0)]
    if mn == "j":
        return [enc_j(OPC_JAL, 0, _num(ops[0], labels) - pc)]
    if mn in ("beqz", "bnez"):
        return [enc_b(OPC_BRANCH, BRANCHES["beq" if mn == "beqz" else "bne"], xreg(ops[0]), 0,
                      _num(ops[1], labels) - pc)]
    if mn in ("bgt", "ble"):
        f3 = BRANCHES["blt" if mn == "bgt" else "bge"]
        return [enc_b(OPC_BRANCH, f3, xreg(ops[1]), xreg(ops[0]), _num(ops[2], labels) - pc)]
    if mn == "ret":
        return [enc_i(OPC_JALR, 0, 0, 1, 0)]
    if mn in ("halt", "ecall"):
        return [0x00000073]
    # ---------------- RV32IM ----------------
    if mn in R_OPS:
        f3, f7 = R_OPS[mn]
        return [enc_r(OPC_OP, xreg(ops[0]), f3, xreg(ops[1]), xreg(ops[2]), f7)]
    if mn in I_OPS:
        return [enc_i(OPC_OPIMM, xreg(ops[0]), I_OPS[mn], xreg(ops[1]), _num(ops[2], labels))]
    if mn in SHIFT_I:
        f3, f7 = SHIFT_I[mn]
        sh = _num(ops[2])
        if not 0 <= sh < 32:
            raise AsmError("shift amount out of range")
        return [enc_r(OPC_OPIMM, xreg(ops[0]), f3, xreg(ops[1]), sh, f7)]
    if mn in LOADS:
        off, base = _mem(ops[1])
        return [enc_i(OPC_LOAD, xreg(ops[0]), LOADS[mn], xreg(base), off)]
    if mn in STORES:
        off, base = _mem(ops[1])
        return [enc_s(OPC_STORE, STORES[mn], xreg(base), xreg(ops[0]), off)]
    if mn in BRANCHES:
        return [enc_b(OPC_BRANCH, BRANCHES[mn], xreg(ops[0]), xreg(ops[1]), _num(ops[2], labels) - pc)]
    if mn == "lui":
        return [enc_u(OPC_LUI, xreg(ops[0]), _num(ops[1]))]
    if mn == "auipc":
        return [enc_u(OPC_AUIPC, xreg(ops[0]), _num(ops[1]))]
    if mn == "jal":
        if len(ops) == 1:
            return [enc_j(OPC_JAL, 1, _num(ops[0], labels) - pc)]
        return [enc_j(OPC_JAL, xreg(ops[0]), _num(ops[1], labels) - pc)]
    if mn == "jalr":
        if len(ops) == 1:
            return [enc_i(OPC_JALR, 1, 0, xreg(ops[0]), 0)]
        if len(ops) == 2:
            off, base = _mem(ops[1])
            return [enc_i(OPC_JALR, xreg(ops[0]), 0, xreg(base), off)]
        return [enc_i(OPC_JALR, xreg(ops[0]), 0, xreg(ops[1]), _num(ops[2]))]
    # ---------------- SCALE-RV: Scale-Aware Unit ----------------
    if mn == "scale.load":
        t = _num(ops[3]) if len(ops) > 3 else 0
        if not 0 <= t < 128:
            raise AsmError("scale.load block index must be 0..127")
        return [enc_r(OPC_SCALE, xreg(ops[0]), SCALE_F3[mn], xreg(ops[1]), xreg(ops[2]), t)]
    if mn == "scale.store":
        tok = ops[0]
        if "(" in tok:
            off, base = _mem(tok)
            if off:
                raise AsmError("scale.store takes no offset")
            tok = base
        return [enc_r(OPC_SCALE, 0, SCALE_F3[mn], xreg(tok), 0, 0)]
    if mn == "scale.pred":
        flags = _num(ops[2]) if len(ops) > 2 else 0x3
        return [enc_r(OPC_SCALE, 0, SCALE_F3[mn], xreg(ops[0]), xreg(ops[1]), flags & 0x7F)]
    if mn == "scale.inv":
        return [enc_r(OPC_SCALE, 0, SCALE_F3[mn], 0, 0, 0)]
    if mn == "vsetmx":
        fa, fb = get_format(ops[1]).code, get_format(ops[2]).code
        k = _num(ops[3])
        if k not in K_CODE:
            raise AsmError("block size must be 8, 16 or 32")
        acc = ops[4].lower() if len(ops) > 4 else "fp32"
        if acc not in ("fp32", "bf16"):
            raise AsmError("accumulator must be fp32 or bf16")
        return [enc_i(OPC_SCALE, xreg(ops[0]), SCALE_F3[mn], 0, 0) |
                (vsetmx_imm(fa, fb, K_CODE[k], acc == "bf16") << 20)]
    # ---------------- SCALE-RV: VLSU / Vector Core ----------------
    if mn in ("vmx.ld.a", "vmx.ld.b", "vle32"):
        off, base = _mem(ops[1])
        return [enc_i(OPC_VMX, vreg(ops[0]), VMX_F3[mn], xreg(base), off)]
    if mn in ("vmx.st", "vse32"):
        off, base = _mem(ops[1])
        return [enc_i(OPC_VMX, vreg(ops[0]), VMX_F3[mn], xreg(base), off)]
    if mn == "vmx.quant":
        return [enc_i(OPC_VMX, vreg(ops[0]), VMX_F3[mn], vreg(ops[1]), 0)]
    if mn in ("vmx.ldx.a", "vmx.ldx.b"):
        off, base = _mem(ops[1])
        if off:
            raise AsmError(f"{mn} takes no offset (it post-increments its base register)")
        return [enc_i(OPC_VMX, vreg(ops[0]), VMX_F3[mn], xreg(base), 0)]
    if mn.startswith("vmxdotp"):
        sfx = set(mn.split(".")[1:])
        if not sfx <= {"z", "r", "s"} or {"r", "s"} <= sfx:
            raise AsmError("vmxdotp suffixes: .z (start), .r (raw scales) or .s (register-attached scales)")
        if "s" in sfx:
            if len(ops) != 4:
                raise AsmError("vmxdotp.s takes vd, vs1, vs2, lane")
            return [enc_vmxdotp(vreg(ops[0]), vreg(ops[1]), vreg(ops[2]), 0, _num(ops[3]),
                                1 if "z" in sfx else 0, OPC_VMXDOTP_S)]
        mode = (1 if "z" in sfx else 0) | (2 if "r" in sfx else 0)
        return [enc_vmxdotp(vreg(ops[0]), vreg(ops[1]), vreg(ops[2]), xreg(ops[3]), _num(ops[4]), mode)]
    # ---------------- software-emulation baseline: plain RVV-style FP32 ops (model only) ----------------
    if mn in ("vfmul.vv", "vfmacc.vv"):
        return [enc_r(OPC_OPV, vreg(ops[0]), OPV_F3[mn], vreg(ops[1]), vreg(ops[2]), 0)]
    if mn == "vfcvt.mx":
        g = _num(ops[2])
        if not 0 <= g < 4:
            raise AsmError("vfcvt.mx element group must be 0..3")
        return [enc_r(OPC_OPV, vreg(ops[0]), OPV_F3[mn], vreg(ops[1]), 0, g)]
    if mn == "vmv.v.x":
        return [enc_r(OPC_OPV, vreg(ops[0]), OPV_F3[mn], xreg(ops[1]), 0, 0)]
    if mn in ("vfredusum", "vfredusum.z"):
        lane = _num(ops[2])
        if not 0 <= lane < 8:
            raise AsmError("vfredusum lane must be 0..7")
        return [enc_r(OPC_OPV, vreg(ops[0]), OPV_F3["vfredusum"], 0, vreg(ops[1]),
                      lane | (8 if mn.endswith(".z") else 0))]
    raise AsmError(f"unknown mnemonic '{mn}'")
