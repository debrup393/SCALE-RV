"""
Validate the paper-style VMXDOTP model against the paper's headline speedup over software emulation.

The "Paper VMXDOTP model" row of exp_quantitative_baselines.py is our own Python model of
Wipfli et al. (DATE 2026), not their hardware.  The paper reports a speedup of its VMXDOTP kernel
over RVV software emulation of the MX dot product (about 7.0x, as quoted in the review; the paper
PDF is not in this repository, so the figure and its exact conditions are NOT verified here).

This script runs the same 64x256x64 GEMM harness as exp_quantitative_baselines.py for
  * software emulation (codegen mode "sw-emulation": plain RVV-style FP32 vector ops, no vmxdotp)
  * the paper-style model (codegen mode "vmxdotp-paper", PAPER_CFG)
  * SCALE-RV Static (codegen mode "scale-rv", default config), for context
in MXFP8 and MXFP4, under ideal and RTL-calibrated timing, and reports
speedup = cycles(sw-emulation) / cycles(paper model) next to the published figure.

A sensitivity sweep varies the assumed cost of the FP32 vector ops in the emulation (they are not
in the RTL, so their RTL-timing wait states are assumptions).

Output: rtl/build/pnr_reports/paper_model_validation.json
"""
from __future__ import annotations

import json
import sys
from pathlib import Path

import numpy as np

REPO_ROOT = Path(__file__).resolve().parent.parent
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))

from exp_quantitative_baselines import (  # noqa: E402  same harness, operands and addresses
    A_ADDR, B_ADDR, K, M, N, PAPER_CFG, TIMINGS, Y_ADDR, _operands,
)
from scalerv.compiler.codegen import generate_gemm  # noqa: E402
from scalerv.compiler.ir import Precision  # noqa: E402
from scalerv.compiler.scale_mgmt import plan_scales  # noqa: E402
from scalerv.config import SCALERVConfig  # noqa: E402
from scalerv.core.processor import SCALERVProcessor  # noqa: E402
from scalerv.mx import mx_matmul_reference, quantize  # noqa: E402

PAPER_SPEEDUP_VS_SW = 7.0          # as quoted in the review; not verifiable from this repo
SW_CFG = dict(enable_scale_cache=False, enable_predictor=False, enable_shared_scale_fetch=False,
              enable_zero_skip=False, model_sw_emulation=True)
K_BLOCK = 32
FORMATS = ("mxfp8", "mxfp4")
OUT = REPO_ROOT / "rtl" / "build" / "pnr_reports" / "paper_model_validation.json"


def run(fmt: str, mode: str, cfg_kw: dict, timing: str, rtl_vfp_wait: int | None = None) -> dict:
    cfg = SCALERVConfig().with_(timing_model=timing, **cfg_kw)
    prec = Precision(fmt, K_BLOCK, "fp32")
    A, B = _operands()
    qa, qb = quantize(A, fmt, K_BLOCK), quantize(B, fmt, K_BLOCK)
    plan = plan_scales(M, K, N, prec, cfg, True)
    asm = generate_gemm("gemm", M, K, N, prec, plan, A_ADDR, B_ADDR, Y_ADDR, mode)
    proc = SCALERVProcessor(cfg)
    if rtl_vfp_wait is not None:
        proc.RTL_VFP_WAIT = rtl_vfp_wait
    proc.mem.host_write(A_ADDR, qa.to_bytes())
    proc.mem.host_write(B_ADDR, qb.to_bytes())
    proc.load_program(asm)
    before = proc.snapshot()
    proc.run(max_instructions=50_000_000)
    d = SCALERVProcessor.delta(proc.snapshot(), before)
    Y = proc.mem.host_read(Y_ADDR, M * N * 4)
    Y = np.frombuffer(Y, dtype=np.float32).reshape(M, N)
    ref = mx_matmul_reference(qa, qb, zero_skip=False)
    rel_err = float(np.max(np.abs(Y - ref)) / max(float(np.max(np.abs(ref))), 1e-30))
    return {"cycles": int(d["cycles"]), "instructions": int(d["instructions"]),
            "uses_vmxdotp": int(d["ops"].get("vmxdotp", 0)) > 0, "max_rel_err_vs_reference": rel_err}


