"""Code Generation: SCALE-RV assembly for Y[M, Np] = A[M, Kp] . B[Np, Kp]^T.

Code-generation modes:

* ``scale-rv`` - uses the Scale-Aware Unit: per block pair  VMX_LD_B + SCALE_LOAD + VMXDOTP
                 (A blocks and A scales stay resident for the whole output row tile).
* ``baseline`` - an MX-capable vector core *without* the Scale-Aware Unit: shared scales are
                 fetched with scalar loads and combined in software, VMXDOTP is used in
                 raw-scale mode:  VMX_LD_B + LBU + SLLI + OR + VMXDOTP.R   (a weak baseline)
* ``full-lane`` - SCALE-RV Full-Lane adaptive MXFP4/MXFP8 at k = 32, using only the existing
                 SCALE-RV ISA.  Records keep the normal [scale][block] layout, packed back to back,
                 so their size (17 or 33 B) varies per block; a separate format map holds one byte
                 per block (0 = MXFP4, 1 = MXFP8).  The RTL has no per-register format tag:
                 VMXDOTP decodes both operands with the CURRENT VSETMX (fmt_a, fmt_b), so every
                 dot product is issued under a VSETMX carrying that pair's (A block format,
                 B block format).  A blocks: read the map byte, branch, VSETMX, load at an explicit
                 pointer, advance it by that record size; record addresses kept in a0..gp for
                 SCALE_LOAD.  One K tile only (Kp/k <= 12).
                 With b_formats (static weights, formats known at compile time): B addresses and
                 formats are compile-time constants; per (8-column group, K block) one branch on
                 the A block's runtime format selects a body specialised for it (<= 2 VSETMX).
                 Without b_formats: both formats read from the maps, two branches per block pair.
  --- comparison / experimental models below are NOT SCALE-RV and are off by default ---
* ``vmxdotp-paper`` - baseline model of the VMXDOTP design (Wipfli et al., DATE 2026): each
                 block's scale travels with its vector load and VMXDOTP.S reads the scales attached
                 to its operand registers (no scalar scale handling, no scale cache):
                 VMX_LD_B + VMXDOTP.S.  Needs cfg.model_paper_vmxdotp and
                 enable_shared_scale_fetch.  Python model only; the RTL has no VMXDOTP.S.
* ``full-lane-tagged`` - experimental: self-describing records [fmt tag][scale][block] read with
                 the post-incrementing VMX_LDX_A/B and VMXDOTP.S.  Needs cfg.model_tagged_records,
                 cfg.model_paper_vmxdotp and cfg.model_per_register_format.  Not used for any reported result.
* ``sw-emulation`` - software emulation of the MX dot product with plain RVV-style FP32 vector ops
                 and NO vmxdotp instruction (the kind of baseline VMXDOTP's speedup is quoted
                 against).  Needs cfg.model_sw_emulation and enable_shared_scale_fetch=False (the
                 block load is then a plain unit-stride byte load, i.e. vle8.v).  Python model
                 only.  Per block pair (k = 32, G = k/8 = 4 groups of 8 FP32 lanes):
                     vmx.ld.b (vle8) + lbu sb + add + slli 23 + vmv.v.x  (2^(sa+sb-254) as FP32)
                     + G x vfcvt.mx (elements -> FP32) + vfmul.vv + (G-1) x vfmacc.vv  (a.*b)
                     + vfmacc.vv acc, prod, scale                                = 14 instructions
                 per output and K tile one vfredusum into the output lane.  A blocks of a K tile
                 (4 blocks = 16 registers) are decoded once per row and stay resident; (sa - 127)
                 is hoisted per A block.  The scale-multiply of a block is issued one block later
                 and the reduction two blocks later (software pipelining), so FP latency is
                 hidden.  Not handled (lower bound on the emulation cost): NaN scales and
                 2^(sa+sb-254) outside the FP32 normal range.

Register map
    s0  Y row pointer         s1  row counter          s2  A row pointer
    s3  B record pointer      s4  column-group counter s7  A tile pointer
    s8  Y group pointer       s9  B row stride         s10 Y row stride   s11 A row stride
    t3  scale-cache index     v2  FP32 accumulator (8 lanes = 8 output columns)
    v8..v19  operand-A blocks of the current K tile    v20..v31 operand-B blocks
"""
from __future__ import annotations

