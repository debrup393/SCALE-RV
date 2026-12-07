#!/usr/bin/env bash
set -euo pipefail

OR_BIN="/OpenROAD-flow-scripts/tools/install/OpenROAD/bin/openroad"
LIB_DIR="/OpenROAD-flow-scripts/flow/platforms/asap7/lib/NLDM"
SUPP="/OpenROAD-flow-scripts/flow/platforms/asap7/liberty_suppressions.tcl"
OUT_DIR="/work/asap7_orfs/signoff_audit"

echo "=== Available ASAP7 RVT NLDM corners in container ==="
CORNERS=()
for c in TT SS FF; do
  count=0
  for grp in AO INVBUF OA SIMPLE SEQ; do
    f=$(ls "${LIB_DIR}"/asap7sc7p5t_${grp}_RVT_${c}_nldm_*.lib* 2>/dev/null | grep -v FAKE | head -n 1 || true)
    [[ -n "$f" ]] && count=$((count + 1))
  done
  if [[ "$count" -eq 5 ]]; then
    echo "  Corner ${c}: OK (5/5 cell groups found)"
    CORNERS+=("$c")
  else
    echo "  Corner ${c}: SKIPPED (found ${count}/5 groups)"
  fi
done

write_libs_tcl() {
  local corner="$1"
  local tcl_file="$2"
  echo "source ${SUPP}" > "$tcl_file"
  for grp in AO INVBUF OA SIMPLE SEQ; do
    local f
    f=$(ls "${LIB_DIR}"/asap7sc7p5t_${grp}_RVT_${corner}_nldm_*.lib* 2>/dev/null | grep -v FAKE | head -n 1)
    echo "read_liberty ${f}" >> "$tcl_file"
  done
}

# A. Multi-corner Setup & Hold STA for both scalerv_baseline and scalerv_v2
for corner in "${CORNERS[@]}"; do
  for design in scalerv_baseline scalerv_v2; do
    BASE_RES="/work/asap7_orfs/work/results/asap7/${design}/base"
    ODB="${BASE_RES}/6_final.odb"
    SPEF=$(ls "${BASE_RES}/6_final.spef" "${BASE_RES}"/*.spef 2>/dev/null | head -n 1)
    SDC=$(ls "${BASE_RES}/6_final.sdc" "/work/asap7_orfs/${design}/constraint.sdc" 2>/dev/null | head -n 1)
    TCL="${OUT_DIR}/sta_${design}_${corner}.tcl"
    RPT="${OUT_DIR}/sta_${design}_${corner}.rpt"

    write_libs_tcl "$corner" "$TCL"
    cat <<TCL >> "$TCL"
read_db ${ODB}
read_sdc ${SDC}
read_spef ${SPEF}
puts "=== WORST_SLACK_MAX ==="
report_worst_slack -max
puts "=== WORST_SLACK_MIN ==="
report_worst_slack -min
puts "=== TNS_MAX ==="
report_tns -max
puts "=== TOP_CRITICAL_PATH ==="
report_checks -path_delay max -fields {slew cap input_pins fanout} -digits 3
exit
TCL

    echo "=== Running ${corner} STA: ${design} ==="
    "${OR_BIN}" -exit "$TCL" > "$RPT" 2>&1
    grep -E "worst slack|tns" "$RPT" || true
  done
done

# B. Flattened, 12,000 ps clock-aligned VCD power on scalerv_v2 (TT nominal + FF reference)
V2_RES="/work/asap7_orfs/work/results/asap7/scalerv_v2/base"
V2_ODB="${V2_RES}/6_final.odb"
V2_SPEF=$(ls "${V2_RES}/6_final.spef" "${V2_RES}"/*.spef 2>/dev/null | head -n 1)
V2_SDC=$(ls "${V2_RES}/6_final.sdc" "/work/asap7_orfs/scalerv_v2/constraint.sdc" 2>/dev/null | head -n 1)

for corner in "${CORNERS[@]}"; do
  [[ "$corner" == "SS" ]] && continue
  for wl in mxfp8 full_lane; do
    VCD_FILE="${OUT_DIR}/vcd_${wl}_12ns_flat.vcd"
    TCL="${OUT_DIR}/pwr_${wl}_${corner}.tcl"
    RPT="${OUT_DIR}/pwr_${wl}_${corner}.rpt"

    write_libs_tcl "$corner" "$TCL"
    cat <<TCL >> "$TCL"
read_db ${V2_ODB}
read_sdc ${V2_SDC}
read_spef ${V2_SPEF}
read_power_activities -vcd ${VCD_FILE} -scope TOP/scalerv_core
report_power -digits 6
exit
TCL

    echo "=== Running ${corner} VCD Power (12ns flat): ${wl} ==="
    "${OR_BIN}" -exit "$TCL" > "$RPT" 2>&1
    grep -E "STA-1452|STA-2402|Annotated|^Total" "$RPT" || true
  done
done
