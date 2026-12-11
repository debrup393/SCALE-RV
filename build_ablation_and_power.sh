#!/usr/bin/env bash
set -euo pipefail

ROOT="/mnt/f/SCALE-RV-audit-fixes"
cd "$ROOT"

INC_DIR=$(dirname "$(find rtl -name 'scalerv_defs.svh' | head -n 1)")
SV_SRCS=$(find rtl/src -maxdepth 2 -name "*.sv" | sort | tr '\n' ' ')
TB_CPP="rtl/tb/sim_scalerv_core.cpp"

echo "Include dir: $INC_DIR"
echo "Testbench  : $TB_CPP"

# 1. Full-SAU binary (PREDICTOR=0 matches synthesized netlist)
verilator -cc --exe --build --trace -O3 \
  -I"$INC_DIR" \
  --top-module scalerv_core \
  -Wno-WIDTHEXPAND -Wno-WIDTHTRUNC -Wno-UNUSED -Wno-UNDRIVEN -Wno-PINCONNECTEMPTY \
  -Mdir rtl/build/obj_full \
  -o Vscalerv_full \
  $SV_SRCS "$TB_CPP"

# 2. No-SAU binary (-DDISABLE_SAU) for exact apples-to-apples ablation
verilator -cc --exe --build --trace -O3 \
  -I"$INC_DIR" \
  --top-module scalerv_core \
  -DDISABLE_SAU \
  -Wno-WIDTHEXPAND -Wno-WIDTHTRUNC -Wno-UNUSED -Wno-UNDRIVEN -Wno-PINCONNECTEMPTY \
  -Mdir rtl/build/obj_nosau \
  -o Vscalerv_nosau \
  $SV_SRCS "$TB_CPP"

echo "Built both binaries:"
ls -lh rtl/build/obj_full/Vscalerv_full rtl/build/obj_nosau/Vscalerv_nosau
