# SCALE-RV RTL

The RTL is synthesizable SystemVerilog 

| File | Block |
|---|---|
| `src/scalerv_core.sv` | Top level. Holds the **Vector Control & Scheduling** sequencer and instantiates every unit below. |
| `src/control_unit.sv` | **Control Unit**: decode and dispatch for RV32I, MUL and all SCALE-RV instructions. |
| `src/scalar_core.sv` | **Scalar Core**: register file, ALU and branch unit. |
| `src/vrf.sv` | **Vector Register File** V0–V31, 256 bit, with lane write mask. |
| `src/vlsu.sv` | **Vector Load/Store Unit**: MX record / scale / FP32 transfers over a byte-serial port. |
| `src/scale_aware_unit.sv` | **Scale-Aware Unit**: two cache banks plus the predictor, with broadcast, release and demotion. |
| `src/scale_cache_bank.sv` | **Scale Cache** bank: CAM lookup, LRU, valid, busy, update-in-place, invalidation. |
| `src/scale_predictor.sv` | **Scale Predictor**: stride history, 2-bit reuse counters, prefetch candidates. |
| `src/vector_core.sv` | **Vector Core**: VMXDOTP unit plus MX quantiser. |
| `src/vmxdotp_unit.sv` | **VMXDOTP**: 32 lanes, MXFP4/MXFP8, k = 8/16/32, exact adder tree, 3-stage pipeline, FP32/BF16 accumulation, zero-block skip. |
| `src/mx_elem_decode.sv` | E2M1 / E4M3 decode to fixed point. |
| `src/fp32_add.sv` | FP32 adder, round-to-nearest-even, FTZ. |
| `src/mx_quantizer.sv` | VMX_QUANT: OCP-MX shared scale and RNE element rounding. |

Core parameters are `SC_ENTRIES`, `SCALE_CACHE`, `PREDICTOR`, `SHARED_FETCH` and `ZERO_SKIP`.

## Running

```
make vectors   # python3 gen_vectors.py  (exports vectors from the bit-exact Python model)
make unit      # tb_fp32_add, tb_vmxdotp, tb_quant, tb_scale_cache
make core      # tb_scalerv_core on every program in vectors/core_tests.txt
make sim       # all of the above
make lint      # verilator --lint-only
```

`tb_scalerv_core` loads `prog.hex` (instruction words), `data.hex` (initial data memory) and `expect.hex` (bytes expected in the output regions after the program halts). It compares those bytes and the retired-instruction count (`meta.hex`) with the Python simulator.

**Not yet simulated:** no Verilog simulator was available where this RTL was written, so these testbenches have never been run. Run `make lint` and `make sim` first. The arithmetic algorithms were cross-checked bit-exactly in Python (see the top-level README).
