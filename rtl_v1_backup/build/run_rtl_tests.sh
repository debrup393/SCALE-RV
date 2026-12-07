#!/usr/bin/env bash
set -euo pipefail
cd /mnt/f/scale-rv/scale-rv/SCALE-RV-audit-fixes/rtl

if [ ! -x build/Vscalerv_core ]; then
    mkdir -p build/obj_core
    verilator --cc --exe --build -O2 -j 0 \
        -Wno-UNUSEDSIGNAL -Wno-DECLFILENAME -Wno-WIDTHEXPAND -Wno-WIDTHTRUNC \
        -Wno-TIMESCALEMOD -Wno-UNOPTFLAT -Wno-BLKSEQ \
        -Isrc --top-module scalerv_core \
        --Mdir build/obj_core -o ../Vscalerv_core \
        src/*.sv tb/sim_scalerv_core.cpp
fi

echo "=== LIVE VERILATOR RTL CORE VERIFICATION ==="
for d in vectors/*/; do
    [ -f "${d}prog.hex" ] || continue
    ./build/Vscalerv_core \
        +PROG="${d}prog.hex" \
        +DATA="${d}data.hex" \
        +EXPECT="${d}expect.hex" \
        +META="${d}meta.hex"
done