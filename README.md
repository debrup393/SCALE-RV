# SCALE-RV: A Scale-Aware RISC-V Vector Architecture for Outlier-Resilient Mixed-Precision Microscaling LLM Inference

**Authors:** Debrup Sengupta\*, Iswar Patra, Shridipa Dhar,  Mainak Bandyopadhyay, Gaurav Kunwar and Pushkar Kishore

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
| Active Area  | 286,093 | 334,189 (+16.8%) | 22,774 | 26,517 (+16.4%) |
| **Gate Equivalents (kGE)** | 358.51 | 418.78 (+60.27) | 260.34 | 303.12 (+42.78) |
| **Standard Cell Count** | 175,295 | 202,773 (+15.7%) | 204,353 | 235,789 (+15.4%) |
| **Nominal Fmax (TT)** | 35.38 MHz | 34.70 MHz -1.92% | 59.77 MHz | **59.93 MHz (+0.27%)** |
| **Worst / Fast Fmax(SS / FF)** | -- | -- | 39.37 / 83.20 MHz | **39.33 / 83.49 MHz** |
| **Post-Route Hold Slack (TT / SS / FF)** | -- | -- | Positive | **+51.1 / +75.3 / +34.6 ps** |
| **VCD Dynamic Power (MX8 / FL)** | -- | 26.65 / 30.39 mW | -- | **3.47 / 3.47 mW** (3.50 mW total) |
| **DRC / Antenna / IR Drop** | 0 / 0 / OK | **0 / 0 / 0.02%** | 0 / 0 / 0.21 mV | **0 / 0 / 0.20 mV** |

- **12.60 times** active silicon area shrink from 45 nm to 7 nm with virtually invariant SAU overhead (+16.8% vs. +16.4%).
- **7.68 times** nominal dynamic power reduction at 7 nm TT under 12 ns clock-aligned Verilator VCD traces (0 `STA-1452` warnings).

### RTL Runtime & SAU Efficiency

Verified via bit-exact Verilator 5.032 simulations (0 byte mismatches vs. golden software reference) and 24,997-cycle post-route VCD traces:

- **Scale-Cache Efficiency:** **100.0% hit rate** across 3,454 lookups, **0 demand misses**, **0.0% `fill_busy` stalls**, and **99.08%–100.0%** fill utilization.
- **Dynamic Instruction Reduction:** **13.2%–19.5%** fewer retired RISC-V instructions across `gemm_large` and three held-out matrix shapes (`32x384x48`, `96x192x24`, `128x128x16`).
- **$F_{\max}$-Adjusted Net Wall-Clock Speedup (vs. SAU-Free Baseline):**
  - `gemm_large` (t=3.9): 1.045 times (45 nm) / **1.068 times** (7 nm TT), and **1.201 times** vs. uniform `MXFP8`.
  - Transformer Layer: **1.150 times** (45 nm) / **1.176 times** (7 nm TT).
  - CNN Layer: **1.151 times** (45 nm) / **1.177times** (7 nm TT).

### Six-LLM Quantization Fidelity (Five Model Families)

Evaluated across `Qwen2.5-1.5B`, `Qwen3-1.7B-Base`, `SmolLM2-1.7B`, `Llama-3.2-1B`, `Gemma-3-1B`, and `OLMo-2-1B` on WikiText-2 (non-overlapping 2,048-token windows) and 0-shot `lm-evaluation-harness` benchmarks (PIQA, ARC-Easy, WinoGrande):

| Policy (6-Model Mean) | W / A Bits | Weight BW vs. MXFP8 | WikiText-2 PPL (downarrow) | PIQA | ARC-Easy | WinoGrande | 3-Task Avg. uparrow | Delta BF16 |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| BF16 (Reference) | 16.00 / 16.00 | -- | 10.00 | 75.63 | 72.90 | 63.01 | 70.51 | -- |
| Uniform MXFP8 | 8.25 / 8.25 | Baseline | 10.24 | 75.30 | 72.90 | 62.51 | 70.24 | -0.27 |
| Uniform MXFP4 | 4.25 / 4.25 | -48.5% | 20.25 | 69.15 | 64.75 | 57.39 | 63.76 | -6.75 |
| Fair Baseline (Weight-Only $t=3.9$) | 4.27 / 4.25 | -48.3% | 16.75 | 70.29 | 66.13 | 57.66 | 64.69 | $-5.82$ |
| **SCALE-RV (`full_lane`, t=3.9)** | **4.27 / 5.12** | -48.3% | **12.98** | **72.67** | **69.43** | **59.95** | **67.35** | -3.17 |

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

## Architecture & Evaluation Figures

### 1. Block-Granular Quantization & Custom RISC-V ISA (`fig_arch_part1_quant_isa`)

![SCALE-RV Block-Granular Quantization and Custom RISC-V ISA](fig_arch_part1_quant_isa.png)  
*[Vector PDF version](fig_arch_part1_quant_isa.pdf)*