def main() -> None:
    block_pairs = M * N * (K // K_BLOCK)
    rows = []
    print(f"GEMM {M}x{K}x{N}, k={K_BLOCK}, {block_pairs:,} block pairs.  "
          f"Published VMXDOTP speedup over software emulation: {PAPER_SPEEDUP_VS_SW}x (unverified)")
    hdr = f"{'fmt':<6} {'timing':<6} {'sw cyc':>10} {'paper cyc':>10} {'S-RV cyc':>10} | {'paper/sw':>8} {'vs 7.0x':>8} | {'S-RV/sw':>7}"
    print(hdr)
    print("-" * len(hdr))
    for fmt in FORMATS:
        for tm in TIMINGS:
            sw = run(fmt, "sw-emulation", SW_CFG, tm)
            pap = run(fmt, "vmxdotp-paper", PAPER_CFG, tm)
            srv = run(fmt, "scale-rv", {}, tm)
            assert not sw["uses_vmxdotp"] and pap["uses_vmxdotp"]
            sp = sw["cycles"] / pap["cycles"]
            rec = {
                "format": fmt, "timing": tm,
                "sw_emulation": sw, "paper_model": pap, "scale_rv_static": srv,
                "sw_instr_per_block_pair": round(sw["instructions"] / block_pairs, 3),
                "paper_instr_per_block_pair": round(pap["instructions"] / block_pairs, 3),
                "speedup_paper_model_vs_sw": round(sp, 3),
                "speedup_scale_rv_vs_sw": round(sw["cycles"] / srv["cycles"], 3),
                "scale_rv_vs_paper_model": round(pap["cycles"] / srv["cycles"], 3),
                "published_speedup_vs_sw": PAPER_SPEEDUP_VS_SW,
                "ratio_to_published": round(sp / PAPER_SPEEDUP_VS_SW, 3),
            }
            rows.append(rec)
            print(f"{fmt:<6} {tm:<6} {sw['cycles']:>10,} {pap['cycles']:>10,} {srv['cycles']:>10,} | "
                  f"{sp:>7.2f}x {sp / PAPER_SPEEDUP_VS_SW:>7.2f}  | {rec['speedup_scale_rv_vs_sw']:>6.2f}x")

    # Sensitivity: assumed cost of the emulation's FP32 vector ops.
    sens = []
    for fmt in FORMATS:
        pap = {tm: run(fmt, "vmxdotp-paper", PAPER_CFG, tm)["cycles"] for tm in TIMINGS}
        for lat in (1, 4, 8):
            c = run(fmt, "sw-emulation", dict(SW_CFG, vfp_latency=lat), "ideal")["cycles"]
            sens.append({"format": fmt, "timing": "ideal", "param": "vfp_latency", "value": lat,
                         "sw_cycles": c, "speedup_paper_model_vs_sw": round(c / pap["ideal"], 3)})
        for wait in (1, 4, 10):
            c = run(fmt, "sw-emulation", SW_CFG, "rtl", rtl_vfp_wait=wait)["cycles"]
            sens.append({"format": fmt, "timing": "rtl", "param": "RTL_VFP_WAIT", "value": wait,
                         "sw_cycles": c, "speedup_paper_model_vs_sw": round(c / pap["rtl"], 3)})
    print("\nSensitivity (paper model / sw emulation):")
    for s in sens:
        print(f"  {s['format']:<6} {s['timing']:<5} {s['param']}={s['value']:<3} -> {s['speedup_paper_model_vs_sw']:.2f}x")

    out = {
        "gemm": {"M": M, "K": K, "N": N, "k": K_BLOCK, "block_pairs": block_pairs},
        "published": {
            "speedup_vs_software_emulation": PAPER_SPEEDUP_VS_SW,
            "source": "Wipfli et al., DATE 2026, as quoted in the review",
            "verified_in_repo": False,
            "note": "paper PDF not in the repository; format, kernel size and hardware conditions of the "
                    "7.0x figure are not checked. The paper's hardware is Spatz (GF 12 nm, VLEN-agnostic, "
                    "FP8 packs 2x the elements of FP16, FP4 4x); ours is a fixed 256-bit model.",
        },
        "sw_emulation_sequence_per_block_pair": [
            "vmx.ld.b (plain vle8 of the packed elements; shared scale fetch off)",
            "lbu sb; add (sa-127)+sb; slli 23; vmv.v.x -> 2^(sa+sb-254) broadcast as FP32",
            "4x vfcvt.mx (MX element -> FP32, 8 lanes each)",
            "vfmul.vv + 3x vfmacc.vv (a .* b with resident decoded A)",
            "vfmacc.vv acc, prod, scale",
            "per output and K tile: 1x vfredusum into the output lane",
        ],
        "assumptions": {
            "fp32_vector_width_lanes": 8,
            "ideal_vfp_latency": SCALERVConfig().vfp_latency,
            "ideal_vcvt_latency": SCALERVConfig().vcvt_latency,
            "rtl_vfp_wait": SCALERVProcessor.RTL_VFP_WAIT,
            "rtl_vcvt_wait": SCALERVProcessor.RTL_VCVT_WAIT,
            "hardware_fp8_fp4_to_fp32_convert": True,
            "accumulator_forwarding_for_vfmacc": True,
            "nan_and_scale_range_handling": "not emitted (lower bound on emulation cost)",
            "a_tile_blocks_resident": 4,
        },
        "rows": rows,
        "sensitivity": sens,
    }
    OUT.parent.mkdir(parents=True, exist_ok=True)
    OUT.write_text(json.dumps(out, indent=2) + "\n", encoding="utf-8")
    print(f"\nSaved JSON -> {OUT}")


if __name__ == "__main__":
    main()