from ..mx.formats import get_format, record_size
from .ir import Precision
from .scale_mgmt import MAX_TILE_REGS, ScalePlan

LANES = 8
_A_SCALE_REGS = ["a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7", "t4", "t5", "t6", "gp"]


def _addi(lines, rd, rs, imm, tmp="t0"):
    if -2048 <= imm <= 2047:
        lines.append(f"    addi {rd}, {rs}, {imm}")
    else:
        lines.append(f"    li {tmp}, {imm}")
        lines.append(f"    add {rd}, {rs}, {tmp}")


MODES = ("scale-rv", "baseline", "full-lane", "vmxdotp-paper", "full-lane-tagged", "sw-emulation")


def generate_gemm(name: str, M: int, Kp: int, Np: int, prec: Precision, plan: ScalePlan,
                  a_addr: int, b_addr: int, y_addr: int, mode: str = "scale-rv",
                  fmt_maps: tuple[int, int] | None = None, b_formats=None) -> str:
    """fmt_maps = (A map address, B map address): required by mode "full-lane".
    b_formats (optional, mode "full-lane"): bool array (Np, Kp/k), True = MXFP8, for static weights
    whose formats are known at compile time; the B side is then specialised (unrolled over all B
    rows, VSETMX only where the format changes, no map reads or branches)."""
    if mode not in MODES:
        raise ValueError(f"mode must be one of {MODES}")
    if mode == "full-lane-tagged":
        return _generate_full_lane_tagged(name, M, Kp, Np, prec, a_addr, b_addr, y_addr)
    if mode == "sw-emulation":
        return _generate_sw_emulation(name, M, Kp, Np, prec, a_addr, b_addr, y_addr)
    if mode == "full-lane":
        if fmt_maps is None:
            raise ValueError("mode 'full-lane' needs fmt_maps=(a_map_addr, b_map_addr)")
        return _generate_full_lane(name, M, Kp, Np, prec, plan, a_addr, b_addr, y_addr, *fmt_maps,
                                   b_formats=b_formats)
    fmt = get_format(prec.fmt)
    k = prec.k
    assert Kp % k == 0 and Np % LANES == 0 and M > 0
    R = record_size(fmt, k)
    nkb = Kp // k
    T = min(plan.tile_kb, MAX_TILE_REGS, nkb)
    tiles = [(kb0, min(T, nkb - kb0)) for kb0 in range(0, nkb, T)]
    row_a, row_b, row_y = nkb * R, nkb * R, Np * 4
    groups = Np // LANES
    L = []
    e = L.append
    e(f"# {name}: Y[{M}x{Np}] = A[{M}x{Kp}] * B[{Np}x{Kp}]^T   {prec}   mode={mode}")
    e(f"# record={R}B  K-blocks={nkb}  tile={T}  tiles={len(tiles)}")
    e(f"    vsetmx x0, {fmt.name}, {fmt.name}, {k}, {prec.acc}")
    e("    scale.inv")
    if mode == "scale-rv":
        e(f"    li t0, {plan.stride_a}")
        e(f"    li t1, {plan.stride_b}")
        e(f"    scale.pred t0, t1, 0x{plan.pred_flags:x}")
    e(f"    li s0, 0x{y_addr:x}")
    e(f"    li s1, {M}")
    e(f"    li s2, 0x{a_addr:x}")
    e(f"    li s9, {row_b}")
    e(f"    li s10, {row_y}")
    e(f"    li s11, {row_a}")
    e("m_loop:")
    for ti, (kb0, tk) in enumerate(tiles):
        e(f"    # ---- K tile {ti}: blocks {kb0}..{kb0 + tk - 1}")
        _addi(L, "s7", "s2", kb0 * R)
        for t in range(tk):
            e(f"    vmx.ld.a v{8 + t}, {t}(s7)")
        if mode == "baseline":
            for t in range(tk):          # loop-invariant A scales hoisted into registers
                e(f"    lbu {_A_SCALE_REGS[t]}, {t * R}(s7)")
        e(f"    li s3, 0x{b_addr + kb0 * R:x}")
        e("    mv s8, s0")
        e(f"    li s4, {groups}")
        e(f"n_loop_{ti}:")
        if ti > 0:
            e("    vle32 v2, 0(s8)")
        for lane in range(LANES):
            for t in range(tk):
                e(f"    vmx.ld.b v{20 + t}, {t}(s3)")
            if mode == "vmxdotp-paper":
                for t in range(tk):
                    z = ".z" if (ti == 0 and t == 0) else ""
                    e(f"    vmxdotp{z}.s v2, v{8 + t}, v{20 + t}, {lane}")
            elif mode == "scale-rv":
                for t in range(tk):
                    z = ".z" if (ti == 0 and t == 0) else ""
                    e(f"    scale.load t3, s7, s3, {t}")
                    e(f"    vmxdotp{z} v2, v{8 + t}, v{20 + t}, t3, {lane}")
            else:
                e("    lbu t0, 0(s3)")
                for t in range(tk):
                    cur, nxt = ("t0", "t1") if t % 2 == 0 else ("t1", "t0")
                    if t + 1 < tk:
                        e(f"    lbu {nxt}, {(t + 1) * R}(s3)")
                    e(f"    slli {cur}, {cur}, 8")
                    e(f"    or t2, {_A_SCALE_REGS[t]}, {cur}")
                    z = ".z" if (ti == 0 and t == 0) else ""
                    e(f"    vmxdotp{z}.r v2, v{8 + t}, v{20 + t}, t2, {lane}")
            e("    add s3, s3, s9")
        e("    vse32 v2, 0(s8)")
        e("    addi s8, s8, 32")
        e("    addi s4, s4, -1")
        e(f"    bnez s4, n_loop_{ti}")
    e("    add s0, s0, s10")
    e("    add s2, s2, s11")
    e("    addi s1, s1, -1")
    e("    beqz s1, m_done")
    e("    j m_loop")
    e("m_done:")
    e("    halt")
    return "\n".join(L) + "\n"


