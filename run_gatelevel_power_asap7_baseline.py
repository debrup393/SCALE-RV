import glob
import os
import re
import subprocess

ROOT = "/mnt/f/SCALE-RV-audit-fixes"
os.chdir(ROOT)

CELL_DIR = os.path.join(ROOT, "asap7_orfs/stdcell_verilog")
GL_DIR = os.path.join(ROOT, "asap7_orfs/gate_sim")
os.makedirs(GL_DIR, exist_ok=True)

NETLIST = os.path.join(ROOT, "asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.v")
TB_ORIG = os.path.join(ROOT, "rtl/tb/sim_scalerv_core.cpp")
TB_GL = os.path.join(GL_DIR, "sim_gl_power.cpp")
VERILATOR_CELLS_V = os.path.join(GL_DIR, "asap7_verilator_cells.v")

# 1. Discover all unique cell modules instantiated in 6_final.v
inst_cells = set()
with open(NETLIST, "r", encoding="utf-8", errors="ignore") as f:
    for line in f:
        m = re.match(r"^\s*([A-Za-z0-9_]+_ASAP7_75t_[A-Z]+)\s+", line)
        if m:
            inst_cells.add(m.group(1))
print(f"[1/5] Found {len(inst_cells)} unique ASAP7 cells in 6_final.v")

# 2. Extract clean module definitions from the 5 real ASAP7 RVT Verilog libraries
all_lib_text = ""
for vf in sorted(glob.glob(os.path.join(CELL_DIR, "asap7sc7p5t_*_RVT_TT_*.v"))):
    with open(vf, "r", encoding="utf-8", errors="ignore") as f:
        all_lib_text += "\n" + f.read()

mod_map = {}
for m in re.finditer(r"(?ms)^\s*module\s+([A-Za-z0-9_]+)\s*\((.*?)\);\s*(.*?)^\s*endmodule", all_lib_text):
    mod_map[m.group(1)] = (m.group(2), m.group(3), m.group(0))

out_verilog = ["`timescale 1ns/1ps\n"]
missing = []

for cname in sorted(inst_cells):
    if cname == "DFFHQNx1_ASAP7_75t_R":
        out_verilog.append(
            "module DFFHQNx1_ASAP7_75t_R (output reg QN, input D, input CLK);\n"
            "  initial QN = 1'b1;\n"
            "  always @(posedge CLK) QN <= ~D;\n"
            "endmodule\n"
        )
        continue

    if cname == "DFFASRHQNx1_ASAP7_75t_R":
        out_verilog.append(
            "module DFFASRHQNx1_ASAP7_75t_R (output reg QN, input D, input RESETN, input SETN, input CLK);\n"
            "  initial QN = 1'b1;\n"
            "  always @(posedge CLK or negedge RESETN or negedge SETN) begin\n"
            "    if (!RESETN) QN <= 1'b1;\n"
            "    else if (!SETN) QN <= 1'b0;\n"
            "    else QN <= ~D;\n"
            "  end\n"
            "endmodule\n"
        )
        continue

    if cname not in mod_map:
        missing.append(cname)
        if cname.startswith("TIEHI"):
            out_verilog.append(f"module {cname} (output H); assign H = 1'b1; endmodule\n")
        elif cname.startswith("TIELO"):
            out_verilog.append(f"module {cname} (output L); assign L = 1'b0; endmodule\n")
        else:
            out_verilog.append(f"module {cname} (); endmodule\n")
        continue

    raw_mod = mod_map[cname][2]
    clean_mod = re.sub(r"(?ms)^\s*specify\b.*?^\s*endspecify\b", "", raw_mod)
    clean_mod = re.sub(r"`(?:celldefine|endcelldefine|timescale[^\n]*)", "", clean_mod)
    if "altos_" in clean_mod:
        raise RuntimeError(f"Unexpected UDP reference inside combinational cell {cname}")
    out_verilog.append(clean_mod + "\n")

if missing:
    print(f"  [INFO] Synthesized stubs for physical/tie cells: {missing}")

with open(VERILATOR_CELLS_V, "w", encoding="utf-8") as f:
    f.write("\n".join(out_verilog))
