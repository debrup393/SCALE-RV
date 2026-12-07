#!/usr/bin/env bash
set -uo pipefail

cd /mnt/f/scale-rv/scale-rv/SCALE-RV-audit-fixes/rtl
mkdir -p build/gate_circuits/pure_gates build/gate_circuits/rtl_gates

# Work on a temp copy so Yosys never aborts on always_comb loop counters
rm -rf /tmp/scalerv_yosys_src
cp -r src /tmp/scalerv_yosys_src
sed -i 's/\balways_comb\b/always @*/g' /tmp/scalerv_yosys_src/*.sv

# 1. Pure logic-gate circuit for fp32_add (AND/OR/NAND/NOR/XOR/NOT/MUX)
echo "=== Pure Logic-Gate Circuit: fp32_add ==="
yosys -q -l build/gate_circuits/pure_fp32_add.log -p "
    read_verilog -sv -I/tmp/scalerv_yosys_src /tmp/scalerv_yosys_src/*.sv;
    synth -top fp32_add -noabc;
    abc -g gates;
    opt_clean;
    write_json build/gate_circuits/pure_gates/fp32_add.json;
    show -format dot -colors 1 -prefix build/gate_circuits/pure_gates/fp32_add_yosys fp32_add
" && dot -Gsplines=polyline -Gnslimit=2 -Gnslimit1=2 -Tsvg \
        build/gate_circuits/pure_gates/fp32_add_yosys.dot \
        -o build/gate_circuits/pure_gates/fp32_add_yosys.svg \
  && echo "  OK -> build/gate_circuits/pure_gates/fp32_add_yosys.svg" \
  || tail -n 12 build/gate_circuits/pure_fp32_add.log

# 2. RTL gate/MUX/adder/DFF schematics (fast polyline layout)
for mod in fp32_add vlsu scale_aware_unit vmxdotp_unit scalerv_core; do
    echo "=== RTL Circuit: $mod ==="
    yosys -q -l "build/gate_circuits/rtl_${mod}.log" -p "
        read_verilog -sv -I/tmp/scalerv_yosys_src /tmp/scalerv_yosys_src/*.sv;
        hierarchy -check -top $mod;
        proc; opt; opt_clean;
        write_json build/gate_circuits/rtl_gates/${mod}.json;
        show -format dot -colors 1 -width -prefix build/gate_circuits/rtl_gates/${mod} $mod
    " || { tail -n 12 "build/gate_circuits/rtl_${mod}.log"; continue; }

    dot -Gsplines=polyline -Gnslimit=2 -Gnslimit1=2 -Tsvg \
        "build/gate_circuits/rtl_gates/${mod}.dot" \
        -o "build/gate_circuits/rtl_gates/${mod}.svg" \
        && echo "  OK -> build/gate_circuits/rtl_gates/${mod}.svg" \
        || echo "  Graphviz failed on $mod"
done

echo "=== All Available Gate & RTL Circuit SVGs ==="
ls -lh build/gate_circuits/pure_gates/*.svg build/gate_circuits/rtl_gates/*.svg 2>/dev/null || true