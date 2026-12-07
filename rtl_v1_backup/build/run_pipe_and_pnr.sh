#!/usr/bin/env bash
set -euo pipefail
cd /mnt/f/scale-rv/scale-rv/SCALE-RV-audit-fixes/rtl

echo "=== 1. Verilator Unit Test (3,000 vectors on 9-stage DSP-free vmxdotp_unit) ==="
verilator --cc --exe --build -O2 -j 0 \
    -Wno-UNUSEDSIGNAL -Wno-DECLFILENAME -Wno-WIDTHEXPAND -Wno-WIDTHTRUNC \
    -Wno-TIMESCALEMOD -Wno-UNOPTFLAT -Wno-BLKSEQ \
    -Isrc --top-module vmxdotp_unit \
    --Mdir build/obj_vmxdotp -o ../Vvmxdotp_unit \
    src/vmxdotp_unit.sv tb/sim_vmxdotp.cpp
./build/Vvmxdotp_unit

echo "=== 2. Rebuild Vscalerv_core & Verify All 5 Full-Core Programs ==="
verilator --cc --exe --build -O2 -j 0 \
    -Wno-UNUSEDSIGNAL -Wno-DECLFILENAME -Wno-WIDTHEXPAND -Wno-WIDTHTRUNC \
    -Wno-TIMESCALEMOD -Wno-UNOPTFLAT -Wno-BLKSEQ \
    -Isrc --top-module scalerv_core \
    --Mdir build/obj_core -o ../Vscalerv_core \
    src/*.sv tb/sim_scalerv_core.cpp

for d in vectors/*/; do
    [ -f "${d}prog.hex" ] || continue
    ./build/Vscalerv_core \
        +PROG="${d}prog.hex" \
        +DATA="${d}data.hex" \
        +EXPECT="${d}expect.hex" \
        +META="${d}meta.hex"
done

echo "=== 3. Yosys + nextpnr-ecp5 P&R (9-stage DSP-free vmxdotp_unit) ==="
cat << 'EOF_YS' > build/pnr_reports/synth_ooc_pipe.ys
read_verilog -sv -Isrc src/vmxdotp_unit.sv build/pnr_reports/ooc_vmxdotp_pipe.sv
hierarchy -check -top ooc_vmxdotp_pipe
synth_ecp5 -top ooc_vmxdotp_pipe -json build/pnr_reports/vmxdotp_pipe_ooc.json
EOF_YS

yosys -q -l build/pnr_reports/synth_ooc_pipe.log -s build/pnr_reports/synth_ooc_pipe.ys
nextpnr-ecp5 --um5g-85k --package CABGA381 \
    --json build/pnr_reports/vmxdotp_pipe_ooc.json \
    --textcfg build/pnr_reports/vmxdotp_pipe_ooc.config \
    --freq 100 --timing-allow-fail \
    --report build/pnr_reports/timing_ooc_pipe.json \
    --log build/pnr_reports/nextpnr_ooc_pipe.log

echo "=== 4. Post-Route Fmax & Resource Utilisation ==="
grep -E "Max frequency|TRELLIS_FF:|TRELLIS_COMB:|MULT18X18D:|Total LUT4s:|Total DFFs:" build/pnr_reports/nextpnr_ooc_pipe.log