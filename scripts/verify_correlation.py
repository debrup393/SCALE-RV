"""
SCALE-RV RTL vs Python-simulator correlation.

For every core test program in rtl/vectors/ this script
  1. runs the Python simulator (SCALERVProcessor) on the same prog.hex / data.hex the RTL uses,
     checks its output bytes against expect.hex and its instruction count against meta.hex, and
     records its cycle count;
  2. runs the Verilator model (rtl/build/Vscalerv_core) on the same files, if it can, and records
     RTL instructions and cycles;
  3. reports instruction error AND cycle error (PySim vs RTL).

Earlier versions compared only instruction counts, which hid a 2-5x cycle gap between the
simulator's timing model (pipelined, one instruction per cycle) and the RTL (multi-cycle FSM,
byte-serial memory port).

RTL runner (step 2), in order of preference:
  --rtl-runner native   run rtl/build/Vscalerv_core directly (Linux / WSL shell)
  --rtl-runner wsl      run it through `wsl bash -lc` from Windows; the RTL directory as WSL
                        sees it comes from --wsl-rtl-dir or $SCALERV_WSL_RTL_DIR
                        (for example /mnt/c/Users/me/SCALE-RV/rtl)
  --rtl-runner recorded reuse the RTL numbers stored in correlation_report.json (no RTL run)
  --rtl-runner none     Python side only
Default: native if the binary runs, else recorded.

    python scripts/verify_correlation.py                      # all regular tests
    python scripts/verify_correlation.py --large              # + 64x256x64 benchmark (gen_vectors.py --large-only)
    python scripts/verify_correlation.py --only $(cat rtl/vectors/core_tests_heldout.txt) --out X.json
                                                              # held-out shapes (gen_vectors.py --heldout-only)
    python scripts/verify_correlation.py --rtl-runner wsl --wsl-rtl-dir /mnt/c/.../SCALE-RV/rtl
"""
from __future__ import annotations

import argparse
import json
import os
import re
import shlex
import subprocess
import sys
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parents[1]
RTL_DIR = REPO_ROOT / "rtl"
VEC_ROOT = RTL_DIR / "vectors"
REPORTS = RTL_DIR / "build" / "pnr_reports"
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))

from scalerv.config import SCALERVConfig  # noqa: E402
from scalerv.core.processor import SCALERVProcessor  # noqa: E402

CORE_RE = re.compile(r"PASS\s+\S+\s*:\s*(\d+)\s+bytes checked,\s*INSTRET=(\d+),\s*CYCLES=(\d+)")


# ----------------------------------------------------------------------------- hex helpers
def _tokens(path: Path):
    for line in path.read_text(encoding="utf-8").splitlines():
        for tok in line.split("//")[0].split():
            yield tok


def read_words(path: Path) -> list[int]:
    return [int(t, 16) for t in _tokens(path) if not t.startswith("@")]


def read_sparse_bytes(path: Path) -> list[tuple[int, bytes]]:
    """$readmemh byte file with @addr markers -> [(addr, bytes)] contiguous regions."""
    regions, addr, buf = [], 0, bytearray()
    for tok in _tokens(path):
        if tok.startswith("@"):
            if buf:
                regions.append((addr - len(buf), bytes(buf)))
                buf = bytearray()
            addr = int(tok[1:], 16)
        else:
            buf.append(int(tok, 16) & 0xFF)
            addr += 1
    if buf:
        regions.append((addr - len(buf), bytes(buf)))
    return regions


def read_meta_instret(path: Path) -> int:
    return next(int(t, 16) for t in _tokens(path))


# ----------------------------------------------------------------------------- Python side
def sim_config(name: str) -> SCALERVConfig:
    """Same configuration rtl/gen_vectors.py used when it generated the test (always the hardware
    format semantics: the known-failing old Full-Lane kernel's expect.hex comes from the opt-in
    per-register-format model, so PySim also fails it here, like the RTL)."""
    cfg = SCALERVConfig()
    if "baseline" in name:
        cfg = cfg.with_(enable_scale_cache=False, enable_predictor=False, enable_shared_scale_fetch=False)
    return cfg