def _generate_full_lane(name, M, Kp, Np, prec, plan, a_addr, b_addr, y_addr, a_map, b_map, b_formats=None):
    """Full-Lane mixed MXFP4/MXFP8 GEMM with the existing SCALE-RV ISA (see module docstring).

    Memory: A = M rows, B = Np rows, each row = Kp/k records [scale][block] back to back in the
    block's own format; a_map / b_map hold one format byte per block, row-major.

    The RTL has no per-register format tag: VMXDOTP decodes BOTH operand registers with the current
    VSETMX (fmt_a, fmt_b).  So every dot product runs under a VSETMX carrying that pair's A block
    format and B block format.  A formats are only known at run time (map bytes); B formats are
    either compiled in (b_formats) or read from the B map as well."""
    k = prec.k
    nkb = Kp // k
    if nkb > MAX_TILE_REGS:
        raise ValueError(f"full-lane kernel supports one K tile (Kp/k <= {MAX_TILE_REGS}), got {nkb}")
    assert Np % LANES == 0 and M > 0
    r4, r8 = record_size(get_format("mxfp4"), k), record_size(get_format("mxfp8"), k)
    acc = prec.acc
    groups = Np // LANES
    L = []
    e = L.append
    lbl = iter(range(1 << 30))
    fm = lambda f8: "mxfp8" if f8 else "mxfp4"

    def vset(fa8, fb8):
        e(f"    vsetmx x0, {fm(fa8)}, {fm(fb8)}, {k}, {acc}")

    def load_a(vreg, t):
        """A map byte -> branch -> VSETMX -> block load at s7 -> s7 += record size."""
        n = next(lbl)
        save = _A_SCALE_REGS[t]
        e(f"    lbu t0, {t}(s5)")
        e(f"    bnez t0, fl8_{n}")
        for f8, R in ((False, r4), (True, r8)):
            if f8:
                e(f"fl8_{n}:")
            vset(f8, f8)
            e(f"    mv {save}, s7")
            e(f"    vmx.ld.a v{vreg}, 0(s7)")
            e(f"    addi s7, s7, {R}")
            if not f8:
                e(f"    j fld_{n}")
        e(f"fld_{n}:")

    e(f"# {name}: Y[{M}x{Np}] = A[{M}x{Kp}] * B[{Np}x{Kp}]^T   full-lane k={k} {acc} (existing ISA)")
    e(f"# records [scale][block] back to back (17 B MXFP4 / 33 B MXFP8); 1 format byte per block")
    e("# VSETMX (A block fmt, B block fmt) before every VMXDOTP: the RTL decodes both operands with it")
    vset(False, False)
    e("    scale.inv")
    flags = plan.pred_flags if plan is not None else 0
    e("    li t0, 0")
    e("    li t1, 0")                          # strides vary per block: let the predictor learn
    e(f"    scale.pred t0, t1, 0x{flags:x}")
    e(f"    li s0, 0x{y_addr:x}")
    e(f"    li s1, {M}")
    e(f"    li s2, 0x{a_addr:x}")              # A row pointer (rows have data-dependent length)
    e(f"    li s5, 0x{a_map:x}")               # A format-map row pointer
    e("m_loop:")
    e("    mv s7, s2")
    for t in range(nkb):                       # A tile: keep each record address for SCALE_LOAD
        load_a(8 + t, t)
    e("    mv s2, s7")
    e("    mv s9, s5")                         # this row's A formats, re-read per dot-product group
    e(f"    addi s5, s5, {nkb}")
    e("    mv s8, s0")
    if b_formats is not None:
        # Static weights, formats known at compile time.  B is pre-packed by the compiler in the
        # order this code consumes it (full_lane_pack_b), so one pointer walks it.  Loop order per
        # A row: [pass of <= 8 output groups] -> K block t -> output columns.  Per (row, pass, t)
        # ONE branch on the A block's runtime format selects a straight-line body specialised for
        # it; inside, the columns run MXFP4-B first, MXFP8-B second (each column has its own
        # accumulator lane, so the order changes no result): <= 2 VSETMX per body.
        e(f"    li s3, 0x{b_addr:x}")
        y_off = 0
        for p_i, (grps, order) in enumerate(full_lane_b_order(b_formats, Np, nkb)):
            e(f"    # ---- pass {p_i}: output groups {grps[0]}..{grps[-1]} (accumulators v0..v{len(grps) - 1})")
            for t, cols in order:
                n_lbl = next(lbl)
                e(f"    lbu t0, {t}(s9)")
                e(f"    bnez t0, fa8_{n_lbl}")
                for fa8 in (False, True):
                    if fa8:
                        e(f"fa8_{n_lbl}:")          # (only one of the two bodies runs)
                    cur = None
                    for n in cols:
                        fb8 = bool(b_formats[n][t])
                        if fb8 != cur:
                            vset(fa8, fb8)
                            cur = fb8
                        z = ".z" if t == 0 else ""
                        e(f"    vmx.ld.b v{20 + t}, 0(s3)")
                        e(f"    scale.load t3, {_A_SCALE_REGS[t]}, s3, 0")
                        e(f"    addi s3, s3, {r8 if fb8 else r4}")
                        e(f"    vmxdotp{z} v{grps.index(n // LANES)}, v{8 + t}, v{20 + t}, t3, {n % LANES}")
                    if not fa8:
                        e(f"    j fad_{n_lbl}")
                e(f"fad_{n_lbl}:")
            for j in range(len(grps)):
                e(f"    vse32 v{j}, {y_off + 32 * j}(s0)")
            y_off += 32 * len(grps)
    else:
        # Runtime format maps for both operands (general case, e.g. a B operand produced at run
        # time): per block pair, branch on the B map byte, then on the A map byte, and issue the
        # VSETMX for that (A fmt, B fmt) pair before the B load and the dot product.
        e(f"    li s3, 0x{b_addr:x}")
        e(f"    li s6, 0x{b_map:x}")
        e(f"    li s4, {groups}")
        e("n_loop:")
        for lane in range(LANES):
            for t in range(nkb):
                n = next(lbl)
                e("    mv t1, s3")             # this B record's address, for SCALE_LOAD
                e(f"    lbu t0, {t}(s6)")
                e(f"    lbu t2, {t}(s9)")
                e(f"    bnez t0, fb8_{n}")
                for fb8, R in ((False, r4), (True, r8)):
                    if fb8:
                        e(f"fb8_{n}:")
                    e(f"    bnez t2, fa8_{n}_{int(fb8)}")
                    for fa8 in (False, True):
                        if fa8:
                            e(f"fa8_{n}_{int(fb8)}:")
                        vset(fa8, fb8)
                        e(f"    vmx.ld.b v{20 + t}, 0(s3)")
                        e(f"    addi s3, s3, {R}")
                        if not (fa8 and fb8):
                            e(f"    j fld_{n}")
                e(f"fld_{n}:")
                z = ".z" if t == 0 else ""
                e(f"    scale.load t3, {_A_SCALE_REGS[t]}, t1, 0")
                e(f"    vmxdotp{z} v2, v{8 + t}, v{20 + t}, t3, {lane}")
            e(f"    addi s6, s6, {nkb}")
        e("    vse32 v2, 0(s8)")
        e("    addi s8, s8, 32")
        e("    addi s4, s4, -1")
        e("    beqz s4, n_done")                # loop body exceeds the +-4 KiB branch range
        e("    j n_loop")
        e("n_done:")
    e(f"    addi s0, s0, {Np * 4}")
    e("    addi s1, s1, -1")
    e("    beqz s1, m_done")
    e("    j m_loop")
    e("m_done:")
    e("    halt")
    return "\n".join(L) + "\n"


