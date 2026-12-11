import glob
import os
import subprocess

ROOT = "/mnt/f/SCALE-RV-audit-fixes"
GL_DIR = os.path.join(ROOT, "asap7_orfs/gate_sim")
os.chdir(ROOT)

print("=== 1. Checking Existing Gate-Level VCDs & Previous Error Log ===")
for p in sorted(glob.glob(os.path.join(GL_DIR, "gl_*.vcd"))):
    sz_mb = os.path.getsize(p) / (1024 * 1024)
    print(f"  VCD: {os.path.basename(p)} ({sz_mb:.2f} MB)")

prev_rpts = sorted(glob.glob(os.path.join(GL_DIR, "power_gl_*.rpt")))
if prev_rpts:
    print(f"\n--- Last 20 lines of previous log ({os.path.basename(prev_rpts[0])}) ---")
    with open(prev_rpts[0], "r", encoding="utf-8", errors="ignore") as f:
        print("".join(f.readlines()[-20:]))

print("\n=== 2. Running OpenSTA Gate-Level Power (TT & FF Corners) ===")
docker_cmd = r'''
set -uo pipefail
cd /OpenROAD-flow-scripts/flow

ODB=/work/asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.odb
SPEF=$(ls /work/asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.spef /work/asap7_orfs/work/results/asap7/scalerv_baseline/base/*.spef 2>/dev/null | head -n 1 || true)
SDC=$(ls /work/asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.sdc /work/asap7_orfs/scalerv_baseline/constraint.sdc /work/asap7_orfs/work/results/asap7/scalerv_baseline/base/*.sdc 2>/dev/null | head -n 1 || true)

echo "ODB : $ODB"
echo "SPEF: $SPEF"
echo "SDC : $SDC"

if [[ ! -f "$ODB" || -z "$SPEF" || -z "$SDC" ]]; then
  echo "ERROR: Missing ODB, SPEF, or SDC file."
  exit 1
fi

for CORNER in TT FF; do
  LIBS=""
  for GRP in AO INVBUF OA SIMPLE SEQ; do
    F=$(ls /OpenROAD-flow-scripts/flow/platforms/asap7/lib/NLDM/asap7sc7p5t_${GRP}_RVT_${CORNER}_nldm_*.lib* 2>/dev/null | head -n 1 || true)
    if [[ -n "$F" ]]; then
      LIBS="$LIBS $F"
    fi
  done
  echo "Corner $CORNER libs: $LIBS"

  for MODE in baseline_mxfp8; do
    VCD="/work/asap7_orfs/gate_sim/gl_${MODE}.vcd"
    SCALED="/tmp/gl_${MODE}_12ns.vcd"
    if [[ ! -s "$VCD" ]]; then
      echo "ERROR: Missing or empty $VCD"
      continue
    fi

    # Properly rewrite single- or multi-line $timescale ... $end and detect exact VCD scope
    SCOPE=$(python3 - "$VCD" "$SCALED" << 'PY'
import sys

vcd_in, vcd_out = sys.argv[1], sys.argv[2]
stack = []
scope = None
in_defs = True
in_timescale = False

with open(vcd_in, "r", encoding="utf-8", errors="ignore") as fi, open(vcd_out, "w", encoding="utf-8") as fo:
    for line in fi:
        if in_defs:
            s = line.strip()
            if in_timescale:
                if "$end" in s:
                    in_timescale = False
                continue
            if s.startswith("$timescale"):
                fo.write("$timescale 1ps $end\n")
                if "$end" not in s:
                    in_timescale = True
                continue
            if s.startswith("$scope "):
                parts = s.split()
                if len(parts) >= 3:
                    stack.append(parts[2])
                    if parts[2] == "scalerv_core" and scope is None:
                        scope = "/".join(stack)
            elif s.startswith("$upscope"):
                if stack:
                    stack.pop()
            elif s.startswith("$enddefinitions"):
                in_defs = False
            fo.write(line)
        else:
            if line.startswith("#"):
                t_str = line[1:].strip()
                if t_str.isdigit():
                    fo.write(f"#{int(t_str) * 1200}\n")
                else:
                    fo.write(line)
            else:
                fo.write(line)

print(scope if scope else "TOP/scalerv_core")
PY
)

    OUT_RPT="/work/asap7_orfs/gate_sim/power_gl_baseline_${CORNER}_${MODE}.rpt"
    {
      echo "source /OpenROAD-flow-scripts/flow/platforms/asap7/liberty_suppressions.tcl"
      for L in $LIBS; do echo "read_liberty $L"; done
      echo "read_db $ODB"
      echo "read_sdc $SDC"
      echo "read_spef $SPEF"
      echo "if { [info commands read_power_activities] ne \"\" } {"
      echo "  read_power_activities -vcd $SCALED -scope $SCOPE"
      echo "} else {"
      echo "  read_vcd -scope $SCOPE $SCALED"
      echo "}"
      echo "report_power -digits 6"
      echo "exit"
    } > "/tmp/gl_pwr_${CORNER}_${MODE}.tcl"

    echo ""
    echo "================ OpenSTA Gate-Level Power: ${CORNER} / ${MODE} (scope=${SCOPE}) ================"
    /OpenROAD-flow-scripts/tools/install/OpenROAD/bin/openroad -exit "/tmp/gl_pwr_${CORNER}_${MODE}.tcl" > "$OUT_RPT" 2>&1
    RC=$?
    if [[ $RC -ne 0 ]]; then
      echo "[OPENROAD FAILED rc=$RC] Tail of $OUT_RPT:"
      tail -n 30 "$OUT_RPT"
    else
      grep -E "Annotated|annotated|STA-2402|STA-1452|Group|Sequential|Combinational|Clock|Macro|Pad|Total|----" "$OUT_RPT" || tail -n 30 "$OUT_RPT"
    fi
  done
done
'''

subprocess.run(["docker", "run", "--rm", "-v", f"{ROOT}:/work", "openroad/orfs:latest", "bash", "-lc", docker_cmd], check=False)
