#!/usr/bin/env bash
set -uo pipefail

cd /mnt/f/scale-rv/scale-rv/SCALE-RV-audit-fixes/rtl
OUT="build/synth_reports"

if ! grep -q "Printing statistics\." "$OUT/fpga_mx_quantizer.log" 2>/dev/null; then
    echo "Synthesizing mx_quantizer (no SAT share hang)..."
    timeout 180 yosys -l "$OUT/fpga_mx_quantizer.log" -p "
        read_verilog -sv -I/tmp/scalerv_yosys_src /tmp/scalerv_yosys_src/*.sv;
        hierarchy -check -top mx_quantizer;
        proc; opt -fast; memory; opt -fast;
        techmap -map +/techmap.v;
        opt -fast;
        abc -lut 6 -fast;
        clean;
        stat
    " >/dev/null 2>&1 && echo "  mx_quantizer FPGA stat recorded" || echo "  mx_quantizer timed out"
fi

python3 - "$OUT" <<'PYEOF'
import re, sys
from pathlib import Path

out = Path(sys.argv[1])
for m in ("mx_quantizer", "scalerv_core"):
    p = out / f"fpga_{m}.log"
    if p.exists():
        lines = p.read_text(errors="ignore").splitlines()
        start = next((i for i, l in enumerate(lines) if "Printing statistics." in l or "Number of cells:" in l), 0)
        print(f"=== Tail of {p.name} ===")
        for l in lines[start:start+35]:
            print(" ", l)
PYEOF