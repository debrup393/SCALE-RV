"""SCALE-RV RISC-V Vector Processor - top level (cycle-approximate, bit-exact functional model).

    Control Unit (decode & dispatch)
      -> Vector Register File (V0-V31) + Vector Load/Store Unit
      -> Scale-Aware Unit (Scale Cache, Scale Predictor, Scale Management)
      -> Vector Core (VMXDOTP: MXFP4/MXFP8, FP32/BF16 accumulator)
      -> Scalar Core (RISC-V) + Vector Control & Scheduling
      <-> Memory Hierarchy (MX-aware L1, L2/scratchpad, DRAM)

Timing model: single-issue in-order pipeline with a register scoreboard; loads, scale loads and
VMXDOTP are pipelined (non-blocking until a consumer needs the result).  Accumulator forwarding
lets back-to-back VMXDOTPs into the same lane issue every cycle.
"""
from __future__ import annotations

from collections import Counter

import numpy as np

from ..config import SCALERVConfig
from ..isa.assembler import assemble
from ..isa.encoding import disasm, vmxdotp_fields, vmxdotp_regscale
from ..memory.hierarchy import MemoryHierarchy
from ..mx.formats import block_bytes, record_size
from .control_unit import ControlUnit
from .scalar_core import ALU, ALU_IMM, BRANCH, DIV_OPS, MASK32, MUL_OPS, ScalarCore, VectorControlScheduler
from .scale_unit import BANK_A, BANK_B, ScaleAwareUnit
from .vector_core import VectorCore
from .vlsu import VectorLoadStoreUnit
from .vrf import VectorRegisterFile

_LOAD_SIZE = {"lb": (1, True), "lbu": (1, False), "lh": (2, True), "lhu": (2, False), "lw": (4, True)}
_STORE_SIZE = {"sb": 1, "sh": 2, "sw": 4}


class SimulationError(RuntimeError):
    pass


