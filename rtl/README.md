# SCALE-RV RTL

Synthesizable SystemVerilog RTL for **SCALE-RV**, a 32-bit RISC-V Vector (`RV32I`/`RVV 1.0`) processor featuring a dedicated **Scale-Aware Unit (SAU)** for dynamic, block-granular (`k = 32`) mixed-precision OCP Microscaling (`MXFP4` / `MXFP8`) LLM inference.

## RTL Architecture & File Map

| File | Block / Function |
| :--- | :--- |
| `src/scalerv_core.sv` | **Top Level:** Integrates the Vector Control & Scheduling sequencer, instantiates all submodules, and wraps `u_sau` inside the `` `ifndef DISABLE_SAU `` synthesis-time ablation guard. |
| `src/control_unit.sv` | **Control Unit:** Instruction decode and dispatch for `RV32I`, `MUL`, and all custom `SCALE-RV` (`custom-0` / `custom-1`) instructions. |
| `src/scalar_core.sv` | **Scalar Core:** 32-bit integer register file, ALU, and branch unit. |
| `src/vrf.sv` | **Vector Register File:** `V0`–`V31` (256-bit registers) with lane-level write masks. |
| `src/vlsu.sv` | **Vector Load/Store Unit:** Handles packed MX data payloads, `E8M0` shared scales, and FP32 transfers. |
| `src/scale_aware_unit.sv` | **Scale-Aware Unit (`u_sau`):** Dual-bank `E8M0` scale cache, demand-first fill arbiter, stride prefetcher, non-blocking pinned broadcast (`bc_valid` / `bc_release`), and range invalidation. |
| `src/scale_cache_bank.sv` | **Scale Cache Bank:** CAM tag lookup (`lk_tag`), LRU replacement, valid/pin/busy state tracking, update-in-place, and full/range invalidation (Bank 0: activations, Bank 1: weights). |
| `src/scale_predictor.sv` | **Scale Predictor:** Programmable stride history (`cfg_stride_a/b`), 2-bit reuse counters, and lookahead scale prefetch queue (`pf_addr`, `pf_ok`, `pf_depth`). |
| `src/vector_core.sv` | **Vector Core:** Instantiates the 32-lane `VMXDOTP` mixed-precision MAC engine and MX quantizer. |
| `src/vmxdotp_unit.sv` | **VMXDOTP Engine:** 32 parallel lanes, dynamic `MXFP4 (E2M1)` / `MXFP8 (E4M3)` unpacking, `k = 8/16/32`, exact adder tree, 3-stage pipeline, FP32/BF16 accumulation, and zero-block skip. |
| `src/mx_elem_decode.sv` | **Element Decoder:** Unpacks private `FP4 (E2M1)` and `FP8 (E4M3)` formats into internal fixed-point representation. |
| `src/fp32_add.sv` | **FP32 Adder:** IEEE-754 single-precision adder with round-to-nearest-even (RNE) and flush-to-zero (FTZ). |
| `src/mx_quantizer.sv` | **VMX_QUANT:** OCP-MX shared `E8M0` scale extraction and RNE private element quantization. |

### Core Parameters & Compile-Time Ablation

* **RTL Parameters:** `SC_ENTRIES`, `SCALE_CACHE`, `PREDICTOR`, `SHARED_FETCH`, and `ZERO_SKIP`.
* **Exact Hardware Ablation (`DISABLE_SAU`):**
  * **Default (`scalerv_v2`):** Full core with `u_sau` instantiated.
  * **`-DDISABLE_SAU` (`scalerv_baseline`):** Removes `u_sau` cleanly during Verilator compilation (`obj_nosau`) or Yosys synthesis and ties SAU outputs to neutral constants (`s_lk_hit_raw = 1'b0`, `bc_scale_a/b = 8'h7F`, `s_pf_ok = 1'b0`), keeping all remaining datapath logic bit-for-bit identical.

## Custom RISC-V ISA Extensions

| Mnemonic | Opcode / `funct3` | Operands | Function |
| :--- | :--- | :--- | :--- |
| `sc.cfg` | `custom-0` / `000` | `rs1, rs2, imm7` | Configure activation/weight scale strides and prefetcher/dual-bank flags |
| `sc.inv.all` | `custom-0` / `001` | — | Flush both `E8M0` scale cache banks |
| `sc.inv.rng` | `custom-0` / `010` | `rs1, rs2` | Invalidate cached scale tags within address range `[rs1, rs2]` |
| `vmxdotp.4` | `custom-1` / `000` | `vd, vs1, vs2` | 32-element uniform `MXFP4 (E2M1)` dot product |
| `vmxdotp.8` | `custom-1` / `001` | `vd, vs1, vs2` | 32-element uniform `MXFP8 (E4M3)` dot product |
| `vmxdotp.dyn` | `custom-1` / `010` | `vd, vs1, vs2` | Mode-bit dynamic `MXFP4`/`MXFP8` dot product with SAU broadcast & release |

## Simulation & Verification (Verilator 5.032)

Run from inside the `rtl/` directory:

```bash
make vectors   # python3 gen_vectors.py (exports test vectors from the bit-exact Python model)
make unit      # tb_fp32_add, tb_vmxdotp, tb_quant, tb_scale_cache
make core      # tb_scalerv_core on every program in vectors/core_tests.txt
make sim       # all of the above
make lint      # verilator --lint-only
```

`tb_scalerv_core` loads `prog.hex` (instruction words), `data.hex` (initial data memory), and `expect.hex` (expected output memory bytes after program halt), verifying 100% byte-wise exactness (`0` errors) and exact retired-instruction counts (`meta.hex`) against the golden Python model.

* **Measured VCD Runtime Metrics (`gemm_large_full_lane_t39`):** `100.0%` scale-cache hit rate (`3,454` hits, `0` demand misses, `0.0%` `fill_busy` stalls, `99.08%` fill utilization across `1,726` completed dot products).

## Physical Design Sign-Off Summary (OpenROAD / ORFS)

Both `scalerv_baseline` (`-DDISABLE_SAU`) and `scalerv_v2` (SAU enabled) were taken end-to-end from `rtl/src/` through OpenROAD/ORFS with **0 DRC** and **0 antenna** violations:

| Process Node | Variant | Active Area | Gate Equiv. | Std. Cells | Post-Route Fmax | VCD Power (MX8 / FL) |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| **Nangate 45 nm** (1.10 V, 35 ns) | `scalerv_baseline` | 286,093 µm² | 358.51 kGE | 175,295 | 35.38 MHz | — |
| **Nangate 45 nm** (1.10 V, 35 ns) | `scalerv_v2` (SAU) | 334,189 µm² (+16.8%) | 418.78 kGE | 202,773 | 34.70 MHz (-1.9%) | 26.65 / 30.39 mW |
| **ASAP7 7 nm** (RVT FinFET, 12 ns) | `scalerv_baseline` | 22,774 µm² | 260.34 kGE | 204,353 | 59.77 MHz (TT) | — |
| **ASAP7 7 nm** (RVT FinFET, 12 ns) | `scalerv_v2` (SAU) | 26,517 µm² (+16.4%) | 303.12 kGE | 235,789 | 59.93 MHz (TT) / 39.33 (SS) / 83.49 (FF) | 3.50 / 3.50 mW total |

*(OpenROAD synthesis and physical design scripts live in `../orfs_run/`.)*