* **Crest-Factor Gating ($t = 3.9$):** Evaluates $\rho(\mathbf{b}_j) = \frac{\max_{1 \le i \le k} |b_{j,i}|}{\sqrt{\frac{1}{k}\sum_{i=1}^{k} b_{j,i}^2}}$ over $k = 32$ contiguous `BF16` elements. Blocks with $\rho(\mathbf{b}_j) \le 3.9$ remain in `MXFP4` (`E2M1`, 4.25 effective bits/element with shared `E8M0` scale), while outlier-heavy blocks with $\rho(\mathbf{b}_j) > 3.9$ promote to `MXFP8` (`E4M3`, 8.25 effective bits/element), achieving $4.27$ weight bits and $5.12$ activation bits on average and cutting off-chip weight traffic by **48.3%** vs. uniform `MXFP8`.
* **Custom `custom-0` / `custom-1` Instructions:** Adds `sc.cfg` (configures stride registers $S_{\mathrm{A}}, S_{\mathrm{B}}$), `sc.inv.all` / `sc.inv.rng` (full scale-cache flush or address-range invalidation $[a_{\mathrm{lo}}, a_{\mathrm{hi}}]$), and `vmxdotp.dyn` (mixed `MX4`/`MX8` dot-product accumulate).

---

### 2. Mixed-Precision Vector Core & Scale-Aware Unit (`fig_arch_part2_core_sau`)

![SCALE-RV 32-Lane Vector Engine and Scale-Aware Unit](fig_arch_part2_core_sau.png)  
*[Vector PDF version](fig_arch_part2_core_sau.pdf)*

* **32-Lane Vector Datapath:** Reads operands from the Vector Register File (`v1` activations, `v2` weights, `v4` `FP32` accumulator), dynamically unpacks `E2M1` (4-bit) or `E4M3` (8-bit) lanes via the format selector $m_j$, runs 32 parallel dot-product multipliers and an adder tree, and shifts/accumulates into `FP32` using $2^{X_{\mathrm{A}} + X_{\mathrm{B}} - 254}$.
* **Scale-Aware Unit (`u_sau`):** Pairs a stride prefetcher ($A_{\mathrm{pf}} = A_{\mathrm{obs}} + S_{\mathrm{A,B}}$) and range/full invalidation logic with a demand-prioritized fill arbiter feeding a dual-bank `E8M0` scale cache (`Bank 0` for $X_{\mathrm{A}}$, `Bank 1` for $X_{\mathrm{B}}$) and pinned broadcast handshake (`bc_valid` / `bc_release`) so scales stay resident without stalling MAC lanes.

---

### 3. Multi-Node ASIC Sign-Off, RTL VCD & 6-LLM Evaluation (`fig_arch_part3_signoff_eval`)

![SCALE-RV ASIC Sign-Off, Verilator VCD, and Multi-LLM Evaluation Flow](fig_arch_part3_signoff_eval.png)  
*[Vector PDF version](fig_arch_part3_signoff_eval.pdf)*

* **Track 1 — OpenROAD ASIC Flow (45 nm & 7 nm):** Synthesizes, places, routes, and runs multi-corner STA on Nangate 45 nm (`334,189 um^2`, `34.70 MHz`, 0 DRC) and ASAP7 7 nm FinFET (`26,517 um^2`, `59.93 MHz` TT, `3.47 mW` dynamic power under 12 ns clock-aligned VCD), achieving **12.60x** area scaling, **1.73x** higher $F_{\max}$, and **7.68x** lower dynamic power.
* **Track 2 — Verilator RTL & VCD Runtime:** Verifies bit-exact matrix and layer execution with a **100.0%** scale-cache hit rate (0 demand misses, 0.0% stalls), **-13.2% to -19.5%** dynamic instruction reduction, and $F_{\max}$-adjusted net wall-clock speedups of **1.045x--1.151x** (45 nm) and **1.068x--1.177x** (7 nm TT).
* **Track 3 — Cross-Family LLM Evaluation:** Evaluates six open-weight LLMs across five families (`Qwen2.5-1.5B`, `Qwen3-1.7B-Base`, `SmolLM2-1.7B`, `Llama-3.2-1B`, `Gemma-3-1B`, `OLMo-2-1B`) at $t = 3.9$, cutting mean WikiText-2 perplexity from **20.25** (`MXFP4`) to **12.98** and lifting mean zero-shot accuracy by **+3.58 percentage points** (up to **+7.72** points on `SmolLM2-1.7B`).

---

### 4. Multi-LLM Pareto Frontier & Physical Layout Comparisons

![Cross-Model Pareto Frontier](fig_pareto_6models.png)  
*[Vector PDF version](fig_pareto_6models.pdf)* — Shows the 6-model bitwidth-versus-accuracy Pareto curve and per-model zero-shot accuracy gains of `SCALE-RV` ($t = 3.9$) over uniform `MXFP4` and weight-only `Fair Baseline` across all six LLMs.

