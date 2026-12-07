#!/usr/bin/env bash
set -uo pipefail

cd /mnt/f/scale-rv/scale-rv/SCALE-RV-audit-fixes/rtl
OUT="build/synth_reports"

# Fast LUT-6 Xilinx mapping without SAT resource-sharing hang for any timed-out module
for mod in mx_quantizer vmxdotp_unit scalerv_core; do
    if ! grep -q "Printing statistics\." "$OUT/fpga_${mod}.log" 2>/dev/null; then
        echo "Fast LUT-6 synthesis (no SAT share hang): $mod ..."
        timeout 300 yosys -l "$OUT/fpga_${mod}.log" -p "
            read_verilog -sv -I/tmp/scalerv_yosys_src /tmp/scalerv_yosys_src/*.sv;
            hierarchy -check -top $mod;
            proc; opt -fast; fsm; opt -fast; memory; opt -fast;
            techmap; opt -fast;
            abc -lut 6;
            clean;
            stat
        " >/dev/null 2>&1 && echo "  OK: $mod" || echo "  Timed out: $mod"
    fi
done

# Table: one parser for every flow (final `stat` hierarchy total only; summing every
# statistics block counted cells 3-4 times).
(cd .. && python3 clean_synth_table.py)