print(f"  Wrote Verilator-clean cell library -> {VERILATOR_CELLS_V}")

# 3. Create gate-level TB copy adding +STOP_AT_VCD=1
with open(TB_ORIG, "r", encoding="utf-8", errors="ignore") as f:
    tb_src = f.read()

tb_gl_src = tb_src.replace(
    "uint64_t vcd_max_cyc = 25000;",
    "uint64_t vcd_max_cyc = 25000;\n    bool stop_at_vcd = false;",
).replace(
    'else if (a.rfind("+VCD_MAXCYC=", 0) == 0) vcd_max_cyc = std::stoull(a.substr(12));',
    'else if (a.rfind("+VCD_MAXCYC=", 0) == 0) vcd_max_cyc = std::stoull(a.substr(12));\n'
    '        else if (a == "+STOP_AT_VCD=1") stop_at_vcd = true;',
).replace(
    "if (tfp && (sim_time / 10) < vcd_max_cyc) tfp->dump(sim_time);",
    "if (tfp && (sim_time / 10) < vcd_max_cyc) tfp->dump(sim_time);\n"
    "        if (stop_at_vcd && (sim_time / 10) >= vcd_max_cyc) { if (tfp) tfp->close(); std::exit(0); }",
)
with open(TB_GL, "w", encoding="utf-8") as f:
    f.write(tb_gl_src)

