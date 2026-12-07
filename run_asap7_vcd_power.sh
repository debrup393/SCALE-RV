#!/usr/bin/env bash
set -euo pipefail

VCD_MX8=$(find . -maxdepth 4 -type f -name "*mxfp8_k32*.vcd" | head -n 1 || true)
VCD_FL=$(find . -maxdepth 4 -type f -name "*full_lane_t39*.vcd" | head -n 1 || true)

if [[ -z "$VCD_MX8" || -z "$VCD_FL" ]]; then
  echo "ERROR: Could not locate VCD files."
  exit 1
fi

echo "Using MXFP8 VCD:     $VCD_MX8"
echo "Using Full-Lane VCD: $VCD_FL"

detect_vcd_scope() {
  python3 - "$1" <<'PY'
import sys
stack = []
best_scope = None
with open(sys.argv[1], "r", encoding="utf-8", errors="ignore") as f:
    for line in f:
        s = line.strip()
        if s.startswith("$enddefinitions"):
            break
        if s.startswith("$scope "):
            parts = s.split()
            if len(parts) >= 3:
                mod = parts[2]
                stack.append(mod)
                if mod == "u_sau" and len(stack) >= 2:
                    best_scope = "/".join(stack[:-1])
                elif mod in ("dut", "u_dut", "scalerv_core", "u_core") and best_scope is None:
                    best_scope = "/".join(stack)
        elif s.startswith("$upscope"):
            if stack:
                stack.pop()
print(best_scope if best_scope else "TOP/scalerv_core")
PY
}

SCOPE_MX8=$(detect_vcd_scope "$VCD_MX8")
SCOPE_FL=$(detect_vcd_scope "$VCD_FL")
echo "Detected VCD scope (MXFP8):     $SCOPE_MX8"
echo "Detected VCD scope (Full-Lane): $SCOPE_FL"

VCD_MX8_DOCKER="/work/${VCD_MX8#./}"
VCD_FL_DOCKER="/work/${VCD_FL#./}"

run_vcd_power() {
  local label="$1"
  local vcd_path="$2"
  local vcd_scope="$3"
  local out_rpt="/work/asap7_orfs/power_${label}.rpt"

  echo "=== Annotating 7nm VCD power for ${label} ==="
  docker run --rm -v "$(pwd):/work" openroad/orfs:latest bash -lc "
    set -euo pipefail
    cd /OpenROAD-flow-scripts/flow

    ODB=/work/asap7_orfs/work/results/asap7/scalerv_v2/base/6_final.odb
    SPEF=\$(ls /work/asap7_orfs/work/results/asap7/scalerv_v2/base/6_final.spef /work/asap7_orfs/work/results/asap7/scalerv_v2/base/*.spef 2>/dev/null | head -n 1)
    SDC=\$(ls /work/asap7_orfs/work/results/asap7/scalerv_v2/base/6_final.sdc /work/asap7_orfs/scalerv_v2/constraint.sdc 2>/dev/null | head -n 1)

    if [[ ! -f \"\$ODB\" || -z \"\$SPEF\" ]]; then
      echo \"ERROR: 6_final.odb or 6_final.spef not found.\"
      exit 1
    fi

    cat <<TCL > /tmp/vcd_power_${label}.tcl
source /OpenROAD-flow-scripts/flow/platforms/asap7/liberty_suppressions.tcl
read_liberty /OpenROAD-flow-scripts/flow/platforms/asap7/lib/NLDM/asap7sc7p5t_AO_RVT_FF_nldm_211120.lib.gz
read_liberty /OpenROAD-flow-scripts/flow/platforms/asap7/lib/NLDM/asap7sc7p5t_INVBUF_RVT_FF_nldm_220122.lib.gz
read_liberty /OpenROAD-flow-scripts/flow/platforms/asap7/lib/NLDM/asap7sc7p5t_OA_RVT_FF_nldm_211120.lib.gz
read_liberty /OpenROAD-flow-scripts/flow/platforms/asap7/lib/NLDM/asap7sc7p5t_SIMPLE_RVT_FF_nldm_211120.lib.gz
read_liberty /OpenROAD-flow-scripts/flow/platforms/asap7/lib/NLDM/asap7sc7p5t_SEQ_RVT_FF_nldm_220123.lib
read_db \$ODB
read_sdc \$SDC
read_spef \$SPEF
if { [info commands read_power_activities] ne \"\" } {
    read_power_activities -vcd ${vcd_path} -scope ${vcd_scope}
} else {
    read_vcd -scope ${vcd_scope} ${vcd_path}
}
report_power -digits 6
exit
TCL

    /OpenROAD-flow-scripts/tools/install/OpenROAD/bin/openroad -exit /tmp/vcd_power_${label}.tcl | tee ${out_rpt}
  "
}

run_vcd_power "mxfp8" "$VCD_MX8_DOCKER" "$SCOPE_MX8"
run_vcd_power "full_lane" "$VCD_FL_DOCKER" "$SCOPE_FL"
echo "=== Saved asap7_orfs/power_mxfp8.rpt and asap7_orfs/power_full_lane.rpt ==="
