import json
import os
import re
import subprocess

ROOT = "/mnt/f/SCALE-RV-audit-fixes"
os.chdir(ROOT)

BIN_FULL = os.path.join(ROOT, "rtl/build/obj_full/Vscalerv_full")
BIN_NOSAU = os.path.join(ROOT, "rtl/build/obj_nosau/Vscalerv_nosau")
TB_CPP = os.path.join(ROOT, "rtl/tb/sim_scalerv_core.cpp")
CTRL_SV = os.path.join(ROOT, "rtl/src/control_unit.sv")
CORE_SV = os.path.join(ROOT, "rtl/src/scalerv_core.sv")
VEC_ROOT = os.path.join(ROOT, "rtl/vectors")

print("=== 1. Exact Custom ISA Decode (from rtl/src/control_unit.sv) ===")
with open(CTRL_SV, "r", encoding="utf-8", errors="ignore") as f:
    ctrl_lines = f.readlines()
for idx, line in enumerate(ctrl_lines, 1):
    if any(k in line for k in ["OPC_SCALE", "OPC_VMX", "OPC_VMXDOTP"]):
        start = max(0, idx - 1)
        end = min(len(ctrl_lines), idx + 18)
        print(f"--- control_unit.sv lines {start+1}-{end} ---")
        print("".join(ctrl_lines[start:end]))

print("=== 2. Exact DISABLE_SAU Behavior (from rtl/src/scalerv_core.sv) ===")
with open(CORE_SV, "r", encoding="utf-8", errors="ignore") as f:
    core_lines = f.readlines()
for idx, line in enumerate(core_lines, 1):
    if "DISABLE_SAU" in line:
        start = max(0, idx - 2)
        end = min(len(core_lines), idx + 18)
        print(f"--- scalerv_core.sv lines {start+1}-{end} ---")
        print("".join(core_lines[start:end]))

print("=== 3. Detecting sim_scalerv_core.cpp CLI Flags ===")
with open(TB_CPP, "r", encoding="utf-8", errors="ignore") as f:
    tb_text = f.read()

uses_plusargs = "+PROG=" in tb_text
print(f"Detected +PROG= style CLI: {uses_plusargs}")
if not uses_plusargs:
    m = re.search(r"int\s+main\s*\([^)]*\)\s*\{.*", tb_text, flags=re.S)
    print(m.group(0)[:2000] if m else tb_text[2500:4500])


def run_vec(binary: str, vec_name: str):
    vdir = os.path.join(VEC_ROOT, vec_name)
    if not os.path.isdir(vdir):
        return {"status": "MISSING_DIR"}
    prog = os.path.join(vdir, "prog.hex")
    data = os.path.join(vdir, "data.hex")
    expect = os.path.join(vdir, "expect.hex")
    meta = os.path.join(vdir, "meta.hex")
    if not os.path.exists(prog):
        return {"status": "MISSING_PROG"}

    if uses_plusargs:
        cmd = [binary, f"+PROG={prog}", f"+DATA={data}", f"+EXPECT={expect}", f"+META={meta}"]
    else:
        cmd = [binary, prog, data, expect, meta]

    proc = subprocess.run(cmd, capture_output=True, text=True, timeout=180)
    out = (proc.stdout + "\n" + proc.stderr).strip()

    cyc = re.search(r"cycles?\s*[:=]\s*(\d+)", out, re.I)
    inst = re.search(r"(?:inst(?:r|ructions?)?|ret(?:ired)?)\s*[:=]\s*(\d+)", out, re.I)
    errs = re.search(r"(?:err(?:or)?s?|mismatch(?:es)?)\s*[:=]\s*(\d+)", out, re.I)
    passed = ("PASS" in out.upper()) and (proc.returncode == 0)

    return {
        "rc": proc.returncode,
        "pass": passed,
        "cycles": int(cyc.group(1)) if cyc else None,
        "instructions": int(inst.group(1)) if inst else None,
        "errors": int(errs.group(1)) if errs else None,
        "raw": out[:400],
    }


targets = [
    "gemm_large_baseline_mxfp8",
    "gemm_large_mxfp8_k32",
    "gemm_large_full_lane_t36",
    "gemm_large_full_lane_t39",
    "gemm_large_full_lane_t42",
    "gemm_heldout_32x384x48_baseline_mxfp8",
    "gemm_heldout_32x384x48_mxfp8_k32",
    "gemm_heldout_32x384x48_full_lane_t39",
    "gemm_heldout_96x192x24_baseline_mxfp8",
    "gemm_heldout_96x192x24_mxfp8_k32",
    "gemm_heldout_96x192x24_full_lane_t39",
    "gemm_heldout_128x128x16_baseline_mxfp8",
    "gemm_heldout_128x128x16_mxfp8_k32",
    "gemm_heldout_128x128x16_full_lane_t39",
]

print("\n=== 4. Running Apples-to-Apples Ablation (Full SAU vs -DDISABLE_SAU) ===")
results = {}
for name in targets:
    res_full = run_vec(BIN_FULL, name)
    res_nosau = run_vec(BIN_NOSAU, name)
    results[name] = {"full_sau": res_full, "no_sau": res_nosau}
    print(
        f"{name:40s} | FULL: pass={res_full.get('pass')} cyc={res_full.get('cycles')} inst={res_full.get('instructions')} "
        f"| NOSAU: pass={res_nosau.get('pass')} cyc={res_nosau.get('cycles')} inst={res_nosau.get('instructions')}"
    )
    if res_full.get("cycles") is None:
        print("   [RAW FULL ]:", res_full.get("raw", "").replace("\n", " | "))
    if res_nosau.get("cycles") is None:
        print("   [RAW NOSAU]:", res_nosau.get("raw", "").replace("\n", " | "))

out_json = os.path.join(ROOT, "rtl_apples_to_apples_results.json")
with open(out_json, "w", encoding="utf-8") as f:
    json.dump(results, f, indent=2)
print(f"\nSaved -> {out_json}")
