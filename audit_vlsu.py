from __future__ import annotations

import importlib
import inspect
from pathlib import Path
import re
import sys


REPO_ROOT = Path(__file__).resolve().parent
SCALERV_DIR = REPO_ROOT / "scalerv"


def scan_source_for_vlsu() -> None:
    print("=== 1. SOURCE CODE AUDIT FOR VLSU / SHARED SCALE / STALLS ===")
    if not SCALERV_DIR.exists():
        print(f"[WARN] Directory not found: {SCALERV_DIR}")
        return

    patterns = [
        r"\bvlsu\b",
        r"\bshared[_ ]?scale\b",
        r"\bpiggyback\b",
        r"\bstall\b",
        r"\bscale_cache\b",
        r"\bscale_fetch\b",
        r"\bport_conflict\b|\bcontention\b",
    ]
    combined = re.compile("|".join(patterns), re.IGNORECASE)

    matches_found = 0
    for py_file in sorted(SCALERV_DIR.glob("*.py")):
        lines = py_file.read_text(encoding="utf-8", errors="ignore").splitlines()
        file_hits = []
        for idx, line in enumerate(lines, 1):
            if combined.search(line):
                file_hits.append((idx, line.rstrip()))
        if file_hits:
            matches_found += len(file_hits)
            print(f"\nFile: {py_file.relative_to(REPO_ROOT)} ({len(file_hits)} matching lines)")
            for lineno, content in file_hits[:40]:
                print(f"  L{lineno:04d}: {content}")
            if len(file_hits) > 40:
                print(f"  ... ({len(file_hits) - 40} more lines omitted)")

    if matches_found == 0:
        print("[INFO] No VLSU/shared-scale keywords found in scalerv/*.py.")


def inspect_simulator_api() -> None:
    print("\n=== 2. SIMULATOR & ABLATION API INSPECTION ===")
    if str(REPO_ROOT) not in sys.path:
        sys.path.insert(0, str(REPO_ROOT))

    try:
        pkg = importlib.import_module("scalerv")
    except Exception as exc:
        print(f"[INFO] Could not import 'scalerv' directly: {exc}")
        return

    print("Imported 'scalerv' package:", getattr(pkg, "__file__", pkg))
    for sub_name in ("sim", "simulator", "ablation", "runner", "cli", "model", "arch"):
        try:
            mod = importlib.import_module(f"scalerv.{sub_name}")
            funcs = [
                name for name, obj in inspect.getmembers(mod, inspect.isfunction)
                if any(k in name.lower() for k in ("run", "sim", "ablat", "vlsu", "step", "bench"))
            ]
            classes = [
                name for name, obj in inspect.getmembers(mod, inspect.isclass)
                if any(k in name.lower() for k in ("sim", "vlsu", "core", "cache", "config", "ablat"))
            ]
            if funcs or classes:
                print(f"  scalerv.{sub_name}: classes={classes}, funcs={funcs}")
        except ModuleNotFoundError:
            continue
        except Exception as exc:
            print(f"  scalerv.{sub_name}: error inspecting ({exc})")


def print_ablation_reference_check() -> None:
    print("\n=== 3. TRANSFORMER & MLP ABLATION DELTA CHECK ===")
    # Known baseline vs. +VLSU Shared Scale Fetch checkpoints for quick verification
    cases = [
        ("Transformer", 533_544, 541_936, 13.157, 12.947),
        ("MLP",         132_821, 134_390,  None,   None),
    ]
    for name, c_prev, c_vlsu, e_prev, e_vlsu in cases:
        dc = c_vlsu - c_prev
        pct_c = 100.0 * dc / c_prev
        msg = f"  {name:<12}: cycles {c_prev:,} -> {c_vlsu:,} (delta = {dc:+,}, {pct_c:+.2f}%)"
        if e_prev is not None and e_vlsu is not None:
            de = e_vlsu - e_prev
            pct_e = 100.0 * de / e_prev
            msg += f" | energy {e_prev:.3f} -> {e_vlsu:.3f} uJ (delta = {de:+.3f} uJ, {pct_e:+.2f}%)"
        print(msg)

    print("\nInterpretation guide:")
    print("  - If VLSU piggybacks E8M0 scale reads onto vector loads using the same L1 port or adds")
    print("    a 1-cycle scale-align/fill wait, cycles rise ~1.5% while energy drops ~1.6% (100% scale hits).")
    print("  - If a conditional branch stalls even on a scale-cache hit, patch the hit path in scalerv/.")


if __name__ == "__main__":
    scan_source_for_vlsu()
    inspect_simulator_api()
    print_ablation_reference_check()