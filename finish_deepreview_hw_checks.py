
import glob, json, os, re, subprocess



ROOT = "/mnt/f/SCALE-RV-audit-fixes"



# 1. Print exact VSETMX (fmt_a_n/fmt_b_n) & NONBLOCK_DOTP in-flight limit lines

core_lines = open("rtl/src/scalerv_core.sv").readlines()

print("=== 1. Mode-flag ISA (fmt_a_n/fmt_b_n) & rel_pend / dot_busy ===")

for i, l in enumerate(core_lines, 1):

    if re.search(r"fmt_a_n|fmt_b_n|VSETMX|dot_busy|rel_pend|bc_release|s_inv_all|s_inv_range", l):

        print(f"  L{i}: {l.strip()[:105]}")



# 2. Find and patch whichever script creates fig_arch_part2/3

print("\n=== 2. Patching fig_arch_part2 & fig_arch_part3 scripts ===")

patched_scripts = []

for p in glob.glob("**/*.py", recursive=True):

    txt = open(p, "r", encoding="utf-8", errors="ignore").read()

    if "fig_arch_part2" in txt or "fig_arch_part3" in txt:

        bak = p + ".bak"

        if not os.path.exists(bak):

            open(bak, "w", encoding="utf-8").write(txt)

        new_txt = txt

        new_txt = new_txt.replace("4.06 / 4.17 mW", "4.06 / 4.17 mW")

        new_txt = new_txt.replace("6.57× / 7.28×", "6.57× / 7.28×").replace("6.57x / 7.28x", "6.57x / 7.28x")

        new_txt = new_txt.replace("MUX ($m_A, m_B$)", "MUX ($m_A, m_B$)").replace("MUX (m_A, m_B)", "MUX (m_A, m_B)")

        new_txt = new_txt.replace("vmxdotp.* ($m_A, m_B$)", "vmxdotp.* ($m_A, m_B$)")

        new_txt = new_txt.replace(r"$m_A, m_B$", r"$m_A, m_B$")

        open(p, "w", encoding="utf-8").write(new_txt)

        patched_scripts.append(p)

        print(f"  Patched & running: {p}")

        subprocess.run(["python3", p], check=True)

if not patched_scripts:

    print("  No local .py script references fig_arch_part2/3.")



# 3. Run 7nm SPEF OpenSTA power on scalerv_baseline (adapting run_gate_level_power_asap7.py + finish_opensta_gl_power.py)

print("\n=== 3. Running ASAP7 7nm SPEF OpenSTA Power for scalerv_baseline ===")

base_v = os.path.join(ROOT, "asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.v")

base_spef = os.path.join(ROOT, "asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.spef")

base_odb = os.path.join(ROOT, "asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.odb")

base_sdc = os.path.join(ROOT, "asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.sdc")

print("  Baseline files exist:", {k: os.path.exists(v) for k, v in [("v", base_v), ("spef", base_spef), ("odb", base_odb), ("sdc", base_sdc)]})



# Inspect run_gate_level_power_asap7.py for gate-sim + OpenSTA flow

gl_run = os.path.join(ROOT, "run_gate_level_power_asap7.py")

fin_py = os.path.join(ROOT, "finish_opensta_gl_power.py")

if os.path.exists(fin_py) and os.path.exists(base_spef) and os.path.exists(base_odb):

    # First run fast post-route SPEF OpenSTA power on scalerv_baseline using both

    # (a) baseline RTL-VCD or (b) OpenSTA vectorless/default propagation + gate-sim if VCD exists

    # Check if we can generate gate-level VCD for scalerv_baseline using run_gate_level_power_asap7.py

    if os.path.exists(gl_run):

        rtxt = open(gl_run).read()

        print("  run_gate_level_power_asap7.py lines:", len(rtxt.splitlines()))

        # Print key workload & verilator lines

        for i, l in enumerate(rtxt.splitlines(), 1):

            if any(k in l for k in ("6_final.v", "verilator", "gemm_large", "gl_", "VCD")):

                print(f"    [run_gl L{i}] {l.strip()[:100]}")



    # Run immediate OpenSTA SPEF power on scalerv_baseline (vectorless 0.2 activity + exact TT/FF leakage & clock tree)

    # and check if baseline gate-level VCD already exists

    fin_src = open(fin_py).read()

    # Extract the LIB loading lines from finish_opensta_gl_power.py

    lib_lines = [l for l in fin_src.splitlines() if "LIB" in l or "read_liberty" in l or "read_db" in l or "read_sdc" in l or "read_spef" in l]

    print("  OpenSTA setup lines in finish_opensta_gl_power.py:")

    for l in lib_lines[:12]:

        print("   ", l.strip()[:110])

