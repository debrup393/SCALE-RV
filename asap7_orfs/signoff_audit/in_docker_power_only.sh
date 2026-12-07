#!/usr/bin/env bash
set -uo pipefail

OR_BIN="/OpenROAD-flow-scripts/tools/install/OpenROAD/bin/openroad"
LIB_DIR="/OpenROAD-flow-scripts/flow/platforms/asap7/lib/NLDM"
SUPP="/OpenROAD-flow-scripts/flow/platforms/asap7/liberty_suppressions.tcl"
OUT_DIR="/work/asap7_orfs/signoff_audit"
V2_RES="/work/asap7_orfs/work/results/asap7/scalerv_v2/base"

V2_ODB="${V2_RES}/6_final.odb"
V2_SPEF=$(ls "${V2_RES}/6_final.spef" "${V2_RES}"/*.spef 2>/dev/null | head -n 1)
V2_SDC=$(ls "${V2_RES}/6_final.sdc" "/work/asap7_orfs/scalerv_v2/constraint.sdc" 2>/dev/null | head -n 1)

for corner in TT FF; do
  for wl in mxfp8 full_lane; do
    VCD_FILE="${OUT_DIR}/vcd_${wl}_12ns_clean.vcd"
    TCL="${OUT_DIR}/pwr_${wl}_${corner}.tcl"
    RPT="${OUT_DIR}/pwr_${wl}_${corner}.rpt"

    echo "source ${SUPP}" > "$TCL"
    for grp in AO INVBUF OA SIMPLE SEQ; do
      f=$(ls "${LIB_DIR}"/asap7sc7p5t_${grp}_RVT_${corner}_nldm_*.lib* 2>/dev/null | grep -v FAKE | head -n 1)
      echo "read_liberty ${f}" >> "$TCL"
    done

    cat <<TCL >> "$TCL"
read_db ${V2_ODB}
read_sdc ${V2_SDC}
read_spef ${V2_SPEF}
read_vcd -scope TOP/scalerv_core ${VCD_FILE}
report_power -digits 6
exit
TCL

    echo "=== Running ${corner} VCD Power (12,000 ps aligned): ${wl} ==="
    "${OR_BIN}" -exit "$TCL" > "$RPT" 2>&1
    rc=$?
    if [[ $rc -ne 0 ]]; then
      echo "  ERROR (exit $rc) — tail of $RPT:"
      tail -n 15 "$RPT"
    else
      grep -E "STA-1452|STA-2402|Annotated|^Total" "$RPT" || true
    fi
  done
done
