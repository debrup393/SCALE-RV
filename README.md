# SCALE-RV: A Scale-Aware RISC-V Vector Architecture for Outlier-Resilient Mixed-Precision Microscaling LLM Inference

**Authors:** Debrup Sengupta\*, Iswar Patra, Shridipa Dhar, and Mainak Bandyopadhyay  
**Affiliation:** Kalinga Institute of Industrial Technology (KIIT), Bhubaneswar, Odisha, India  
**Contact:** `debrups393@gmail.com`

---

## Overview

Autoregressive Large Language Model (LLM) decoding is bottlenecked by off-chip memory bandwidth and DRAM data-movement energy. While the Open Compute Project (OCP) Microscaling (MX) v1.0 standard defines compact 4-bit formats (`MXFP4`, 4.25 bits/element), uniform 4-bit quantization suffers sharp perplexity and reasoning degradation due to heavy-tailed weight and activation outliers. Conversely, uniform `MXFP8` (8.25 bits/element) preserves accuracy but forfeits nearly half of the achievable compression.

**SCALE-RV** resolves this trade-off via hardware--software co-design:
- **Algorithmic Plane (Crest-Factor Mixed Precision):** Slices tensors along the contraction dimension into $k=32$ OCP MX blocks and checks each block's peak-to-RMS **crest factor** against a single universal threshold ($t=3.9$). Normal blocks stay in compact `MXFP4 (E2M1)`, while outlier-dominated blocks dynamically promote to `MXFP8 (E4M3)`—requiring no calibration dataset, offline training, or $O(d \log d)$ online rotations.
- **Hardware Plane (Scale-Aware Unit, SAU):** Integrates `scale_aware_unit` (`u_sau`) into `scalerv_core.sv` with a dual-bank `E8M0` scale cache, a demand-first priority arbiter, a programmable stride-aware scale prefetcher, full/range cache invalidation, and a non-blocking pinned scale-broadcast bus feeding a 32-lane mixed-precision vector engine.
- **Exact Hardware Ablation (`-DDISABLE_SAU`):** Both the full core (`scalerv_v2`) and the SAU-free baseline (`scalerv_baseline`) synthesize from the exact same SystemVerilog RTL via a single compile-time guard, isolating the exact physical area, timing, and runtime impact of the SAU.

---

## Key Results

### Cross-Node ASIC Sign-Off (45 nm & 7 nm)

Implemented end-to-end from SystemVerilog RTL to GDSII via **OpenROAD/ORFS** with **0 DRC** and **0 Antenna** violations on both Nangate 45 nm planar CMOS ($V_{DD}=1.10\,\text{V}$, $T_{\text{clk}}=35.0\,\text{ns}$) and ASAP7 7 nm 7.5-track RVT FinFET ($T_{\text{clk}}=12{,}000\,\text{ps}$):

| Metric | 45 nm Base (`-DDISABLE_SAU`) | 45 nm `scalerv_v2` (SAU) | 7 nm Base (`-DDISABLE_SAU`) | 7 nm `scalerv_v2` (SAU) |
| :--- | :---: | :---: | :---: | :---: |
| **Active Area ($\mu\text{m}^2$)** | 286,093 | 334,189 (+16.8%) | 22,774 | 26,517 (+16.4%) |
| **Gate Equivalents (kGE)** | 358.51 | 418.78 (+60.27) | 260.34 | 303.12 (+42.78) |
| **Standard Cell Count** | 175,295 | 202,773 (+15.7%) | 204,353 | 235,789 (+15.4%) |
| **Nominal $F_{\max}$ (TT)** | 35.38 MHz | 34.70 MHz ($-1.92\%$) | 59.77 MHz | **59.93 MHz (+0.27%)** |
| **Worst / Fast $F_{\max}$ (SS / FF)** | -- | -- | 39.37 / 83.20 MHz | **39.33 / 83.49 MHz** |
| **Post-Route Hold Slack (TT / SS / FF)** | -- | -- | Positive | **+51.1 / +75.3 / +34.6 ps** |
| **VCD Dynamic Power (MX8 / FL)** | -- | 26.65 / 30.39 mW | -- | **3.47 / 3.47 mW** (3.50 mW total) |
| **DRC / Antenna / IR Drop** | 0 / 0 / OK | **0 / 0 / 0.02%** | 0 / 0 / 0.21 mV | **0 / 0 / 0.20 mV** |

- **12.60 times** active silicon area shrink from 45 nm to 7 nm with virtually invariant SAU overhead (+16.8% vs. +16.4%).
- **7.68 times** nominal dynamic power reduction at 7 nm TT under 12 ns clock-aligned Verilator VCD traces (0 `STA-1452` warnings).

### RTL Runtime & SAU Efficiency

Verified via bit-exact Verilator 5.032 simulations (0 byte mismatches vs. golden software reference) and 24,997-cycle post-route VCD traces:

