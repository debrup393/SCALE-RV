import glob
import json
import os
import re
import shutil
import subprocess

ROOT = "/mnt/f/SCALE-RV-audit-fixes"
GATE_DIR = os.path.join(ROOT, "asap7_orfs", "gate_sim")
VCD_SRC = os.path.join(GATE_DIR, "gl_baseline_mxfp8.vcd")

if not os.path.exists(VCD_SRC):
    raise SystemExit(f"ERROR: Missing {VCD_SRC}")

# Adapt finish_opensta_gl_power.py directly for scalerv_baseline + gl_baseline_mxfp8.vcd
src = open(os.path.join(ROOT, "finish_opensta_gl_power.py"), "r", encoding="utf-8").read()
dst = src.replace("scalerv_v2", "scalerv_baseline")
dst = dst.replace("power_gl_${CORNER}_${MODE}.rpt", "power_gl_baseline_${CORNER}_${MODE}.rpt")
dst = dst.replace("power_gl_${CORNER}_${MODE}", "power_gl_baseline_${CORNER}_${MODE}")
dst = re.sub(r"for MODE in [^\n;]+", "for MODE in baseline_mxfp8", dst)
dst = dst.replace("asap7_7nm_gl_power_results.json", "asap7_7nm_baseline_gl_power_results.json")

out_py = os.path.join(ROOT, "finish_opensta_gl_power_baseline.py")
open(out_py, "w", encoding="utf-8").write(dst)

print("=== 1. Running OpenSTA 7nm SPEF Power on scalerv_baseline (TT & FF) ===")
subprocess.run(["python3", out_py], cwd=ROOT, check=True)

print("\n=== 2. Parsed scalerv_baseline 7nm SPEF Power ===")
parsed_all = {}
for rpt in sorted(glob.glob(os.path.join(GATE_DIR, "power_gl_baseline_*.rpt"))):
    txt = open(rpt, "r", encoding="utf-8", errors="ignore").read()
    m = re.search(
        r"^Total\s+([0-9.eE+-]+)\s+([0-9.eE+-]+)\s+([0-9.eE+-]+)\s+([0-9.eE+-]+)",
        txt,
        flags=re.MULTILINE,
    )
    if m:
        i_mw = float(m.group(1)) * 1e3
        s_mw = float(m.group(2)) * 1e3
        l_mw = float(m.group(3)) * 1e3
        t_mw = float(m.group(4)) * 1e3
        key = os.path.basename(rpt).replace(".rpt", "")
        parsed_all[key] = {
            "internal_mw": round(i_mw, 4),
            "switching_mw": round(s_mw, 4),
            "dynamic_mw": round(i_mw + s_mw, 4),
            "leakage_mw": round(l_mw, 4),
            "total_mw": round(t_mw, 4),
        }
        print(f"  {key}: Int={i_mw:.4f} mW | Sw={s_mw:.4f} mW | Dyn={i_mw+s_mw:.4f} mW | Leak={l_mw:.4f} mW | Total={t_mw:.4f} mW")

with open(os.path.join(ROOT, "asap7_7nm_baseline_gl_power_results.json"), "w", encoding="utf-8") as f:
    json.dump(parsed_all, f, indent=2)

print("\n=== 3. Running Figures & Tables Stage ===")
subprocess.run(["python3", "fix_all_deepreview_major.py", "--stage", "figs,tables"], cwd=ROOT, check=True)