![45 nm Physical Layout Comparison](fig_layout_comparison.png)  
*[Vector PDF version](fig_layout_comparison.pdf)* — Compares post-route physical layouts between the SAU-free baseline and full `SCALE-RV` core on Nangate 45 nm (`334,189 um^2` vs. `286,093 um^2`, `34.70 MHz`, `0` DRC).

![7 nm ASAP7 Side-by-Side Layout Comparison](scalerv_7nm_side_by_side.png)
<sub><a href="scalerv_7nm_side_by_side_compressed.pdf">Compressed PDF</a> &mdash; Post-route ASAP7 7 nm RVT FinFET layouts: scalerv_v2 (26,517 &mu;m<sup>2</sup>, 303.12 kGE) vs. scalerv_baseline (22,774 &mu;m<sup>2</sup>, 260.34 kGE), +16.43% area, 0 DRC/antenna violations, 59.93 MHz TT F<sub>max</sub>, and 3.50 mW total 12 ns VCD power.</sub>

---

## License

This project is released under the **MIT License**. Please refer to the repository license file or contact the corresponding author (`debrups393@gmail.com`) regarding academic and research use.

## Authors & Contributors

- Debrup Sengupta ([@debrup393](https://github.com/debrup393))
- Iswar Patra ([@Ishwarpatra](https://github.com/Ishwarpatra))
- Shridipa Dhar ([@Shridipa](https://github.com/Shridipa))
- Mainak Bandyopadhyay (Kalinga Institute of Industrial Technology)
- Pushkar Kishore (Kalinga Institute of Industrial Technology)

## Running the Full End-to-End Pipeline

Use the steps below from the repository root (`SCALE-RV-audit-fixes`) to reproduce the complete `SCALE-RV` evaluation suite after the results sections.

### 1. Environment Setup
* Create and activate a Python 3.10 environment with `torch`, `numpy`, `matplotlib`, and `lm-eval` (`lm-evaluation-harness`) for model quantization and zero-shot benchmarks.
* Install **Verilator** (5.032) for bit-exact RTL simulation and **OpenROAD / ORFS** (with **OpenSTA**) if re-running Nangate 45 nm or ASAP7 7 nm synthesis, place-and-route, and gate-level power analysis.

### 2. Full-Layer Ablations, Predictor Check, and Roofline Scaling
* Run the workload ablation and energy-sensitivity export (`export_ablation.py` / `build_ablation_and_power.sh`) to generate `rtl/build/pnr_reports/ablation_by_workload.json`, `energy_sensitivity.json`, and `rtl/build/synth_reports/table_ablation.tex`.
* Run `scripts/predictor_ablation.py` to compare `SCALE_CACHE=1` + `SHARED_FETCH=1` (`PREDICTOR=0` default) against `no-cache`, `no-pred`, and `all-off` across the `TinyTransformer`, `TinyCNN`, `MLP`, and `64x256x64` GEMM workloads.
* Run `analyze_roofline_scaling.py` and `regenerate_fig6_roofline_lmhead.py` to generate the multi-core decode roofline projections (`fig_roofline_scaling.pdf` / `.png`) across 1–64 cores for Edge LPDDR5 (`59.93 MHz`) and Server HBM3 (`1.0 GHz`), including unquantized `BF16` `lm_head` traffic and the `6.93%` measured RTL duty-cycle curve.

### 3. Bit-Exact Verilator RTL & Real LLM Operand Verification
* Run `run_real_llm_rtl_verification.py` and `run_apples_to_apples_rtl.py` to compile `scalerv_core.sv`, `vmxdotp_unit.sv`, and `control_unit.sv` in Verilator, verify 0-bit-error golden match on `Qwen2.5-1.5B` tiles and GEMM benchmarks, and collect cycle/instruction/VCD counters.
* Run `fix_fig3_box_alignment.py` and `generate_scalerv_figures.py` to regenerate architecture and sign-off figures (`fig_arch_part1_quant_isa.*`, `fig_arch_part2_core_sau.*`, `fig_arch_part3_signoff_eval.*`).

### 4. Six-LLM Quantization and Zero-Shot Evaluation
* Run `run_multimodel_sota_pareto.py`, `eval_mxfp6_nvfp4_and_sweep.py`, and `make_llm_eval_tables.py` to evaluate the 1B–1.7B model suite (`Qwen2.5-1.5B`, `Qwen3-1.7B-Base`, `SmolLM2-1.7B`, `Llama-3.2-1B`, `Gemma-3-1B`, `OLMo-2-1B`) at crest-factor threshold `t = 3.9` on WikiText-2 perplexity, PIQA, ARC-Easy, WinoGrande, and ARC-Challenge, and compile the summary tables (`multimodel_5llm_results.json`, `multimodel_extended_baselines.json`, `deepreview_llm_results.json`).