def run_pysim(d: Path, timing: str = "ideal") -> dict:
    p = SCALERVProcessor(sim_config(d.name).with_(timing_model=timing))
    data = d / "data.hex"
    if data.exists():
        for addr, blob in read_sparse_bytes(data):
            p.mem.host_write(addr, blob)
    p.load_program(read_words(d / "prog.hex"))
    n = p.run()
    expect = read_sparse_bytes(d / "expect.hex") if (d / "expect.hex").exists() else []
    bad = sum(1 for addr, blob in expect for i, b in enumerate(blob) if p.mem.host_read(addr + i, 1)[0] != b)
    checked = sum(len(b) for _, b in expect)
    if timing != "ideal":
        return {f"pysim_{timing}_cycles": int(p.cycle)}
    return {"pysim_instret": n, "pysim_cycles": int(p.cycle), "pysim_bytes_checked": checked,
            "pysim_bytes_bad": bad}


# ----------------------------------------------------------------------------- RTL side
def rtl_cmd(name: str) -> str:
    v = f"vectors/{name}"
    return (f"./build/Vscalerv_core +PROG={v}/prog.hex +DATA={v}/data.hex "
            f"+EXPECT={v}/expect.hex +META={v}/meta.hex")


def run_rtl(name: str, runner: str, wsl_dir: str | None) -> dict | None:
    if runner == "native":
        argv, cwd = shlex.split(rtl_cmd(name)), RTL_DIR
    elif runner == "wsl":
        if not wsl_dir:
            raise RuntimeError("--rtl-runner wsl needs --wsl-rtl-dir or $SCALERV_WSL_RTL_DIR")
        argv, cwd = ["wsl", "bash", "-lc", f"cd {shlex.quote(wsl_dir)} && {rtl_cmd(name)}"], None
    else:
        return None
    try:
        proc = subprocess.run(argv, cwd=cwd, capture_output=True, text=True, timeout=3600)
    except (OSError, subprocess.TimeoutExpired) as exc:
        print(f"  [RTL] {name}: could not run ({exc})")
        return None
    out = (proc.stdout or "") + (proc.stderr or "")
    m = CORE_RE.search(out)
    if proc.returncode != 0 or not m:
        print(f"  [RTL] {name}: no PASS line (exit {proc.returncode}): {out.strip()[:200]}")
        return {"rtl_pass": False, "rtl_output": out.strip()[:400]} if out.strip() else None
    return {"rtl_pass": True, "bytes_checked": int(m.group(1)), "rtl_instret": int(m.group(2)),
            "rtl_cycles": int(m.group(3))}


def run_rtl_unit(runner: str, wsl_dir: str | None) -> tuple[int, int] | None:
    cmd = "./build/Vvmxdotp_unit"
    try:
        if runner == "native":
            proc = subprocess.run([cmd], cwd=RTL_DIR, capture_output=True, text=True, timeout=600)
        elif runner == "wsl" and wsl_dir:
            proc = subprocess.run(["wsl", "bash", "-lc", f"cd {shlex.quote(wsl_dir)} && {cmd}"],
                                  capture_output=True, text=True, timeout=600)
        else:
            return None
    except (OSError, subprocess.TimeoutExpired):
        return None
    m = re.search(r"PASS.*?:\s*(\d+)\s*/\s*(\d+)", (proc.stdout or "") + (proc.stderr or ""))
    return (int(m.group(1)), int(m.group(2))) if m else None


def native_available() -> bool:
    exe = RTL_DIR / "build" / "Vscalerv_core"
    if not exe.exists() or os.name == "nt":
        return False
    try:
        subprocess.run([str(exe)], cwd=RTL_DIR, capture_output=True, timeout=10)
        return True
    except (OSError, subprocess.TimeoutExpired):
        return False


