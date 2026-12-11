
import os, re, subprocess, json



ROOT = "/mnt/f/SCALE-RV-audit-fixes"



# 1. Print exact D_max & invalidation/pinning logic from SAU submodules

print("=== 1. SAU Submodule Interlocks & D_max ===")

for fn in ["rtl/src/scale_cache_bank.sv", "rtl/src/scale_predictor.sv"]:

    if os.path.exists(fn):

        print(f"--- {fn} ---")

        for i, l in enumerate(open(fn), 1):

            if re.search(r"parameter|localparam|DEPTH|Q_|pin|inv_|fill_busy|lru|evict|fifo|cnt|depth", l, re.I):

                print(f"  L{i}: {l.rstrip()[:110]}")



# 2. Patch Figure 2 (m_A, m_B) and Figure 3 (4.06 / 4.17 mW, 6.57x / 7.28x)

arch_py = os.path.join(ROOT, "generate_scalerv_architecture.py")

if os.path.exists(arch_py):

    src = open(arch_py, "r", encoding="utf-8").read()

    bak = arch_py + ".bak"

    if not os.path.exists(bak):

        open(bak, "w", encoding="utf-8").write(src)

    # Fix Figure 2 independent operand modes (m_A, m_B)

    src = src.replace(r'r"Ops/$m_j$"', r'r"Ops/($m_A,m_B$)"')

    src = src.replace(r'r"Packed MX4/MX8 & $m_j$ (vle8.v)"', r'r"Packed MX4/MX8 & ($m_A,m_B$) (vle8.v)"')

    src = src.replace(r'r"MUX ($m_j$)"', r'r"MUX ($m_A,m_B$)"')

    # Fix Figure 3 stale 7nm power (3.47 mW / 7.68x -> 4.06/4.17 mW / 6.57x-7.28x)

    src = src.replace("3.47 mW (7.68x drop)", "4.06/4.17 mW (6.57-7.28x)")

    src = src.replace("3.47 mW", "4.06 / 4.17 mW")

    src = src.replace("7.68x", "6.57x-7.28x")

    src = src.replace("7.68×", "6.57×–7.28×")

    open(arch_py, "w", encoding="utf-8").write(src)

    print("\n=== 2. Regenerating Figures 1-3 via generate_scalerv_architecture.py ===")

    subprocess.run(["python3", arch_py], check=True)



# 3. Inspect finish_opensta_gl_power.py and run scalerv_baseline 7nm SPEF power

gl_py = os.path.join(ROOT, "finish_opensta_gl_power.py")

if os.path.exists(gl_py):

    gl_src = open(gl_py, "r", encoding="utf-8").read()

    # Check what VCDs exist for baseline or v2

    vcds = []

    for r, _, files in os.walk(ROOT):

        for f in files:

            if f.endswith(".vcd") and ("baseline" in f or "nosau" in f or "gl_" in f or "mxfp8" in f):

                vcds.append(os.path.relpath(os.path.join(r, f), ROOT))

    print("\n=== 3. Available VCDs ===", vcds[:15])



    # Run OpenSTA SPEF power on scalerv_baseline (both vectorless/RTL-VCD if baseline VCD exists)

    base_odb = "/work/asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.odb"

    base_spef = "/work/asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.spef"

    base_sdc = "/work/asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.sdc"

    base_v = "/work/asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.v"



    # Find TT/FF lib files used in finish_opensta_gl_power.py

    print("\n=== 4. Running OpenSTA 7nm SPEF Power on scalerv_baseline ===")

    base_gl_src = gl_src.replace("scalerv_v2", "scalerv_baseline")

    base_gl_src = base_gl_src.replace("asap7_7nm_gl_power_results.json", "asap7_7nm_baseline_power_results.json")

    # Print the VCD lines inside finish_opensta_gl_power.py so we know exact VCD mapping

    for i, l in enumerate(gl_src.splitlines(), 1):

        if "vcd" in l.lower() or "read_power_activities" in l.lower() or "report_power" in l.lower():

            print(f"  [gl_py L{i}] {l.strip()[:110]}")

