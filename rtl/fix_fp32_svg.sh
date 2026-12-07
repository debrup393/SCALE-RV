#!/usr/bin/env bash
set -uo pipefail

cd /mnt/f/scale-rv/scale-rv/SCALE-RV-audit-fixes/rtl
mkdir -p build/vivado_style/rtl

# Ensure netlistsvg is actually on PATH (fallback to npm registry if GitHub install failed)
if ! command -v netlistsvg >/dev/null 2>&1; then
    echo "Installing netlistsvg..."
    sudo npm install -g netlistsvg
fi
echo "Using netlistsvg: $(which netlistsvg)"

# Use a temp copy of fp32_add.sv (standalone, no other files needed)
mkdir -p /tmp/scalerv_yosys_src
cp src/fp32_add.sv /tmp/scalerv_yosys_src/fp32_add.sv
sed -i 's/\balways_comb\b/always @*/g' /tmp/scalerv_yosys_src/fp32_add.sv

# prep reduces the 27-iteration loop into compact RTL gates/MUXes for netlistsvg
echo "=== Synthesizing fp32_add RTL netlist ==="
yosys -q -l build/vivado_style/rtl_fp32_add.log -p "
    read_verilog -sv /tmp/scalerv_yosys_src/fp32_add.sv;
    prep -top fp32_add;
    opt_clean;
    write_json build/vivado_style/rtl/fp32_add.json
" || { echo "Yosys failed:"; tail -n 15 build/vivado_style/rtl_fp32_add.log; exit 1; }

echo "=== Rendering Vivado-style SVG ==="
netlistsvg build/vivado_style/rtl/fp32_add.json \
    -o build/vivado_style/rtl/fp32_add.svg 2>build/vivado_style/err_fp32_add.log \
    && echo "OK -> build/vivado_style/rtl/fp32_add.svg" \
    || { echo "netlistsvg failed:"; cat build/vivado_style/err_fp32_add.log; exit 1; }

ls -lh build/vivado_style/rtl/fp32_add.svg