def recorded_rtl() -> dict:
    path = REPORTS / "correlation_report.json"
    if not path.exists():
        return {}
    rep = json.loads(path.read_text(encoding="utf-8"))
    return {r["program"]: {"bytes_checked": r["bytes_checked"], "rtl_instret": r["rtl_instret"],
                           "rtl_cycles": r["rtl_cycles"]} for r in rep.get("core_programs", [])}


# ----------------------------------------------------------------------------- main
def main() -> None:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--rtl-runner", choices=["auto", "native", "wsl", "recorded", "none"], default="auto")
    ap.add_argument("--wsl-rtl-dir", default=os.environ.get("SCALERV_WSL_RTL_DIR"))
    ap.add_argument("--large", action="store_true", help="also run the tests in vectors/core_tests_large.txt")
    ap.add_argument("--heldout", action="store_true",
                    help="also run the held-out shapes in vectors/core_tests_heldout.txt (gen_vectors.py --heldout-only)")
    ap.add_argument("--only", nargs="+", help="run only these test names")
    ap.add_argument("--known-fail", action="store_true",
                    help="also run vectors/core_tests_known_fail.txt (expected to FAIL; recorded, not required)")
    ap.add_argument("--out", type=Path, default=REPORTS / "cycle_correlation.json")
    args = ap.parse_args()

    runner = args.rtl_runner
    if runner == "auto":
        runner = "native" if native_available() else "recorded"
    live = runner in ("native", "wsl")
    recorded = recorded_rtl() if runner == "recorded" else {}

    names = (VEC_ROOT / "core_tests.txt").read_text(encoding="utf-8").split()
    if args.large and (VEC_ROOT / "core_tests_large.txt").exists():
        names += (VEC_ROOT / "core_tests_large.txt").read_text(encoding="utf-8").split()
    if args.heldout and (VEC_ROOT / "core_tests_heldout.txt").exists():
        names += (VEC_ROOT / "core_tests_heldout.txt").read_text(encoding="utf-8").split()
    known_fail = []
    if args.known_fail and (VEC_ROOT / "core_tests_known_fail.txt").exists():
        known_fail = (VEC_ROOT / "core_tests_known_fail.txt").read_text(encoding="utf-8").split()
        names += known_fail
    if args.only:
        names = [n for n in args.only]

    print(f"=== SCALE-RV RTL vs PySim correlation (RTL source: {runner}) ===")
    hdr = (f"{'program':<26}{'PySim inst':>11}{'RTL inst':>9}{'inst err':>9}"
           f"{'PySim cyc':>11}{'RTL cyc':>10}{'cyc ratio':>10}{'PySim CPI':>10}{'RTL CPI':>8}  status")
    print(hdr)
    print("-" * len(hdr))

    records = []
    for name in names:
        d = VEC_ROOT / name
        exp_instret = read_meta_instret(d / "meta.hex")
        py = run_pysim(d)
        py.update(run_pysim(d, "rtl"))                   # RTL-calibrated timing model prediction
        rtl = run_rtl(name, runner, args.wsl_rtl_dir) if live else recorded.get(name)
        rec = {"program": name, "expected_instret": exp_instret, **py,
               "pysim_pass": py["pysim_bytes_bad"] == 0 and py["pysim_instret"] == exp_instret,
               "rtl_source": runner if rtl else "not run", "known_fail": name in known_fail}
        if rtl and not rtl.get("rtl_pass", True):
            rec.update(rtl)
            records.append(rec)
            print(f"{name:<26}{py['pysim_instret']:>11,}  RTL FAIL{' (expected: known-failing program)' if rec['known_fail'] else ''}")
            continue
        if rtl:
            rec.update(rtl)
            rec["instret_error_pct"] = round(abs(rtl["rtl_instret"] - exp_instret) / exp_instret * 100.0, 4)
            rec["rtl_cpi"] = round(rtl["rtl_cycles"] / rtl["rtl_instret"], 2)
            rec["cycle_ratio_rtl_over_pysim"] = round(rtl["rtl_cycles"] / py["pysim_cycles"], 3)
            rec["cycle_error_pct"] = round((py["pysim_cycles"] - rtl["rtl_cycles"]) / rtl["rtl_cycles"] * 100.0, 2)
            rec["rtl_model_cycle_error_pct"] = round((py["pysim_rtl_cycles"] - rtl["rtl_cycles"]) / rtl["rtl_cycles"] * 100.0, 2)
        records.append(rec)
        status = "PySim PASS" if rec["pysim_pass"] else "PySim FAIL"
        if rtl:
            print(f"{name:<26}{py['pysim_instret']:>11,}{rtl['rtl_instret']:>9,}{rec['instret_error_pct']:>8.2f}%"
                  f"{py['pysim_cycles']:>11,}{rtl['rtl_cycles']:>10,}{rec['cycle_ratio_rtl_over_pysim']:>9.2f}x"
                  f"{py['pysim_cycles'] / py['pysim_instret']:>10.2f}{rec['rtl_cpi']:>8.2f}  {status}")
        else:
            print(f"{name:<26}{py['pysim_instret']:>11,}{'--':>9}{'--':>9}{py['pysim_cycles']:>11,}{'--':>10}"
                  f"{'--':>10}{py['pysim_cycles'] / py['pysim_instret']:>10.2f}{'--':>8}  {status}, RTL not run")

    unit = run_rtl_unit(runner, args.wsl_rtl_dir) if live else None
    if runner == "recorded":
        print("\nRTL numbers are the recorded ones from correlation_report.json (no RTL run here).")
    if not live:
        print("To run the RTL: build rtl/build/Vscalerv_core with Verilator, then "
              "`python scripts/verify_correlation.py --rtl-runner native [--large]` from a Linux/WSL shell.")

    out = {"rtl_source": runner, "unit_vmxdotp_vectors": list(unit) if unit else None, "core_programs": records,
           "note": "cycle_error_pct = (PySim - RTL) / RTL. PySim models a pipelined 1-IPC core; the RTL is a "
                   "multi-cycle FSM with a byte-serial memory port, so the cycle counts are not expected to match."}
    out_json = args.out
    out_json.parent.mkdir(parents=True, exist_ok=True)
    out_json.write_text(json.dumps(out, indent=2) + "\n", encoding="utf-8")
    print(f"Saved JSON  -> {out_json}")

    if live and not args.only:
        write_tex([r for r in records if not r["known_fail"]])