class SCALERVProcessor:
    def __init__(self, cfg: SCALERVConfig | None = None, mem: MemoryHierarchy | None = None):
        self.cfg = cfg = cfg or SCALERVConfig()
        self.ev = Counter()
        self.mem = mem or MemoryHierarchy(cfg)
        self.control = ControlUnit(self.ev)
        self.scalar = ScalarCore(self.ev)
        self.sched = VectorControlScheduler(cfg.n_vregs)
        self.vrf = VectorRegisterFile(cfg.n_vregs, cfg.vlen_bits, self.ev)
        self.vlsu = VectorLoadStoreUnit(self.mem, self.ev)
        self.scale_unit = ScaleAwareUnit(cfg, self.vlsu, self.ev)
        self.vector_core = VectorCore(cfg, self.ev)
        self.cycle = 0
        self.instructions = 0
        self.op_counts = Counter()
        self.unit_counts = Counter()
        self.program = []
        self.pc_base = 0
        self.trace: list | None = None
        self._halt = False
        self._penalty = 0
        self._pc = 0
        self._oscale_ready = 0
        self._last_ldx_bytes = 0
        self._last_scale_fetches = 0

    # ------------------------------------------------------------------ program loading
    def load_program(self, program, base: int = 0):
        words = assemble(program, base) if isinstance(program, str) else list(program)
        self.program = self.control.predecode(words, base)
        self.pc_base = base
        for ins in self.program:
            if ins.op == "vmx.quant":
                ins.vsrc = tuple(range(ins.rs1, min(ins.rs1 + 4, self.cfg.n_vregs)))
            ins.handler = self._handler(ins.op)
        self.scalar.pc = base
        return self.program

    def _handler(self, op):
        if op in ALU:
            return self._h_r
        if op in ALU_IMM:
            return self._h_i
        if op in _LOAD_SIZE:
            return self._h_load
        if op in _STORE_SIZE:
            return self._h_store
        if op in BRANCH:
            return self._h_branch
        return getattr(self, "_h_" + op.replace(".", "_"))

    def reset_core(self):
        """Reset architectural state (registers, PC) but keep caches and statistics."""
        self.scalar.reset(self.pc_base)
        self.sched.reset(self.cycle)
        self.vrf.reset()
        self.control.mx.set(0x20)

    # ------------------------------------------------------------------ execution
    def run(self, entry: int | None = None, max_instructions: int = 200_000_000) -> int:
        prog, base, n = self.program, self.pc_base, len(self.program)
        pc = self.scalar.pc if entry is None else entry
        sched, ops, units = self.sched, self.op_counts, self.unit_counts
        trace = self.trace
        rtl = self.cfg.timing_model == "rtl"
        self._halt = False
        count = 0
        while not self._halt:
            i = (pc - base) >> 2
            if i < 0 or i >= n:
                raise SimulationError(f"PC 0x{pc:x} outside the program")
            ins = prog[i]
            t = sched.next_issue if rtl else sched.issue_time(ins)
            self._penalty = 0
            self._pc = pc
            npc = ins.handler(ins, t)
            if trace is not None:
                trace.append((t, pc, disasm(ins)))
            ops[ins.op] += 1
            units[ins.unit] += 1
            count += 1
            sched.next_issue = t + (self._rtl_cost(ins) if rtl else 1 + self._penalty)
            pc = pc + 4 if npc is None else npc
            if count >= max_instructions:
                raise SimulationError("instruction limit reached")
        self.scalar.pc = pc
        self.instructions += count
        self.ev["instr"] += count
        if rtl:
            self.cycle = sched.next_issue
        else:
            self.cycle = max(sched.next_issue, max(sched.v_ready), max(sched.x_ready))
        return count

    # ------------------------------------------------------------------ RTL-calibrated timing
    # Cycle cost of one instruction on rtl/src/scalerv_core.sv: a non-pipelined FETCH/DECODE/EXEC
    # state machine (3 cycles) plus the wait state of the unit it uses.  The VLSU moves one byte
    # per cycle over a byte-serial port (+2 handshake cycles), VMXDOTP waits for the 9-stage
    # vmxdotp_unit, SCALE_LOAD walks LOOKUP/PF/NEXT for bank A then bank B (+3 per byte it has to
    # fetch on a miss or prefetch).  Memory is the testbench's single-cycle byte memory: caches and
    # DRAM latency are not part of this model.  Calibrated against correlation_report.json.
    RTL_BASE = 3
    RTL_MEM_HANDSHAKE = 2
    RTL_DOT_WAIT = 10
    RTL_SCALE_LOAD = 6
    RTL_SCALE_FETCH = 3
    # Software-emulation baseline ops are NOT in the RTL: these wait states are assumptions (same
    # FSM, an FP32 vector FMA/reduction unit with a 4-cycle wait, single-cycle convert / move).
    RTL_VFP_WAIT = 4
    RTL_VCVT_WAIT = 1

    def _rtl_cost(self, ins) -> int:
        op, mx, cfg = ins.op, self.control.mx, self.cfg
        c = self.RTL_BASE
        if op in _LOAD_SIZE:
            c += _LOAD_SIZE[op][0] + self.RTL_MEM_HANDSHAKE
        elif op in _STORE_SIZE:
            c += _STORE_SIZE[op] + self.RTL_MEM_HANDSHAKE
        elif op in ("vmx.ld.a", "vmx.ld.b"):
            R = mx.ra if op == "vmx.ld.a" else mx.rb
            c += (R if cfg.enable_shared_scale_fetch else R - 1) + self.RTL_MEM_HANDSHAKE
        elif op in ("vmx.ldx.a", "vmx.ldx.b"):
            c += self._last_ldx_bytes + self.RTL_MEM_HANDSHAKE + 1
        elif op == "vmx.st":
            c += mx.ra - 1 + self.RTL_MEM_HANDSHAKE
        elif op in ("vle32", "vse32"):
            c += 4 * self.vrf.lanes + self.RTL_MEM_HANDSHAKE
        elif op == "scale.store":
            c += 1 + self.RTL_MEM_HANDSHAKE
        elif op == "vmxdotp":
            c += self.RTL_DOT_WAIT
        elif op == "scale.load":
            c += self.RTL_SCALE_LOAD + self.RTL_SCALE_FETCH * self._last_scale_fetches
        elif op == "vmx.quant":
            c += max(1, mx.k // self.vrf.lanes) + 1
        elif op in ("vfmul.vv", "vfmacc.vv", "vfredusum"):
            c += self.RTL_VFP_WAIT
        elif op in ("vfcvt.mx", "vmv.v.x"):
            c += self.RTL_VCVT_WAIT
        return c

    # ------------------------------------------------------------------ scalar handlers
    def _h_r(self, ins, t):
        x = self.scalar.x
        self.scalar.wr(ins.rd, ALU[ins.op](x[ins.rs1], x[ins.rs2]))
        if ins.op in MUL_OPS:
            self.ev["mul"] += 1
            self.sched.set_x(ins.rd, t + self.cfg.mul_latency, "mul")
        elif ins.op in DIV_OPS:
            self.ev["mul"] += 4
            self.sched.set_x(ins.rd, t + self.cfg.div_latency, "mul")
        else:
            self.ev["alu"] += 1
            self.sched.set_x(ins.rd, t + 1, "alu")

    def _h_i(self, ins, t):
        x = self.scalar.x
        self.scalar.wr(ins.rd, ALU[ALU_IMM[ins.op]](x[ins.rs1], ins.imm & MASK32))
        self.ev["alu"] += 1
        self.sched.set_x(ins.rd, t + 1, "alu")

    def _h_lui(self, ins, t):
        self.scalar.wr(ins.rd, (ins.imm << 12) & MASK32)
        self.ev["alu"] += 1
        self.sched.set_x(ins.rd, t + 1, "alu")

    def _h_auipc(self, ins, t):
        self.scalar.wr(ins.rd, (self._pc + (ins.imm << 12)) & MASK32)
        self.ev["alu"] += 1
        self.sched.set_x(ins.rd, t + 1, "alu")

    def _h_jal(self, ins, t):
        self.scalar.wr(ins.rd, self._pc + 4)
        self.sched.set_x(ins.rd, t + 1, "alu")
        self._penalty = self.cfg.branch_penalty
        return (self._pc + ins.imm) & MASK32

    def _h_jalr(self, ins, t):
        target = (self.scalar.x[ins.rs1] + ins.imm) & ~1 & MASK32
        self.scalar.wr(ins.rd, self._pc + 4)
        self.sched.set_x(ins.rd, t + 1, "alu")
        self._penalty = self.cfg.branch_penalty
        return target

    def _h_branch(self, ins, t):
        x = self.scalar.x
        self.ev["alu"] += 1
        if BRANCH[ins.op](x[ins.rs1], x[ins.rs2]):
            self._penalty = self.cfg.branch_penalty
            return (self._pc + ins.imm) & MASK32
        return None

    def _h_load(self, ins, t):
        n, signed = _LOAD_SIZE[ins.op]
        addr = (self.scalar.x[ins.rs1] + ins.imm) & MASK32
        data, lat = self.mem.read(addr, n, "scalar")
        self.scalar.wr(ins.rd, int.from_bytes(data, "little", signed=signed))
        self.sched.set_x(ins.rd, t + lat, "load")

    def _h_store(self, ins, t):
        n = _STORE_SIZE[ins.op]
        addr = (self.scalar.x[ins.rs1] + ins.imm) & MASK32
        self.mem.write(addr, (self.scalar.x[ins.rs2] & ((1 << (8 * n)) - 1)).to_bytes(n, "little"), "scalar")
        self.scale_unit.invalidate_range(addr, n)            # coherence snoop

    def _h_ecall(self, ins, t):
        self._halt = True

    def _h_vsetmx(self, ins, t):
        self.control.mx.set(ins.imm)
        self.scalar.wr(ins.rd, self.control.mx.k)
        self.sched.set_x(ins.rd, t + 1, "alu")

    # ------------------------------------------------------------------ Scale-Aware Unit
    def _h_scale_load(self, ins, t):
        mx, x = self.control.mx, self.scalar.x
        a = (x[ins.rs1] + ins.imm * mx.ra) & MASK32
        b = (x[ins.rs2] + ins.imm * mx.rb) & MASK32
        ev = self.ev
        f0 = ev["vlsu_scale_fetch"] + ev["vlsu_scale_prefetch"]
        val, ready = self.scale_unit.scale_load(a, b, t)
        self._last_scale_fetches = ev["vlsu_scale_fetch"] + ev["vlsu_scale_prefetch"] - f0
        self.scalar.wr(ins.rd, val)
        self.sched.set_x(ins.rd, ready, "scale")

    def _h_scale_store(self, ins, t):
        if self._oscale_ready > t:
            self.sched.stalls["quant"] += self._oscale_ready - t
            self.sched.next_issue = self._oscale_ready
        self.scale_unit.scale_store(self.scalar.x[ins.rs1], self.control.mx.oscale, t)

    def _h_scale_pred(self, ins, t):
        from .scalar_core import s32
        self.scale_unit.configure(s32(self.scalar.x[ins.rs1]), s32(self.scalar.x[ins.rs2]), ins.imm)

    def _h_scale_inv(self, ins, t):
        self.scale_unit.invalidate_all()

    # ------------------------------------------------------------------ VLSU
    def _vmx_ld(self, ins, t, bank):
        mx = self.control.mx
        fmt, R = (mx.fmt_a, mx.ra) if bank == BANK_A else (mx.fmt_b, mx.rb)
        rec = (self.scalar.x[ins.rs1] + ins.imm * R) & MASK32
        # Unchanged SCALE-RV behaviour: the scale byte comes with the block only when shared scale
        # fetch AND the Scale-Aware Unit are on.  The opt-in paper-baseline model also fetches it
        # (to attach it to the register for VMXDOTP.S) when the Scale-Aware Unit is off.
        shared = self.cfg.enable_shared_scale_fetch and (self.scale_unit.enabled or self.cfg.model_paper_vmxdotp)
        scale, packed, lat = self.vlsu.mx_block_load(rec, fmt, mx.k, shared)
        self.vrf.write_mx(ins.rd, packed, fmt, mx.k, scale)
        self.sched.set_v(ins.rd, t + lat, "vload")
        if scale is not None:
            self.scale_unit.shared_fetch_fill(bank, rec, scale, t + lat)

    def _h_vmx_ld_a(self, ins, t):
        self._vmx_ld(ins, t, BANK_A)

    def _h_vmx_ld_b(self, ins, t):
        self._vmx_ld(ins, t, BANK_B)

    def _vmx_ldx(self, ins, t):
        if not self.cfg.model_tagged_records:
            raise SimulationError("VMX_LDX is an experimental opt-in model op (set cfg.model_tagged_records)")
        if not self.cfg.model_per_register_format:
            raise SimulationError("VMX_LDX self-describing records need a per-register format tag, which the "
                                  "hardware does not have (set cfg.model_per_register_format)")
        k = self.control.mx.k
        rec = self.scalar.x[ins.rs1] & MASK32
        fmt, scale, packed, size, lat = self.vlsu.mx_tagged_load(rec, k)
        self.vrf.write_mx(ins.rd, packed, fmt, k, scale)
        self.sched.set_v(ins.rd, t + lat, "vload")
        self.scalar.wr(ins.rs1, rec + size)                   # post-increment
        self.sched.set_x(ins.rs1, t + 1, "alu")
        self._last_ldx_bytes = size

    _h_vmx_ldx_a = _vmx_ldx
    _h_vmx_ldx_b = _vmx_ldx

    def _h_vmx_st(self, ins, t):
        mx = self.control.mx
        addr = (self.scalar.x[ins.rs1] + ins.imm * mx.ra + 1) & MASK32
        if self.cfg.model_per_register_format:          # NOT implemented in hardware (see config)
            meta = self.vrf.read_mx(ins.rd)
            n = block_bytes(meta.fmt, meta.k)
        else:                                            # RTL stores rec_a - 1 bytes (current fmt_a, k)
            n = block_bytes(mx.fmt_a, mx.k)
        self.vlsu.mx_block_store(addr, self.vrf.packed_bytes(ins.rd, n))
        self.scale_unit.invalidate_range(addr, n)

    def _h_vle32(self, ins, t):
        addr = (self.scalar.x[ins.rs1] + ins.imm) & MASK32
        vals, lat = self.vlsu.f32_load(addr, self.vrf.lanes)
        self.vrf.write_f32(ins.rd, vals)
        self.sched.set_v(ins.rd, t + lat, "vload")

    def _h_vse32(self, ins, t):
        addr = (self.scalar.x[ins.rs1] + ins.imm) & MASK32
        self.vlsu.f32_store(addr, self.vrf.read_f32(ins.rd))
        self.scale_unit.invalidate_range(addr, 4 * self.vrf.lanes)

    # ------------------------------------------------------------------ Vector Core
    def _h_vmx_quant(self, ins, t):
        mx = self.control.mx
        nregs = max(1, mx.k // self.vrf.lanes)
        if ins.rs1 + nregs > self.cfg.n_vregs:
            raise SimulationError("VMX_QUANT register group out of range")
        vals = self.vrf.f32[ins.rs1:ins.rs1 + nregs].ravel()[:mx.k].copy()
        self.ev["vrf_read"] += nregs
        packed, _, scale = self.vector_core.quantizer.quantize(vals, mx.fmt_a)
        self.vrf.write_mx(ins.rd, packed, mx.fmt_a, mx.k)
        mx.oscale = scale
        self._oscale_ready = t + self.cfg.vmx_quant_latency
        self.sched.set_v(ins.rd, t + self.cfg.vmx_quant_latency, "quant")

    def _h_vmxdotp(self, ins, t):
        vd, vs1, vs2, rs1, lane, start, raw = vmxdotp_fields(ins)
        if self.cfg.model_per_register_format:          # NOT implemented in hardware (see config)
            a = self.vrf.read_mx(vs1)
            b = self.vrf.read_mx(vs2)
        else:                                            # RTL: decode with the current VSETMX state
            mx = self.control.mx
            a = self.vrf.read_mx_as(vs1, mx.fmt_a, mx.k)
            b = self.vrf.read_mx_as(vs2, mx.fmt_b, mx.k)
        if vmxdotp_regscale(ins):
            if not self.cfg.model_paper_vmxdotp:
                raise SimulationError("VMXDOTP.S belongs to the paper-baseline model (set cfg.model_paper_vmxdotp)")
            if a.scale is None or b.scale is None:
                raise SimulationError("VMXDOTP.S: operand register has no attached scale "
                                      "(load it with shared scale fetch or VMX_LDX)")
            sa, sb = a.scale, b.scale
            self.ev["scale_regattached"] += 1
        elif raw:
            v = self.scalar.x[rs1]
            sa, sb = v & 0xFF, (v >> 8) & 0xFF
            self.ev["scale_raw"] += 1
        else:
            sa, sb = self.scale_unit.broadcast(self.scalar.x[rs1])
        unit = self.vector_core.vmxdotp
        acc_in = np.float32(0.0) if start else self.vrf.f32[vd, lane]
        self.vrf.write_lane(vd, lane, unit.execute(a, sa, b, sb, acc_in, self.control.mx.acc_bf16))
        self.ev["vrf_write"] += 1
        lat = unit.latency(a.fmt, b.fmt)
        acc_ready = t + 1 if self.cfg.acc_forwarding else t + lat
        self.sched.set_v(vd, t + lat, "vmac", acc_ready=acc_ready)

    # ------------------------------------------------------------------ software-emulation baseline
    # Plain RVV-style FP32 ops (8 lanes = one 256-bit register).  Comparison model only.
    def _sw_emu_check(self):
        if not self.cfg.model_sw_emulation:
            raise SimulationError("plain FP32 vector ops belong to the software-emulation model "
                                  "(set cfg.model_sw_emulation)")

    def _vfp_done(self, ins, t, n_lanes):
        self.ev["vfp_lane_ops"] += n_lanes
        lat = self.cfg.vfp_latency
        acc_ready = t + 1 if (self.cfg.acc_forwarding and ins.acc_src >= 0) else t + lat
        self.sched.set_v(ins.rd, t + lat, "vfp", acc_ready=acc_ready)

    def _h_vfmul_vv(self, ins, t):
        self._sw_emu_check()
        a, b = self.vrf.read_f32(ins.rs1), self.vrf.read_f32(ins.rs2)
        with np.errstate(over="ignore", invalid="ignore"):
            self.vrf.write_f32(ins.rd, (a * b).astype(np.float32))
        self._vfp_done(ins, t, self.vrf.lanes)

    def _h_vfmacc_vv(self, ins, t):
        self._sw_emu_check()
        a, b, c = self.vrf.read_f32(ins.rs1), self.vrf.read_f32(ins.rs2), self.vrf.read_f32(ins.rd)
        with np.errstate(over="ignore", invalid="ignore"):   # fused: one rounding to FP32
            r = (c.astype(np.float64) + a.astype(np.float64) * b.astype(np.float64)).astype(np.float32)
        self.vrf.write_f32(ins.rd, r)
        self._vfp_done(ins, t, self.vrf.lanes)

    def _h_vfcvt_mx(self, ins, t):
        self._sw_emu_check()
        from ..mx.formats import FRAC_BITS, INT_TABLE
        m = self.vrf.read_mx(ins.rs1)
        n = self.vrf.lanes
        g = ins.imm
        if (g + 1) * n > m.k:
            raise SimulationError(f"VFCVT.MX: element group {g} beyond block size {m.k}")
        vals = INT_TABLE[m.fmt.name][m.codes[g * n:(g + 1) * n]].astype(np.float64) / (1 << FRAC_BITS)
        self.vrf.write_f32(ins.rd, vals.astype(np.float32))
        self.ev["vcvt_lane_ops"] += n
        self.sched.set_v(ins.rd, t + self.cfg.vcvt_latency, "vcvt")

    def _h_vmv_v_x(self, ins, t):
        self._sw_emu_check()
        bits = np.full(self.vrf.lanes, self.scalar.x[ins.rs1] & MASK32, dtype=np.uint32)
        self.vrf.write_f32(ins.rd, bits.view(np.float32))
        self.sched.set_v(ins.rd, t + self.cfg.vcvt_latency, "vcvt")

    def _h_vfredusum(self, ins, t):
        self._sw_emu_check()
        lane, start = ins.imm & 7, bool(ins.imm & 8)
        s = np.float32(0.0)
        with np.errstate(over="ignore", invalid="ignore"):
            for v in self.vrf.read_f32(ins.rs2):                # sequential FP32 sum
                s = np.float32(s + v)
            acc = s if start else np.float32(self.vrf.f32[ins.rd, lane] + s)
        self.vrf.write_lane(ins.rd, lane, acc)
        self.ev["vrf_write"] += 1
        self._vfp_done(ins, t, self.vrf.lanes)

    # ------------------------------------------------------------------ statistics
    def snapshot(self) -> dict:
        return {
            "cycles": self.cycle,
            "instructions": self.instructions,
            "ev": Counter(self.ev),
            "ops": Counter(self.op_counts),
            "units": Counter(self.unit_counts),
            "stalls": Counter(self.sched.stalls),
            "mem": self.mem.snapshot(),
        }

    @staticmethod
    def delta(after: dict, before: dict) -> dict:
        d = {"cycles": after["cycles"] - before["cycles"],
             "instructions": after["instructions"] - before["instructions"]}
        for key in ("ev", "ops", "units", "stalls"):
            d[key] = Counter({k: v - before[key].get(k, 0) for k, v in after[key].items()
                              if v - before[key].get(k, 0)})
        d["mem"] = {k: v - before["mem"].get(k, 0) for k, v in after["mem"].items()}
        return d