# 4. Compile 6_final.v with Verilator
mk_path = os.path.join(GL_DIR, "obj_gl_baseline", "Vscalerv_core.mk")
jobs = str(max(1, (os.cpu_count() or 4) // 2))
if os.path.exists(mk_path):
    print(f"[2/5] Building gate-level binary via existing Vscalerv_core.mk (-j{jobs})...")
    subprocess.run(["make", "-C", os.path.join(GL_DIR, "obj_gl_baseline"), "-f", "Vscalerv_core.mk", f"-j{jobs}"], check=True)
else:
    print(f"[2/5] Compiling 7nm post-route 6_final.v with Verilator (-j{jobs})...")
    cmd_ver = [
        "verilator", "-cc", "--exe", "--build", "--build-jobs", jobs, "--trace", "-O1", "--no-timing",
        "--top-module", "scalerv_core",
        "-Wno-fatal", "-Wno-lint", "-Wno-style", "-Wno-TIMESCALEMOD",
        "-Wno-DECLFILENAME", "-Wno-UNOPTFLAT", "-Wno-MULTIDRIVEN", "-Wno-MODDUP", "-Wno-IMPLICIT",
        "-Mdir", os.path.join(GL_DIR, "obj_gl_baseline"),
        "-o", "Vscalerv_gl",
        NETLIST, VERILATOR_CELLS_V, TB_GL,
    ]
    subprocess.run(cmd_ver, check=True)
gl_bin = os.path.join(GL_DIR, "obj_gl_baseline", "Vscalerv_gl")
print(f"  Compiled gate-level binary -> {gl_bin}")

# 5. Functional sanity check on small kernel (gemm_mxfp8_k32)
print("[3/5] Running gate-level functional check on gemm_mxfp8_k32...")
small_dir = os.path.join(ROOT, "rtl/vectors/gemm_mxfp8_k32")
if os.path.isdir(small_dir):
    p = subprocess.run([
        gl_bin,
        f"+PROG={small_dir}/prog.hex",
        f"+DATA={small_dir}/data.hex",
        f"+EXPECT={small_dir}/expect.hex",
        f"+META={small_dir}/meta.hex",
    ], capture_output=True, text=True)
    print("  [gemm_mxfp8_k32 GL check]:", (p.stdout + p.stderr).strip())

# 6. Dump 3,000-cycle post-route gate-level VCDs for gemm_large
print("[4/5] Dumping 3,000-cycle post-route gate-level VCDs for gemm_large...")
for mode in ["baseline_mxfp8"]:
    vdir = os.path.join(ROOT, f"rtl/vectors/gemm_large_{mode}")
    out_vcd = os.path.join(GL_DIR, f"gl_base_{mode}.vcd")
    subprocess.run([
        gl_bin,
        f"+PROG={vdir}/prog.hex",
        f"+DATA={vdir}/data.hex",
        f"+EXPECT={vdir}/expect.hex",
        f"+META={vdir}/meta.hex",
        f"+VCD={out_vcd}",
        "+VCD_MAXCYC=2000",
        "+STOP_AT_VCD=1",
    ], check=False)
    sz_mb = os.path.getsize(out_vcd) / (1024 * 1024) if os.path.exists(out_vcd) else 0.0
    print(f"  Dumped {out_vcd} ({sz_mb:.1f} MB)")

# 7. Run OpenSTA power annotation inside openroad/orfs:latest for TT and FF corners
print("[5/5] Running OpenSTA gate-level power analysis (TT & FF corners)...")
docker_cmd = r'''
set -euo pipefail
cd /OpenROAD-flow-scripts/flow
ODB=/work/asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.odb
SPEF=/work/asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.spef
SDC=/work/asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.sdc

for CORNER in TT FF; do
  LIBS=""
  for GRP in AO INVBUF OA SIMPLE SEQ; do
    F=$(ls /OpenROAD-flow-scripts/flow/platforms/asap7/lib/NLDM/asap7sc7p5t_${GRP}_RVT_${CORNER}_nldm_*.lib* 2>/dev/null | head -n 1 || true)
    if [[ -n "$F" ]]; then
      LIBS="$LIBS $F"
    fi
  done

  for MODE in baseline_mxfp8; do
    VCD="/work/asap7_orfs/gate_sim/gl_base_${MODE}.vcd"
    SCALED="/tmp/gl_${MODE}_12ns.vcd"

    SCOPE=$(python3 - "$VCD" "$SCALED" << 'PY'
import sys
stack = []
scope = "TOP/scalerv_core"
in_defs = True
with open(sys.argv[1], "r", encoding="utf-8", errors="ignore") as fi, open(sys.argv[2], "w", encoding="utf-8") as fo:
    for line in fi:
        if in_defs:
            s = line.strip()
            if s.startswith("$scope "):
                parts = s.split()
                if len(parts) >= 3:
                    stack.append(parts[2])
                    if parts[2] == "scalerv_core":
                        scope = "/".join(stack)
            elif s.startswith("$upscope"):
                if stack:
                    stack.pop()
            elif s.startswith("$enddefinitions"):
                in_defs = False
            if line.startswith("$timescale"):
                fo.write("$timescale 1ps $end\n")
                continue
            fo.write(line)
        else:
            if line.startswith("#"):
                t = int(line[1:].strip())
                fo.write(f"#{t * 1200}\n")
            else:
                fo.write(line)
print(scope)
PY
)

    OUT_RPT="/work/asap7_orfs/gate_sim/power_gl_baseline_${CORNER}_${MODE}.rpt"
    {
      echo "source /OpenROAD-flow-scripts/flow/platforms/asap7/liberty_suppressions.tcl"
      for L in $LIBS; do echo "read_liberty $L"; done
      echo "read_db $ODB"
      echo "read_sdc $SDC"
      echo "read_spef $SPEF"
      echo "read_power_activities -vcd $SCALED -scope $SCOPE"
      echo "report_power -digits 6"
      echo "exit"
    } > "/tmp/gl_pwr_${CORNER}_${MODE}.tcl"

    echo "================ OpenSTA Gate-Level Power: ${CORNER} / ${MODE} (scope=${SCOPE}) ================"
    /OpenROAD-flow-scripts/tools/install/OpenROAD/bin/openroad -exit "/tmp/gl_pwr_${CORNER}_${MODE}.tcl" > "$OUT_RPT" 2>&1
    grep -E "Annotated|STA-2402|STA-1452|Group|Sequential|Combinational|Clock|Macro|Pad|Total|----" "$OUT_RPT" || cat "$OUT_RPT"
  done
done
'''
subprocess.run(["docker", "run", "--rm", "-v", f"{ROOT}:/work", "openroad/orfs:latest", "bash", "-lc", docker_cmd], check=True)
