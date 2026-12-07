#!/bin/bash
set -e
cd /mnt/f/scale-rv/scale-rv
mkdir -p rtl/build/pnr_reports

echo "=== 1. Synthesizing vmxdotp_unit for ECP5 ==="
cat << 'EOF' > rtl/build/pnr_reports/synth_vmxdotp.ys
read_verilog -sv -I/tmp/scalerv_yosys_src /tmp/scalerv_yosys_src/*.sv
hierarchy -check -top vmxdotp_unit
synth_ecp5 -top vmxdotp_unit -json rtl/build/pnr_reports/vmxdotp_unit.json
EOF

yosys -l rtl/build/pnr_reports/synth_vmxdotp.log -s rtl/build/pnr_reports/synth_vmxdotp.ys

echo "=== 2. Running nextpnr-ecp5 Place and Route ==="
nextpnr-ecp5 --um5g-85k \
             --package CABGA381 \
             --json rtl/build/pnr_reports/vmxdotp_unit.json \
             --textcfg rtl/build/pnr_reports/vmxdotp_unit.config \
             --freq 150 \
             --report rtl/build/pnr_reports/vmxdotp_timing.json \
             --log rtl/build/pnr_reports/nextpnr_vmxdotp.log

echo "=== 3. Extracted Timing and Fmax ==="
grep "Max frequency" rtl/build/pnr_reports/nextpnr_vmxdotp.log || tail -n 25 rtl/build/pnr_reports/nextpnr_vmxdotp.log