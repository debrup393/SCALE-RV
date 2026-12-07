#!/usr/bin/env bash
set -uo pipefail

cd /mnt/f/scale-rv/scale-rv/SCALE-RV-audit-fixes/rtl
OUT="build/synth_reports"
mkdir -p "$OUT"

rm -rf /tmp/scalerv_yosys_src
cp -r src /tmp/scalerv_yosys_src
sed -i 's/\balways_comb\b/always @*/g' /tmp/scalerv_yosys_src/*.sv

MODULES=(mx_elem_decode fp32_add control_unit vlsu scale_predictor scale_cache_bank scale_aware_unit mx_quantizer vmxdotp_unit scalerv_core)

for mod in "${MODULES[@]}"; do
    if ! grep -Eq "^[[:space:]]*module[[:space:]]+${mod}\b" src/*.sv; then
        continue
    fi
    echo "=== Synthesizing (-noshare): $mod ==="

    # 1. Xilinx 7-Series FPGA synthesis (capture full log containing 'stat')
    timeout 180 yosys -l "$OUT/fpga_${mod}.log" -p "
        read_verilog -sv -I/tmp/scalerv_yosys_src /tmp/scalerv_yosys_src/*.sv;
        synth_xilinx -family xc7 -top $mod -noshare;
        stat
    " >/dev/null 2>&1 && echo "  FPGA OK: $mod" || echo "  FPGA timeout/err: $mod"

    # 2. Generic ASIC gate synthesis (capture full log containing 'stat')
    timeout 180 yosys -l "$OUT/asic_${mod}.log" -p "
        read_verilog -sv -I/tmp/scalerv_yosys_src /tmp/scalerv_yosys_src/*.sv;
        synth -top $mod -noabc -noshare;
        abc -g gates;
        opt_clean;
        stat
    " >/dev/null 2>&1 && echo "  ASIC OK: $mod" || echo "  ASIC timeout/err: $mod"
done

# Table: one parser for every flow (final `stat` hierarchy total only; summing every
# statistics block counted cells 3-4 times).
(cd .. && python3 clean_synth_table.py)
