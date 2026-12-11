import glob
import json
import os
import re
import shutil

ROOT = "/mnt/f/SCALE-RV-audit-fixes"
os.chdir(ROOT)

print("=== 1. Extracting Ground-Truth RTL Parameters & Opcodes ===")
sv_files = sorted(glob.glob("rtl/**/*.sv", recursive=True))
for sv in sv_files:
    with open(sv, "r", encoding="utf-8", errors="ignore") as f:
        text = f.read()

    # Strip "Q1 Journal Architecture" from RTL headers
    cleaned = re.sub(r"\bQ1\s+Journal\s+Architecture\b", "SCALE-RV Architecture", text, flags=re.IGNORECASE)
    if cleaned != text:
        with open(sv, "w", encoding="utf-8") as f:
            f.write(cleaned)
        print(f"  [FIXED HEADER] {sv}")

    # Report key parameters/opcodes for Phase 1 LaTeX sync
    for pat in [r"PREDICTOR\s*=\s*\d+", r"7'h5[bB]|7'b1011011|0x5[bB]", r"localparam.*OP_", r"\d+-stage"]:
        hits = re.findall(rf".*{pat}.*", cleaned)
        if hits:
            print(f"  [{sv}]")
            for h in hits[:6]:
                print("    ", h.strip())

print("\n=== 2. Cleaning multimodel_5llm_results.json ===")
json_path = os.path.join(ROOT, "multimodel_5llm_results.json")
if os.path.exists(json_path):
    shutil.copy2(json_path, json_path + ".bak")
    with open(json_path, "r", encoding="utf-8") as f:
        data = json.load(f)

    removed = []
    if isinstance(data, dict):
        for k in list(data.keys()):
            v = data[k]
            if ("gemma" in k.lower() and not v) or (isinstance(v, dict) and len(v) == 0):
                removed.append(k)
                del data[k]
        if "models" in data and isinstance(data["models"], dict):
            for k in list(data["models"].keys()):
                if not data["models"][k]:
                    removed.append(f"models.{k}")
                    del data["models"][k]

    with open(json_path, "w", encoding="utf-8") as f:
        json.dump(data, f, indent=2)
    print(f"  Removed empty entries: {removed} (backup saved to .bak)")

print("\n=== 3. Syncing README.md Authors & Question Count ===")
readme_path = os.path.join(ROOT, "README.md")
if os.path.exists(readme_path):
    with open(readme_path, "r", encoding="utf-8") as f:
        readme = f.read()

    # Add Mainak Bandyopadhyay and Pushkar Kishore if missing from Authors & Contributors
    if "Pushkar Kishore" not in readme:
        readme = re.sub(
            r"(- Shridipa Dhar[^\n]*\n)",
            r"\1- Mainak Bandyopadhyay (Kalinga Institute of Industrial Technology)\n"
            r"- Pushkar Kishore (Kalinga Institute of Industrial Technology)\n",
            readme,
            count=1,
        )
    readme = readme.replace("15,711 zero-shot questions", "5,481 zero-shot questions (15,711 answer choices)")
    readme = readme.replace("13.1%", "13.2%")

    with open(readme_path, "w", encoding="utf-8") as f:
        f.write(readme)
    print("  Updated README.md authors and counts.")

print("\n=== 4. Discovering Local Verilator Testbenches & ORFS Netlists ===")
for label, pattern in [
    ("C++ / Verilator TBs", "rtl/**/*.cpp"),
    ("RTL Build Scripts", "rtl/**/Makefile*"),
    ("ORFS Final Netlists (.v)", "**/6_final.v"),
    ("ORFS Final SPEF (.spef)", "**/6_final.spef"),
]:
    found = sorted(glob.glob(pattern, recursive=True))
    print(f"  {label}: {found if found else 'NONE FOUND'}")
