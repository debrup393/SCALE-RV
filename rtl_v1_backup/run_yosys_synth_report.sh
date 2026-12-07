#!/usr/bin/env bash
set -uo pipefail

which yosys >/dev/null 2>&1 || (sudo apt update && sudo apt install -y yosys)

cd /mnt/f/scale-rv/scale-rv/SCALE-RV-audit-fixes/rtl
OUT="build/synth_reports"
mkdir -p "$OUT"

# Temp copy so Yosys does not stall on always_comb loop counters (src/ stays untouched)
rm -rf /tmp/scalerv_yosys_src
cp -r src /tmp/scalerv_yosys_src
sed -i 's/\balways_comb\b/always @*/g' /tmp/scalerv_yosys_src/*.sv

# Core submodules + top-level processor
MODULES=(mx_elem_decode fp32_add control_unit vlsu scale_predictor scale_cache_bank scale_aware_unit mx_quantizer vmxdotp_unit scalerv_core)

for mod in "${MODULES[@]}"; do
    # Skip if module name does not exist in src/*.sv
    if ! grep -Eq "^[[:space:]]*module[[:space:]]+${mod}\b" src/*.sv; then
        continue
    fi
    echo "=== Synthesizing: $mod ==="

    # 1. Xilinx 7-Series FPGA synthesis
    timeout 180 yosys -q -l "$OUT/fpga_${mod}.log" -p "
        read_verilog -sv -I/tmp/scalerv_yosys_src /tmp/scalerv_yosys_src/*.sv;
        synth_xilinx -family xc7 -top $mod;
        stat -json
    " > "$OUT/fpga_${mod}.json" 2>/dev/null || echo "  FPGA synth failed/timeout for $mod"

    # 2. Generic ASIC gate-level synthesis (NAND2-equivalent kGE)
    timeout 180 yosys -q -l "$OUT/asic_${mod}.log" -p "
        read_verilog -sv -I/tmp/scalerv_yosys_src /tmp/scalerv_yosys_src/*.sv;
        synth -top $mod -noabc;
        abc -g gates;
        opt_clean;
        stat -json
    " > "$OUT/asic_${mod}.json" 2>/dev/null || echo "  ASIC synth failed/timeout for $mod"
done

# Table: one parser for every flow (final `stat` hierarchy total only; summing every
# statistics block counted cells 3-4 times).
(cd .. && python3 clean_synth_table.py)
