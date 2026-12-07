#!/bin/bash
set -e
cd /mnt/f/scale-rv/scale-rv
mkdir -p rtl/build/pnr_reports

echo "=== 1. Auto-Generating Exact OOC Wrapper from vmxdotp_unit.sv ==="
python3 - << 'PYEOF'
import re
from pathlib import Path

src = Path("/tmp/scalerv_yosys_src/vmxdotp_unit.sv").read_text(encoding="utf-8", errors="ignore")
# Strip single-line and multi-line comments
src_clean = re.sub(r"//.*", "", src)
src_clean = re.sub(r"/\*.*?\*/", "", src_clean, flags=re.S)

# Extract module header ports
m = re.search(r"module\s+vmxdotp_unit\s*(?:#\s*\(.*?\)\s*)?\((.*?)\)\s*;", src_clean, flags=re.S)
if not m:
    raise RuntimeError("Could not parse vmxdotp_unit module header.")

port_block = m.group(1)
inputs, outputs = [], []
clk_port, rst_port = None, None

for line in port_block.split(","):
    line = " ".join(line.strip().split())
    if not line:
        continue
    pm = re.match(r"^(input|output)\s+(?:logic|wire|reg\s+)?(?:\w+_t\s+)?(?:signed\s+)?(\[[^\]]+\])?\s*(\w+)$", line)
    if not pm:
        # Fallback: take first token as dir, last token as name, optional bracket as width
        tokens = line.split()
        direction = tokens[0]
        name = tokens[-1]
        wm = re.search(r"(\[[^\]]+\])", line)
        width = wm.group(1) if wm else ""
    else:
        direction, width, name = pm.group(1), (pm.group(2) or ""), pm.group(3)

    if direction == "input":
        if name in ("clk", "clock"):
            clk_port = name
        elif name in ("rst_n", "rst", "reset", "reset_n"):
            rst_port = name
        else:
            inputs.append((name, width))
    elif direction == "output":
        outputs.append((name, width))

print(f"Detected clk={clk_port}, rst={rst_port}, inputs={[x[0] for x in inputs]}, outputs={[x[0] for x in outputs]}")

lines = [
    '`include "scalerv_defs.svh"',
    "module ooc_vmxdotp (",
    f"    input  logic {clk_port or 'clk'},",
    f"    input  logic {rst_port or 'rst_n'},",
    "    input  logic sin,",
    "    output logic sout",
    ");",
]

# Declare registers for all inputs and wires for all outputs
for name, width in inputs:
    lines.append(f"    logic {width} {name}_reg;")
for name, width in outputs:
    lines.append(f"    logic {width} {name}_wire;")

# Build shift-register chain for all inputs and XOR-reduction for all outputs
clk = clk_port or "clk"
rst = rst_port or "rst_n"
rst_cond = f"!{rst}" if "n" in rst.lower() else rst

lines.append(f"    always_ff @(posedge {clk} or {'negedge' if 'n' in rst.lower() else 'posedge'} {rst}) begin")
lines.append(f"        if ({rst_cond}) begin")
for name, _ in inputs:
    lines.append(f"            {name}_reg <= '0;")
lines.append("            sout <= 1'b0;")
lines.append("        end else begin")

prev_bit = "sin"
for name, width in inputs:
    if width:
        lines.append(f"            {name}_reg <= {{{name}_reg[$bits({name}_reg)-2:0], {prev_bit}}};")
        prev_bit = f"{name}_reg[$bits({name}_reg)-1]"
    else:
        lines.append(f"            {name}_reg <= {prev_bit};")
        prev_bit = f"{name}_reg"

xor_terms = " ^ ".join([f"(^{name}_wire)" for name, _ in outputs]) if outputs else "1'b0"
lines.append(f"            sout <= {xor_terms};")
lines.append("        end")
lines.append("    end")

# Instantiate DUT
lines.append("    vmxdotp_unit dut (")
conns = []
if clk_port:
    conns.append(f"        .{clk_port}({clk_port})")
if rst_port:
    conns.append(f"        .{rst_port}({rst_port})")
for name, _ in inputs:
    conns.append(f"        .{name}({name}_reg)")
for name, _ in outputs:
    conns.append(f"        .{name}({name}_wire)")
lines.append(",\n".join(conns))
lines.append("    );")
lines.append("endmodule")

Path("/tmp/scalerv_yosys_src/ooc_vmxdotp.sv").write_text("\n".join(lines) + "\n", encoding="utf-8")
print("Generated /tmp/scalerv_yosys_src/ooc_vmxdotp.sv successfully.")
PYEOF

echo "=== 2. Synthesizing OOC Wrapper ==="
cat << 'EOF_YS' > rtl/build/pnr_reports/synth_ooc.ys
read_verilog -sv -I/tmp/scalerv_yosys_src /tmp/scalerv_yosys_src/*.sv
hierarchy -check -top ooc_vmxdotp
synth_ecp5 -top ooc_vmxdotp -json rtl/build/pnr_reports/vmxdotp_ooc.json
EOF_YS

yosys -l rtl/build/pnr_reports/synth_ooc.log -s rtl/build/pnr_reports/synth_ooc.ys

echo "=== 3. Running nextpnr-ecp5 Timing-Driven P&R ==="
nextpnr-ecp5 --um5g-85k \
             --package CABGA381 \
             --json rtl/build/pnr_reports/vmxdotp_ooc.json \
             --textcfg rtl/build/pnr_reports/vmxdotp_ooc.config \
             --freq 150 \
             --report rtl/build/pnr_reports/timing_ooc.json \
             --log rtl/build/pnr_reports/nextpnr_ooc.log

echo "=== 4. Physical Timing and Fmax Summary ==="
grep -E "Max frequency|Setup violation|critical path" rtl/build/pnr_reports/nextpnr_ooc.log || tail -n 25 rtl/build/pnr_reports/nextpnr_ooc.log