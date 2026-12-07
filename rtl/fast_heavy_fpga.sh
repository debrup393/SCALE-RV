#!/usr/bin/env bash
set -uo pipefail

cd /mnt/f/scale-rv/scale-rv/SCALE-RV-audit-fixes/rtl
OUT="build/synth_reports"

for mod in mx_quantizer vmxdotp_unit scalerv_core; do
    if grep -q "Printing statistics\." "$OUT/fpga_${mod}.log" 2>/dev/null; then
        echo "Already has stats: $mod"
        continue
    fi
    echo "Fast mapping (no SAT share): $mod ..."
    timeout 120 yosys -l "$OUT/fpga_${mod}.log" -p "
        read_verilog -sv -I/tmp/scalerv_yosys_src /tmp/scalerv_yosys_src/*.sv;
        hierarchy -check -top $mod;
        proc; opt_expr; opt_clean;
        flatten;
        techmap -map +/techmap.v;
        opt_expr; opt_clean;
        abc -lut 6;
        clean;
        stat
    " >/dev/null 2>&1 && echo "  OK: $mod" || echo "  Timed out/err: $mod"
done