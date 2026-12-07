from pathlib import Path

p = Path("F:/scale-rv/scale-rv/exp_dynamic_k_outliers.py")
src = p.read_text(encoding="utf-8")

old_block = (
    "        if selected is None:\n"
    "            best_key = min(results[label], key=lambda item: results[label][item][0])\n"
    "            r_e, r_s, _, _, r_p = results[label][best_key]\n"
    '            selected = (f"{best_key[0]} (k={best_key[1]}) [fallback]", r_p, r_e, r_s)\n'
    "\n"
    "        print(\n"
    '            f"  -> Selected for budget <= {error_budget:.2f}: {selected[0]} "\n'
    '            f"(RelErr={selected[2]:.4f}, SQNR={selected[3]:.2f} dB, {selected[1]:.2f} pJ/MAC)\\n"\n'
    "        )"
)

new_block = (
    "        if selected is None:\n"
    "            # Prefer MXFP4 candidates first (lowest relative error, then lowest energy) before MXFP8 fallback\n"
    "            fp4_items = {k_pair: v for k_pair, v in results[label].items() if k_pair[0] == \"MXFP4\"}\n"
    "            pool = fp4_items if fp4_items else results[label]\n"
    "            best_key = min(pool, key=lambda item: (pool[item][0], pool[item][4]))\n"
    "            r_e, r_s, _, _, r_p = results[label][best_key]\n"
    '            selected = (f"{best_key[0]} (k={best_key[1]}) [best-k fallback]", r_p, r_e, r_s)\n'
    "\n"
    "        print(\n"
    '            f"  -> Selected for budget <= {error_budget:.2f}: {selected[0]} "\n'
    '            f"(RelErr={selected[2]:.4f}, SQNR={selected[3]:.2f} dB, {selected[1]:.2f} pJ/MAC)\\n"\n'
    "        )"
)

assert old_block in src, "Expected selection block not found in exp_dynamic_k_outliers.py"
p.write_text(src.replace(old_block, new_block, 1), encoding="utf-8")
print("Updated exp_dynamic_k_outliers.py successfully.")