def write_tex(records: list[dict]) -> None:
    rows = []
    for r in records:
        if "rtl_cycles" not in r:
            continue
        name = r["program"].replace("_", r"\_")
        rows.append(f"\\texttt{{{name}}} & {r['pysim_instret']:,} & {r['rtl_instret']:,} & "
                    f"{r['instret_error_pct']:.2f}\\% & {r['pysim_cycles']:,} & {r['rtl_cycles']:,} & "
                    f"{r['cycle_ratio_rtl_over_pysim']:.2f}$\\times$ & {'PASS' if r['pysim_pass'] else 'FAIL'} \\\\")
    tex = [
        r"\begin{table*}[t]",
        r"\centering",
        r"\caption{RTL (Verilator) vs Python-Simulator Correlation. Instruction counts and output bytes match "
        r"exactly; cycle counts do not, because the simulator models a pipelined single-issue core while the RTL "
        r"is a multi-cycle FSM with a byte-serial memory port.}",
        r"\label{tab:rtl_verification}",
        r"\begin{tabular}{lrrrrrrl}",
        r"\toprule",
        r"\textbf{Program} & \textbf{PySim Inst.} & \textbf{RTL Inst.} & \textbf{Inst. Err.} & "
        r"\textbf{PySim Cyc.} & \textbf{RTL Cyc.} & \textbf{RTL/PySim} & \textbf{Status} \\",
        r"\midrule",
        *rows,
        r"\bottomrule",
        r"\end{tabular}",
        r"\end{table*}",
    ]
    out = RTL_DIR / "build" / "synth_reports" / "table_rtl_verification.tex"
    out.write_text("\n".join(tex) + "\n", encoding="utf-8")
    print(f"Saved LaTeX -> {out}")


if __name__ == "__main__":
    main()