- **Scale-Cache Efficiency:** **100.0% hit rate** across 3,454 lookups, **0 demand misses**, **0.0% `fill_busy` stalls**, and **99.08%–100.0%** fill utilization.
- **Dynamic Instruction Reduction:** **13.1%–19.5%** fewer retired RISC-V instructions across `gemm_large` and three held-out matrix shapes (`32x384x48`, `96x192x24`, `128x128x16`).
- **$F_{\max}$-Adjusted Net Wall-Clock Speedup (vs. SAU-Free Baseline):**
  - `gemm_large` (t=3.9): 1.045 times (45 nm) / **1.068 times** (7 nm TT), and **1.201 times** vs. uniform `MXFP8`.
  - Transformer Layer: **1.150 times** (45 nm) / **1.176 times** (7 nm TT).
  - CNN Layer: **1.151 times** (45 nm) / **1.177times** (7 nm TT).

### Six-LLM Quantization Fidelity (Five Model Families)

Evaluated across `Qwen2.5-1.5B`, `Qwen3-1.7B-Base`, `SmolLM2-1.7B`, `Llama-3.2-1B`, `Gemma-3-1B`, and `OLMo-2-1B` on WikiText-2 (non-overlapping 2,048-token windows) and 0-shot `lm-evaluation-harness` benchmarks (PIQA, ARC-Easy, WinoGrande):

| Policy (6-Model Mean) | W / A Bits | Weight BW vs. MXFP8 | WikiText-2 PPL ($\downarrow$) | PIQA | ARC-Easy | WinoGrande | 3-Task Avg. ($\uparrow$) | $\Delta$ BF16 |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| BF16 (Reference) | 16.00 / 16.00 | -- | 10.00 | 75.63 | 72.90 | 63.01 | 70.51 | -- |
| Uniform MXFP8 | 8.25 / 8.25 | Baseline | 10.24 | 75.30 | 72.90 | 62.51 | 70.24 | $-0.27$ |
| Uniform MXFP4 | 4.25 / 4.25 | $-48.5\%$ | 20.25 | 69.15 | 64.75 | 57.39 | 63.76 | $-6.75$ |
| Fair Baseline (Weight-Only $t=3.9$) | 4.27 / 4.25 | $-48.3\%$ | 16.75 | 70.29 | 66.13 | 57.66 | 64.69 | $-5.82$ |
| **SCALE-RV (`full_lane`, $t=3.9$)** | **4.27 / 5.12** | **$-48.3\%$** | **12.98** | **72.67** | **69.43** | **59.95** | **67.35** | **$-3.17$** |

- Recovers **53.1%** of the entire MXFP4-to-BF16 accuracy gap (**+3.58 points** mean; up to **+7.72 points** on `SmolLM2-1.7B`) using only **29.3%** of BF16's bitwidth.

---

## Custom RISC-V ISA Extensions

Mapped cleanly into reserved RISC-V `custom-0` and `custom-1` opcode spaces:

| Mnemonic | Opcode / `funct3` | Operands | Function |
| :--- | :--- | :--- | :--- |
| `sc.cfg` | `custom-0` / `000` | `rs1, rs2, imm7` | Configure activation/weight scale strides and SAU flags |
| `sc.inv.all` | `custom-0` / `001` | -- | Flush both `E8M0` scale cache banks |
| `sc.inv.rng` | `custom-0` / `010` | `rs1, rs2` | Range-invalidate cached scale tags in `[rs1, rs2]` |
| `vmxdotp.4` | `custom-1` / `000` | `vd, vs1, vs2` | 32-element static `MXFP4 (E2M1)` dot product |
| `vmxdotp.8` | `custom-1` / `001` | `vd, vs1, vs2` | 32-element static `MXFP8 (E4M3)` dot product |
| `vmxdotp.dyn` | `custom-1` / `010` | `vd, vs1, vs2` | Dynamic mode-bit `MXFP4/MXFP8` MAC with SAU broadcast |

---

## Environment & Reproducibility

- **Host Platform:** Windows 11 + Ubuntu WSL2, NVIDIA RTX A1000 (8 GB VRAM)
- **RTL Simulation:** Verilator 5.032 (`obj_full` vs. `obj_nosau` compiled with `-DDISABLE_SAU`)
- **ASIC Physical Design Flow:** `openroad/orfs:latest` (Docker), Yosys, RePlAce, TritonCTS, TritonRoute, OpenRCX, OpenSTA, KLayout
- **PDKs:** Nangate 45 nm Open Cell Library & ASAP7 7 nm 7.5-track RVT FinFET
- **LLM Evaluation:** Python, PyTorch (CUDA), Hugging Face `transformers >= 4.51.0`, `lm-evaluation-harness`

```bash
git clone [https://github.com/debrup393/SCALE-RV.git](https://github.com/debrup393/SCALE-RV.git)
cd SCALE-RV
```

---

## License

Please refer to the repository license file or contact the corresponding author (`debrups393@gmail.com`) regarding academic and research use.

## Authors & Contributors

* **Debrup Sengupta** ([@debrup393](https://github.com/debrup393))
* **Iswar Patra** ([@Ishwarpatra](https://github.com/Ishwarpatra))
* **Shridipa Dhar** ([@Shridipa](https://github.com/Shridipa))
