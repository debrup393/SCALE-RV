"""Configuration of the SCALE-RV processor and its memory hierarchy."""
from __future__ import annotations

from dataclasses import dataclass, field, replace


@dataclass
class CacheConfig:
    size: int
    line: int
    assoc: int
    latency: int
    sector: int = 0          # >0 -> sectored lines (MX-aware sub-line fills for scale bytes)


@dataclass
class SCALERVConfig:
    # ---------------- vector processor ----------------
    vlen_bits: int = 256               # holds one k=32 MXFP8 block (or k=32 MXFP4 in 128 bits)
    n_vregs: int = 32                  # V0 - V31
    acc_lanes: int = 8                 # FP32/BF16 accumulator lanes per vector register
    # ---------------- Scale-Aware Unit ----------------
    enable_scale_cache: bool = True
    scale_cache_entries: int = 16      # entries per bank (Scale A bank / Scale B bank)
    enable_predictor: bool = True      # Scale Predictor (access history -> reuse prediction -> prefetch)
    predictor_mode: str = "heuristic"  # "heuristic" (saturating counters) or "ml" (hashed perceptron)
    prefetch_depth: int = 4
    enable_shared_scale_fetch: bool = True  # VLSU fetches the record's scale with the MX block
    # ---------------- vector core ----------------
    enable_zero_skip: bool = True      # sparsity: skip MAC array on all-zero blocks
    # rtl/src/vmxdotp_unit.sv: 9-stage pipeline, latency 9 cycles in either format, 1 block pair
    # per cycle.  (Earlier versions assumed 3 / 4 cycles.)
    vmxdotp_latency_fp4: int = 9
    vmxdotp_latency_fp8: int = 9
    acc_forwarding: bool = True        # back-to-back accumulation into the same lane
    vmx_quant_latency: int = 3
    # ---------------- scalar core ----------------
    branch_penalty: int = 1
    mul_latency: int = 3
    div_latency: int = 16
    # ---------------- memory hierarchy ----------------
    l1: CacheConfig = field(default_factory=lambda: CacheConfig(32 * 1024, 64, 4, 2, sector=8))
    l2: CacheConfig = field(default_factory=lambda: CacheConfig(512 * 1024, 64, 8, 12))
    l2_scratchpad_bytes: int = 384 * 1024   # max bytes that may be pinned (scratchpad mode)
    dram_latency: int = 80
    dram_bytes_per_cycle: int = 16
    dram_size: int = 32 * 1024 * 1024
    # Charge the DRAM -> L2 preload of pinned (scratchpad) weights to the layer that first uses
    # them: its DRAM bytes, energy and transfer cycles (latency + bytes / dram_bytes_per_cycle,
    # not overlapped with compute).  False reproduces the old, untimed preload.
    charge_preload: bool = True
    clock_ghz: float = 1.0
    # "ideal": in-order single-issue pipeline with a scoreboard and the cache hierarchy (the
    #          model every earlier result used).
    # "rtl":   per-instruction cost of rtl/src/scalerv_core.sv (non-pipelined FSM, byte-serial
    #          VLSU, no caches); calibrated against the Verilator cycle counts.
    timing_model: str = "ideal"
    # ---------------- comparison models (NOT part of SCALE-RV; off by default) ----------------
    # NOT IMPLEMENTED IN HARDWARE.  The RTL has no per-register format tag: VMXDOTP (and VMX_ST)
    # interpret the operand registers with the CURRENT VSETMX formats / block size, whatever format
    # they were loaded with.  False (default) models exactly that.  True keeps each register's
    # load-time format and k (the old simulator behaviour), so a kernel that changes VSETMX between
    # a block's load and its use still computes the "intended" product - which the RTL does not.
    model_per_register_format: bool = False
    # Paper-style VMXDOTP baseline (Wipfli et al., DATE 2026): VMXDOTP.S reads E8M0 scales that the
    # VLSU attached to the operand registers.  Used only by codegen mode "vmxdotp-paper".
    model_paper_vmxdotp: bool = False
    # Experimental self-describing records [fmt tag][scale][block] read by VMX_LDX_A/B.  Used only
    # by codegen mode "full-lane-tagged"; the reported Full-Lane results do not use it.  Needs
    # model_per_register_format (the record's tag sets the register's format; not in hardware).
    model_tagged_records: bool = False
    # Software-emulation baseline: plain RVV-style FP32 vector ops (VFCVT.MX, VFMUL.VV, VFMACC.VV,
    # VMV.V.X, VFREDUSUM) with no MX dot-product instruction.  Used only by codegen mode
    # "sw-emulation".  Assumed latencies (ideal timing); not calibrated against any RTL.
    model_sw_emulation: bool = False
    vfp_latency: int = 4               # FP32 vector multiply / FMA / reduction
    vcvt_latency: int = 1              # MX element -> FP32 convert, scalar -> vector move

    @property
    def vlen_bytes(self) -> int:
        return self.vlen_bits // 8

    def with_(self, **kw) -> "SCALERVConfig":
        return replace(self, **kw)
