#!/usr/bin/env bash
set -uo pipefail

cd /mnt/f/scale-rv/scale-rv/SCALE-RV-audit-fixes/rtl
mkdir -p build/gate_circuits/pure_gates build/gate_circuits/rtl_gates

echo "=== Modules found in src/*.sv ==="
grep -hE '^[[:space:]]*module[[:space:]]+' src/*.sv

# A. Pure logic-gate schematics (AND, NAND, OR, NOR, XOR, XNOR, NOT, MUX, DFF)
for mod in mx_elem_decode control_unit fp32_add; do
    echo "=== Pure Logic-Gate Circuit: $mod ==="
    yosys -q -l "build/gate_circuits/pure_${mod}.log" -p "
        read_verilog -sv -Isrc src/*.sv;
        synth -top $mod -noabc;
        abc -g gates;
        opt_clean;
        stat;
        write_json build/gate_circuits/pure_gates/${mod}.json
    " || { tail -n 15 "build/gate_circuits/pure_${mod}.log"; continue; }

    # Render curved IEEE logic-gate symbols with netlistsvg if available
    if command -v netlistsvg >/dev/null 2>&1; then
        timeout 45 netlistsvg "build/gate_circuits/pure_gates/${mod}.json" \
            -o "build/gate_circuits/pure_gates/${mod}_ieee.svg" 2>"build/gate_circuits/net_${mod}.err" \
            && echo "  OK (IEEE Gates)  -> build/gate_circuits/pure_gates/${mod}_ieee.svg" \
            || { echo "  netlistsvg failed:"; head -n 5 "build/gate_circuits/net_${mod}.err"; }
    fi

    # Also render via Yosys + Graphviz (skip if >30s)
    timeout 30 yosys -q -p "
        read_json build/gate_circuits/pure_gates/${mod}.json;
        show -format svg -colors 1 -prefix build/gate_circuits/pure_gates/${mod}_yosys $mod
    " && echo "  OK (Yosys Gates) -> build/gate_circuits/pure_gates/${mod}_yosys.svg" \
      || echo "  Skipped Yosys dot for $mod (too dense, use _ieee.svg or rtl_gates)"
done

# B. RTL circuit schematics (gates, MUXes, adders, comparators, flip-flops, hierarchy)
for mod in mx_elem_decode control_unit fp32_add vlsu vector_core scale_aware_unit scalerv_core; do
    echo "=== RTL Circuit: $mod ==="
    timeout 45 yosys -q -l "build/gate_circuits/rtl_${mod}.log" -p "
        read_verilog -sv -Isrc src/*.sv;
        hierarchy -check -top $mod;
        proc; opt; opt_clean;
        write_json build/gate_circuits/rtl_gates/${mod}.json;
        show -format svg -colors 1 -width -prefix build/gate_circuits/rtl_gates/${mod} $mod
    " && echo "  OK (RTL SVG)     -> build/gate_circuits/rtl_gates/${mod}.svg" \
      || { echo "  Failed/timeout on $mod:"; tail -n 10 "build/gate_circuits/rtl_${mod}.log"; }

    if command -v netlistsvg >/dev/null 2>&1 && [ -f "build/gate_circuits/rtl_gates/${mod}.json" ]; then
        timeout 45 netlistsvg "build/gate_circuits/rtl_gates/${mod}.json" \
            -o "build/gate_circuits/rtl_gates/${mod}_ieee.svg" 2>/dev/null \
            && echo "  OK (RTL IEEE)    -> build/gate_circuits/rtl_gates/${mod}_ieee.svg" || true
    fi
done

echo "=== Generated Circuit SVGs ==="
ls -lh build/gate_circuits/pure_gates/*.svg build/gate_circuits/rtl_gates/*.svg 2>/dev/null || true