FULL_LANE_ACC_REGS = 8      # v0..v7: one FP32 accumulator register per 8 output columns


def full_lane_b_order(b_formats, Np: int, nkb: int):
    """Consumption order of the compiled-weights Full-Lane kernel:
    [(groups of this pass, [(t, [columns, MXFP4-B first then MXFP8-B]) for t in K blocks])]."""
    groups = list(range(Np // LANES))
    out = []
    for p0 in range(0, len(groups), FULL_LANE_ACC_REGS):
        grps = groups[p0:p0 + FULL_LANE_ACC_REGS]
        cols = [n for g in grps for n in range(g * LANES, (g + 1) * LANES)]
        out.append((grps, [(t, sorted(cols, key=lambda n: bool(b_formats[n][t]))) for t in range(nkb)]))
    return out


def full_lane_pack_b(b_rows, b_formats) -> bytes:
    """Compile-time weight pre-packing for mode "full-lane" with b_formats: the normal [scale][block]
    records (each in its own format), laid out back to back in the order the kernel reads them
    (full_lane_b_order).  b_rows: quantize_mixed() rows of B (Np rows x Kp/k blocks)."""
    import numpy as np
    from ..mx.formats import pack_codes
    out = bytearray()
    for _, order in full_lane_b_order(b_formats, len(b_rows), len(b_rows[0])):
        for t, cols in order:
            for n in cols:
                fmt, codes, scale = b_rows[n][t]
                if bool(get_format(fmt).bits == 8) != bool(b_formats[n][t]):
                    raise ValueError("b_formats does not match the quantised B rows")
                out += bytes([scale & 0xFF]) + pack_codes(np.asarray(codes, np.uint8), get_format(fmt)).tobytes()
    return bytes(out)


SW_EMU_A_REGS = 16          # v8..v23 hold the decoded (FP32) A blocks of one K tile


def _generate_sw_emulation(name, M, Kp, Np, prec, a_addr, b_addr, y_addr):
    """Software-emulated MX GEMM with plain FP32 vector ops (see module docstring).

    Registers: v2 output lanes, v4 packed block, v5/v6 converted B groups, v1/v7 element-product
    partials and v3/v25 broadcast scales (alternating per block), v0/v26 per-output accumulators
    (alternating per output), v8..v23 decoded A blocks; a0.. hold (sa - 127) per A block."""
    fmt = get_format(prec.fmt)
    k = prec.k
    if prec.acc != "fp32":
        raise ValueError("sw-emulation models FP32 accumulation only")
    assert Kp % k == 0 and Np % LANES == 0 and M > 0 and k % LANES == 0
    R = record_size(fmt, k)
    nkb = Kp // k
    G = k // LANES
    T = min(nkb, SW_EMU_A_REGS // G, len(_A_SCALE_REGS))
    tiles = [(kb0, min(T, nkb - kb0)) for kb0 in range(0, nkb, T)]
    row_a, row_b, row_y = nkb * R, nkb * R, Np * 4
    groups = Np // LANES
    L = []
    e = L.append
    e(f"# {name}: Y[{M}x{Np}] = A[{M}x{Kp}] * B[{Np}x{Kp}]^T   {prec}   mode=sw-emulation")
    e(f"# record={R}B  K-blocks={nkb}  tile={T}  tiles={len(tiles)}  (no MX dot-product instruction)")
    e(f"    vsetmx x0, {fmt.name}, {fmt.name}, {k}, fp32")
    e(f"    li s0, 0x{y_addr:x}")
    e(f"    li s1, {M}")
    e(f"    li s2, 0x{a_addr:x}")
    e(f"    li s9, {row_b}")
    e(f"    li s10, {row_y}")
    e(f"    li s11, {row_a}")
    e("m_loop:")
    for ti, (kb0, tk) in enumerate(tiles):
        e(f"    # ---- K tile {ti}: blocks {kb0}..{kb0 + tk - 1}: decode A once per row")
        _addi(L, "s7", "s2", kb0 * R)
        for t in range(tk):
            e(f"    vmx.ld.a v4, {t}(s7)")
            for g in range(G):
                e(f"    vfcvt.mx v{8 + G * t + g}, v4, {g}")
            e(f"    lbu {_A_SCALE_REGS[t]}, {t * R}(s7)")
            e(f"    addi {_A_SCALE_REGS[t]}, {_A_SCALE_REGS[t]}, -127")
        e(f"    li s3, 0x{b_addr + kb0 * R:x}")
        e("    mv s8, s0")
        e(f"    li s4, {groups}")
        e(f"n_loop_{ti}:")
        if ti > 0:
            e("    vle32 v2, 0(s8)")
        items = [(lane, t) for lane in range(LANES) for t in range(tk)]

        def body(i):
            lane, t = items[i]
            p, s = ("v1", "v3") if i % 2 == 0 else ("v7", "v25")
            e(f"    vmx.ld.b v4, {t}(s3)")
            e(f"    lbu t0, {t * R}(s3)")
            e(f"    add t1, {_A_SCALE_REGS[t]}, t0")
            e("    slli t1, t1, 23")
            e(f"    vmv.v.x {s}, t1")
            e("    vfcvt.mx v5, v4, 0")
            for g in range(G):
                if g + 1 < G:
                    e(f"    vfcvt.mx v{5 + (g + 1) % 2}, v4, {g + 1}")
                op = "vfmul.vv" if g == 0 else "vfmacc.vv"
                e(f"    {op} {p}, v{8 + G * t + g}, v{5 + g % 2}")
            if t == tk - 1:
                e("    add s3, s3, s9")

        def scale_acc(i):
            lane, t = items[i]
            p, s = ("v1", "v3") if i % 2 == 0 else ("v7", "v25")
            acc = "v0" if lane % 2 == 0 else "v26"
            e(f"    {'vfmul.vv' if t == 0 else 'vfmacc.vv'} {acc}, {p}, {s}")

        def reduce(i):
            lane, t = items[i]
            if t == tk - 1:
                acc = "v0" if lane % 2 == 0 else "v26"
                e(f"    vfredusum{'.z' if ti == 0 else ''} v2, {acc}, {lane}")

        for i in range(len(items) + 2):
            if i < len(items):
                body(i)
            if 0 <= i - 1 < len(items):
                scale_acc(i - 1)
            if 0 <= i - 2 < len(items):
                reduce(i - 2)
        e("    vse32 v2, 0(s8)")
        e("    addi s8, s8, 32")
        e("    addi s4, s4, -1")
        e(f"    bnez s4, n_loop_{ti}")
    e("    add s0, s0, s10")
    e("    add s2, s2, s11")
    e("    addi s1, s1, -1")
    e("    beqz s1, m_done")
    e("    j m_loop")
    e("m_done:")
    e("    halt")
    return "\n".join(L) + "\n"


def full_lane_record_size(fmt_name: str, k: int = 32) -> int:
    """Bytes of one self-describing record: [fmt tag][E8M0 scale][k elements]."""
    return 2 + k * get_format(fmt_name).bits // 8


def _generate_full_lane_tagged(name, M, Kp, Np, prec, a_addr, b_addr, y_addr):
    """Y[M, Np] = A[M, Kp] . B[Np, Kp]^T over self-describing mixed-format record streams.

    A is a sequence of M row streams, B of Np row streams; each row holds Kp/k records whose
    element format (MXFP4 or MXFP8) is given by the record's tag.  Rows have data-dependent
    lengths, so the kernel walks them with post-incrementing VMX_LDX loads instead of indexing.
    """
    k = prec.k
    nkb = Kp // k
    if nkb > MAX_TILE_REGS:
        raise ValueError(f"full-lane kernel supports one K tile (Kp/k <= {MAX_TILE_REGS}), got {nkb}")
    groups = Np // LANES
    L = []
    e = L.append
    e(f"# {name}: Y[{M}x{Np}] = A[{M}x{Kp}] * B[{Np}x{Kp}]^T   full-lane k={k} {prec.acc}")
    e(f"# self-describing records [tag][scale][block]; K-blocks={nkb} (one tile)")
    e(f"    vsetmx x0, mxfp4, mxfp4, {k}, {prec.acc}")
    e(f"    li s0, 0x{y_addr:x}")
    e(f"    li s1, {M}")
    e(f"    li s2, 0x{a_addr:x}")              # A stream pointer (advances row by row)
    e("m_loop:")
    for t in range(nkb):                       # whole A row: s2 ends at the next row's start
        e(f"    vmx.ldx.a v{8 + t}, (s2)")
    e(f"    li s3, 0x{b_addr:x}")              # B stream pointer, restarted for every A row
    e("    mv s8, s0")
    e(f"    li s4, {groups}")
    e("n_loop:")
    for lane in range(LANES):
        for t in range(nkb):
            e(f"    vmx.ldx.b v{20 + t}, (s3)")
        for t in range(nkb):
            z = ".z" if t == 0 else ""
            e(f"    vmxdotp{z}.s v2, v{8 + t}, v{20 + t}, {lane}")
    e("    vse32 v2, 0(s8)")
    e("    addi s8, s8, 32")
    e("    addi s4, s4, -1")
    e("    bnez s4, n_loop")
    e(f"    addi s0, s0, {Np * 4}")
    e("    addi s1, s1, -1")
    e("    beqz s1, m_done")
    e("    j m_loop")
    e("m_done:")
    e("    halt")
    return "\n".join(L) + "\n"


def generate_requant_store(k: int, fmt: str, src_vreg: int, out_addr: int) -> str:
    """Re-quantise k FP32 values held in v[src..src+k/8-1] to an MX record at out_addr
    (VMX_QUANT -> VMX_ST + SCALE_STORE).  The new scale is written to memory *and* installed in
    Scale-Cache bank A, so the next layer's SCALE_LOAD of it hits."""
    f = get_format(fmt)
    return "\n".join([
        f"    vsetmx x0, {f.name}, {f.name}, {k}, fp32",
        f"    li t0, 0x{out_addr:x}",
        f"    vmx.quant v1, v{src_vreg}",
        "    vmx.st v1, 0(t0)",
        "    scale.store t0",
    ]) + "\n"
