#!/usr/bin/env bash
set -uo pipefail

which yosys >/dev/null 2>&1 || (sudo apt update && sudo apt install -y yosys)
which git   >/dev/null 2>&1 || (sudo apt update && sudo apt install -y git)
which npm   >/dev/null 2>&1 || (sudo apt update && sudo apt install -y nodejs npm)

# Install GitHub build of netlistsvg (fixes npm registry crashes on Node 22 / Yosys JSON)
sudo npm install -g https://github.com/nturley/netlistsvg

cd /mnt/f/scale-rv/scale-rv/SCALE-RV-audit-fixes/rtl
mkdir -p build/vivado_style/rtl build/vivado_style/pure_gates

# Temp copy so Yosys does not fail on always_comb loop indices (original src/ untouched)
rm -rf /tmp/scalerv_yosys_src
cp -r src /tmp/scalerv_yosys_src
sed -i 's/\balways_comb\b/always @*/g' /tmp/scalerv_yosys_src/*.sv

# 1. Vivado-style RTL schematics (gates, MUXes, adders, DFFs, and hierarchical submodules)
for mod in scalerv_core vector_core vmxdotp_unit scale_aware_unit control_unit fp32_add vlsu mx_elem_decode; do
    echo "=== RTL Schematic: $mod ==="
    yosys -q -l "build/vivado_style/rtl_${mod}.log" -p "
        read_verilog -sv -I/tmp/scalerv_yosys_src /tmp/scalerv_yosys_src/*.sv;
        hierarchy -check -top $mod;
        proc; opt; opt_clean;
        write_json build/vivado_style/rtl/${mod}.json
    " || { tail -n 10 "build/vivado_style/rtl_${mod}.log"; continue; }

    timeout 60 netlistsvg "build/vivado_style/rtl/${mod}.json" \
        -o "build/vivado_style/rtl/${mod}.svg" 2>"build/vivado_style/err_${mod}.log" \
        && echo "  OK -> build/vivado_style/rtl/${mod}.svg" \
        || { echo "  netlistsvg failed on $mod:"; head -n 6 "build/vivado_style/err_${mod}.log"; }
done

# 2. Pure logic-gate schematics (AND, NAND, OR, NOR, XOR, NOT, MUX)
for mod in mx_elem_decode control_unit; do
    echo "=== Pure Gate Schematic: $mod ==="
    yosys -q -l "build/vivado_style/pure_${mod}.log" -p "
        read_verilog -sv -I/tmp/scalerv_yosys_src /tmp/scalerv_yosys_src/*.sv;
        synth -top $mod -noabc;
        abc -g gates;
        opt_clean;
        write_json build/vivado_style/pure_gates/${mod}.json
    " || { tail -n 10 "build/vivado_style/pure_${mod}.log"; continue; }

    timeout 60 netlistsvg "build/vivado_style/pure_gates/${mod}.json" \
        -o "build/vivado_style/pure_gates/${mod}.svg" 2>"build/vivado_style/err_pure_${mod}.log" \
        && echo "  OK -> build/vivado_style/pure_gates/${mod}.svg" \
        || { echo "  netlistsvg failed on $mod:"; head -n 6 "build/vivado_style/err_pure_${mod}.log"; }
done

ls -lh build/vivado_style/rtl/*.svg build/vivado_style/pure_gates/*.svg 2>/dev/null || true