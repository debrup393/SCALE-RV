#!/usr/bin/env bash
set -euo pipefail

ROOT="/mnt/f/SCALE-RV-audit-fixes"
cd "$ROOT"

CELL_DIR="$ROOT/asap7_orfs/stdcell_verilog"
GL_DIR="$ROOT/asap7_orfs/gate_sim"
mkdir -p "$CELL_DIR" "$GL_DIR"

NETLIST="$ROOT/asap7_orfs/work/results/asap7/scalerv_v2/base/6_final.v"
TB_CPP="$ROOT/rtl/tb/sim_scalerv_core.cpp"

# Use ONLY the 5 real ASAP7 RVT standard-cell Verilog files
CELL_VERILOG=$(ls "$CELL_DIR"/asap7sc7p5t_*_RVT_TT_*.v | sort | tr '\n' ' ')
echo "Cell models: $CELL_VERILOG"

# Check if ASAP7 Verilog models contain UDP primitives (Verilator cannot compile UDPs)
if grep -qE '^\s*primitive\b' $CELL_VERILOG; then
  echo "INFO: UDP primitives detected in ASAP7 Verilog models."
fi

echo "=== 1. Compiling Post-Route Gate-Level Netlist (6_final.v) with Verilator ==="
set +e
verilator -cc --exe --build --trace -O2 --no-timing \
  --top-module scalerv_core \
  -Wno-fatal -Wno-lint -Wno-style -Wno-TIMESCALEMOD -Wno-SPECIFYIGN \
  -Wno-DECLFILENAME -Wno-UNOPTFLAT -Wno-MULTIDRIVEN -Wno-MODDUP -Wno-IMPLICIT \
  -Mdir "$GL_DIR/obj_gl_v2" \
  -o Vscalerv_gl \
  "$NETLIST" $CELL_VERILOG "$TB_CPP"
V_RC=$?
set -e

if [[ $V_RC -ne 0 ]]; then
  echo "Verilator failed (rc=$V_RC), likely due to UDP primitives in ASAP7 SEQ cells."
  echo "Testing Icarus Verilog (iverilog) compilation on 6_final.v + tb_scalerv_core.sv..."
  iverilog -g2012 -o "$GL_DIR/tb_gl_v2.vvp" \
    -s tb_scalerv_core \
    "$ROOT/rtl/tb/tb_scalerv_core.sv" "$NETLIST" $CELL_VERILOG
  echo "Icarus Verilog compiled -> $GL_DIR/tb_gl_v2.vvp"
  ls -lh "$GL_DIR/tb_gl_v2.vvp"
  exit 0
fi

GL_BIN="$GL_DIR/obj_gl_v2/Vscalerv_gl"
ls -lh "$GL_BIN"

# Auto-detect VCD CLI flag from sim_scalerv_core.cpp
VCD_FLAG=$(grep -oE '\+[A-Za-z0-9_]*VCD[A-Za-z0-9_]*=' "$TB_CPP" | head -n 1 || echo "+VCD=")
echo "Using VCD flag: $VCD_FLAG"

echo "=== 2. Running Gate-Level Simulation to Dump Netlist-Matched VCDs ==="
for MODE in mxfp8_k32 full_lane_t39; do
  VDIR="$ROOT/rtl/vectors/gemm_large_${MODE}"
  OUT_VCD="$GL_DIR/gl_${MODE}.vcd"
  echo "--- Simulating gemm_large_${MODE} (gate-level) ---"
  "$GL_BIN" \
    +PROG="$VDIR/prog.hex" \
    +DATA="$VDIR/data.hex" \
    +EXPECT="$VDIR/expect.hex" \
    +META="$VDIR/meta.hex" \
    "${VCD_FLAG}${OUT_VCD}" || true
  ls -lh "$OUT_VCD" 2>/dev/null || echo "WARNING: $OUT_VCD not created."
done

echo "=== 3. Running OpenSTA Power Analysis on Gate-Level VCDs (TT & FF Corners) ==="
docker run --rm -v "$ROOT:/work" openroad/orfs:latest bash -lc '
  set -euo pipefail
  cd /OpenROAD-flow-scripts/flow
  ODB=/work/asap7_orfs/work/results/asap7/scalerv_v2/base/6_final.odb
  SPEF=/work/asap7_orfs/work/results/asap7/scalerv_v2/base/6_final.spef
  SDC=/work/asap7_orfs/work/results/asap7/scalerv_v2/base/6_final.sdc

  for CORNER in TT FF; do
    LIBS=""
    for GRP in AO INVBUF OA SIMPLE SEQ; do
      F=$(ls /OpenROAD-flow-scripts/flow/platforms/asap7/lib/NLDM/asap7sc7p5t_${GRP}_RVT_${CORNER}_nldm_*.lib* 2>/dev/null | head -n 1 || true)
      if [[ -n "$F" ]]; then LIBS="$LIBS $F"; fi
    done
    if [[ -z "$LIBS" ]]; then
      echo "Corner $CORNER liberty files not found, skipping."
      continue
    fi
    for MODE in mxfp8_k32 full_lane_t39; do
      VCD="/work/asap7_orfs/gate_sim/gl_${MODE}.vcd"
      if [[ ! -f "$VCD" ]]; then
        echo "Missing $VCD, skipping OpenSTA for $MODE."
        continue
      fi
      if [[ -f /work/asap7_orfs/signoff_audit/scale_vcd_period.py ]]; then
        python3 /work/asap7_orfs/signoff_audit/scale_vcd_period.py "$VCD" "/tmp/gl_${MODE}_12ns.vcd" 12000 || cp "$VCD" "/tmp/gl_${MODE}_12ns.vcd"
      else
        cp "$VCD" "/tmp/gl_${MODE}_12ns.vcd"
      fi

      OUT_RPT="/work/asap7_orfs/gate_sim/power_gl_${CORNER}_${MODE}.rpt"
      {
        echo "source /OpenROAD-flow-scripts/flow/platforms/asap7/liberty_suppressions.tcl"
        for L in $LIBS; do echo "read_liberty $L"; done
        echo "read_db $ODB"
        echo "read_sdc $SDC"
        echo "read_spef $SPEF"
        echo "read_power_activities -vcd /tmp/gl_${MODE}_12ns.vcd -scope TOP/scalerv_core"
        echo "report_power -digits 6"
        echo "exit"
      } > "/tmp/gl_pwr_${CORNER}_${MODE}.tcl"

      echo "--- OpenSTA Gate-Level Power: ${CORNER} / ${MODE} ---"
      /OpenROAD-flow-scripts/tools/install/OpenROAD/bin/openroad -exit "/tmp/gl_pwr_${CORNER}_${MODE}.tcl" | tee "$OUT_RPT"
      echo "STA-2402 warnings:" $(grep -c "STA-2402" "$OUT_RPT" || true)
    done
  done
'
