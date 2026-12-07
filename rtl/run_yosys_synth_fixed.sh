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
    echo "=== Synthesizing: $mod ==="

    # Run ASIC gate synthesis only if log is missing or empty
    if [ ! -s "$OUT/asic_${mod}.log" ]; then
        timeout 300 yosys -l "$OUT/asic_${mod}.log" -p "
            read_verilog -sv -I/tmp/scalerv_yosys_src /tmp/scalerv_yosys_src/*.sv;
            synth -top $mod -noabc -noshare;
            abc -g gates;
            opt_clean;
            stat
        " >/dev/null 2>&1 && echo "  ASIC OK: $mod" || echo "  ASIC err/timeout: $mod"
    else
        echo "  ASIC log ready: $mod"
    fi

    # Run Xilinx 7-Series synthesis without -noshare
    timeout 300 yosys -l "$OUT/fpga_${mod}.log" -p "
        read_verilog -sv -I/tmp/scalerv_yosys_src /tmp/scalerv_yosys_src/*.sv;
        synth_xilinx -family xc7 -top $mod;
        stat
    " >/dev/null 2>&1 && echo "  FPGA OK: $mod" || {
        echo "  FPGA err/timeout: $mod -> last error lines:"
        grep -E "ERROR|syntax error|not found" "$OUT/fpga_${mod}.log" | tail -n 5 || tail -n 5 "$OUT/fpga_${mod}.log"
    }
done

# Table: one parser for every flow (final `stat` hierarchy total only; summing every
# statistics block counted cells 3-4 times).
(cd .. && python3 clean_synth_table.py)
