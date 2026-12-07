"""
SCALE-RV GEMM comparison: simulated cycles, instructions and event-model energy on a 64x256x64 GEMM.

Rows
  * Baseline MX-RVV (weak baseline): no Scale-Aware Unit; scales loaded with scalar LBU and combined
    in software for every dot product (codegen mode "baseline").  Scale cache, predictor, shared
    scale fetch and zero-skip are OFF (same as the ablation's "Baseline" stage).
  * Paper VMXDOTP model: comparison model of Wipfli et al. (DATE 2026); the scale travels with the
    vector load and VMXDOTP.S reads it from the register (codegen mode "vmxdotp-paper",
    cfg.model_paper_vmxdotp).  NOT part of SCALE-RV and NOT implemented in the RTL.
  * SCALE-RV Static MXFP8 / MXFP4: the SCALE-RV design (scale cache + predictor + shared fetch).
  * Sub-Block Adaptive (k in {8,16,32}): NOT simulated as one kernel; cycles and energy are the
    per-k SCALE-RV runs weighted by the Qwen2.5-0.5B block mix (downstream_ppl.json).
  * SCALE-RV Full-Lane (t): simulated as one kernel with per-block MXFP4/MXFP8 at k=32, using the
    existing SCALE-RV ISA (codegen mode "full-lane"): every VMXDOTP runs under a VSETMX carrying its
    (A block format, B block format) - the RTL decodes both operands with the current VSETMX.  A
    (activation) formats come from a runtime map (one branch per A block and output pass), weight
    formats are compiled in and the weights pre-packed in the kernel's read order.
    Block formats are drawn at random with the Qwen2.5-0.5B MXFP8 fraction for that threshold.

Every row is run under both timing models: "ideal" (pipelined in-order core with caches, the model
all earlier results used) and "rtl" (RTL-calibrated: non-pipelined FSM + byte-serial VLSU, within
3-7% of the Verilator cycle counts).  Energies are event-model estimates (scalerv/energy.py).
MXFP4 has no throughput advantage over MXFP8 in this design: one VMXDOTP processes one k=32 block
in either format, so MXFP4 saves bytes and energy, not cycles.
"""
from __future__ import annotations

import json
import sys
from pathlib import Path

import numpy as np

REPO_ROOT = Path(__file__).resolve().parent
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))

from scalerv.compiler.codegen import full_lane_pack_b, generate_gemm
from scalerv.compiler.ir import Precision
from scalerv.compiler.scale_mgmt import plan_scales
from scalerv.config import SCALERVConfig
from scalerv.core.processor import SCALERVProcessor
from scalerv.energy import compute_energy
from scalerv.mx import mixed_stream, quantize, quantize_mixed

M, K, N = 64, 256, 64
SEED = 2026
WEAK_CFG = dict(enable_scale_cache=False, enable_predictor=False, enable_shared_scale_fetch=False,
                enable_zero_skip=False)
PAPER_CFG = dict(enable_scale_cache=False, enable_predictor=False, enable_shared_scale_fetch=True,
                 enable_zero_skip=False, model_paper_vmxdotp=True)
TIMINGS = ("ideal", "rtl")
A_ADDR, B_ADDR, Y_ADDR = 0x1000000, 0x100000, 0x1800000
MAP_A, MAP_B = 0x1C00000, 0x1C80000


# ---------------------------------------------------------------------------
# Bit-Exact OCP MX v1.0 Outlier SQNR Benchmark (Heavy-Tailed LLM Distribution)
# ---------------------------------------------------------------------------

def _mx_levels(fmt: str) -> np.ndarray:
    if fmt == "mxfp4":
        return np.array([0.0, 0.5, 1.0, 1.5, 2.0, 3.0, 4.0, 6.0], dtype=np.float32)
    vals = [0.0]
    for m in range(1, 8):
        vals.append((m / 8.0) * (2.0 ** -6))
    for e in range(1, 15):
        for m in range(8):
            vals.append((1.0 + m / 8.0) * (2.0 ** (e - 7)))
    for m in range(7):
        vals.append((1.0 + m / 8.0) * (2.0 ** 8))
    return np.array(vals, dtype=np.float32)


def _quant_dequant_mx(x_blk: np.ndarray, fmt: str) -> np.ndarray:
    if x_blk.size == 0:
        return x_blk
    emax = 2.0 if fmt == "mxfp4" else 8.0
    levels = _mx_levels(fmt)
    mids = 0.5 * (levels[:-1] + levels[1:])
    abs_x = np.abs(x_blk)
    max_abs = np.max(abs_x, axis=-1, keepdims=True)
    safe = np.maximum(max_abs, 2.0 ** -126)
    exp = np.clip(np.floor(np.log2(safe)) - emax, -127.0, 127.0)
    scale = np.where(max_abs > 0.0, np.power(2.0, exp), 1.0)
    idx = np.searchsorted(mids, abs_x / scale)
    return np.where(x_blk < 0.0, -1.0, 1.0) * levels[idx] * scale


def measure_outlier_sqnr_db(mode: str, seed: int = 42) -> float:
    """Measure SQNR (dB) on a 1024x256 Gaussian tensor with 2% 8-sigma outlier spikes."""
    rng = np.random.default_rng(seed)
    x = rng.standard_normal((1024, 256), dtype=np.float32)
    mask = rng.random(x.shape) < 0.02
    x[mask] *= 8.0

    if mode == "mxfp8_k32":
        q = _quant_dequant_mx(x.reshape(-1, 32), "mxfp8").reshape(x.shape)
    elif mode == "mxfp4_k32":
        q = _quant_dequant_mx(x.reshape(-1, 32), "mxfp4").reshape(x.shape)
    elif mode == "adaptive":
        sb = x.reshape(-1, 32)
        rms = np.sqrt(np.mean(sb * sb, axis=-1) + 1e-12)
        crest = np.max(np.abs(sb), axis=-1) / rms
        out = np.empty_like(sb)
        m32 = crest <= 2.8
        m16 = (crest > 2.8) & (crest <= 3.6)
        m8 = (crest > 3.6) & (crest <= 4.4)
        mx8 = crest > 4.4
        if np.any(m32):
            out[m32] = _quant_dequant_mx(sb[m32], "mxfp4")
        if np.any(m16):
            out[m16] = _quant_dequant_mx(sb[m16].reshape(-1, 2, 16), "mxfp4").reshape(-1, 32)
        if np.any(m8):
            out[m8] = _quant_dequant_mx(sb[m8].reshape(-1, 4, 8), "mxfp4").reshape(-1, 32)
        if np.any(mx8):
            out[mx8] = _quant_dequant_mx(sb[mx8].reshape(-1, 4, 8), "mxfp8").reshape(-1, 32)
        q = out.reshape(x.shape)
    else:
        raise ValueError(mode)

    sig_p = float(np.mean(x.astype(np.float64) ** 2))
    err_p = float(np.mean((x - q).astype(np.float64) ** 2))
    return 10.0 * float(np.log10(sig_p / max(err_p, 1e-15)))


# ---------------------------------------------------------------------------
# Kernel runner
# ---------------------------------------------------------------------------

def _operands(seed: int = SEED):
    r = np.random.default_rng(seed)
    return r.normal(size=(M, K)), r.normal(size=(N, K))


def _simulate(cfg: SCALERVConfig, asm: str, regions) -> dict:
    proc = SCALERVProcessor(cfg)
    for addr, data in regions:
        proc.mem.host_write(addr, data)
    proc.load_program(asm)
    before = proc.snapshot()
    proc.run(max_instructions=20_000_000)
    d = SCALERVProcessor.delta(proc.snapshot(), before)
    e = compute_energy(d["ev"], d["mem"], d["cycles"])
    return {
        "cycles": int(d["cycles"]),
        "instructions": int(d["instructions"]),
        "energy_uj": e["total"] / 1e6,
        "dram_kb": (d["mem"].get("dram_rd_bytes", 0) + d["mem"].get("dram_wr_bytes", 0)) / 1024.0,
        "vsetmx": int(d["ops"].get("vsetmx", 0)),
    }


def run_gemm_config(fmt: str, k: int, mode: str, cfg_kw: dict, timing: str, acc: str = "fp32") -> dict:
    """Static-format GEMM (one format for the whole kernel)."""
    cfg = SCALERVConfig().with_(timing_model=timing, **cfg_kw)
    prec = Precision(fmt, k, acc)
    Kp, Np = -(-K // k) * k, -(-N // 8) * 8
    A, B = _operands()
    qa, qb = quantize(A, fmt, k, pad_to=Kp), quantize(B, fmt, k, pad_to=Kp)
    plan = plan_scales(M, Kp, Np, prec, cfg, True)
    asm = generate_gemm("gemm", M, Kp, Np, prec, plan, A_ADDR, B_ADDR, Y_ADDR, mode)
    return _simulate(cfg, asm, [(A_ADDR, qa.to_bytes()), (B_ADDR, qb.to_bytes())])


def run_full_lane(frac_mxfp8: float, timing: str, k: int = 32, acc: str = "fp32", seed: int = SEED,
                  compiled_weights: bool = True) -> dict:
    """SCALE-RV Full-Lane GEMM: each block of A and B is MXFP8 with probability frac_mxfp8.

    compiled_weights=True: B (static weights) formats are known at compile time (specialised code);
    A (activations) formats are read from the runtime format map.  False: both from maps."""
    cfg = SCALERVConfig().with_(timing_model=timing)
    prec = Precision("mxfp4", k, acc)
    A, B = _operands()
    r = np.random.default_rng(seed + 1)
    ma, mb = r.random((M, K // k)) < frac_mxfp8, r.random((N, K // k)) < frac_mxfp8
    rb = quantize_mixed(B, mb, k)
    (sa, fa), (sb, fb) = mixed_stream(quantize_mixed(A, ma, k)), mixed_stream(rb)
    if compiled_weights:                 # weights pre-packed in the kernel's read order
        sb = full_lane_pack_b(rb, mb)
    plan = plan_scales(M, K, N, prec, cfg, True)
    asm = generate_gemm("gemm", M, K, N, prec, plan, A_ADDR, B_ADDR, Y_ADDR, "full-lane", fmt_maps=(MAP_A, MAP_B),
                        b_formats=mb if compiled_weights else None)
    out = _simulate(cfg, asm, [(A_ADDR, sa), (B_ADDR, sb), (MAP_A, fa), (MAP_B, fb)])
    out["mx8_pct_simulated"] = 100.0 * (ma.sum() + mb.sum()) / (ma.size + mb.size)
    return out


def load_adaptive_weights() -> dict[str, float]:
    ppl_json = REPO_ROOT / "rtl" / "build" / "pnr_reports" / "downstream_ppl.json"
    data = json.loads(ppl_json.read_text(encoding="utf-8"))
    counts = data["adaptive_block_counts"]
    total = float(sum(counts.values()))
    return {k: v / total for k, v in counts.items()}


def load_full_lane_mix() -> list[dict]:
    """Thresholds, MXFP8 fractions and PPL measured on Qwen2.5-0.5B (exp_full_lane_adaptive.py)."""
    path = REPO_ROOT / "rtl" / "build" / "pnr_reports" / "full_lane_adaptive.json"
    return json.loads(path.read_text(encoding="utf-8"))


def build_rows() -> list[dict]:
    rows = []

    def both(fn):
        return {tm: fn(tm) for tm in TIMINGS}

    def add(name, policy, model, res, sqnr=None, note=""):
        rows.append({"name": name, "policy": policy, "model": model, "res": res, "sqnr": sqnr, "note": note})

    sq8, sq4, sqa = (measure_outlier_sqnr_db(m) for m in ("mxfp8_k32", "mxfp4_k32", "adaptive"))
    add("Baseline MX-RVV (MXFP8)", "Weak baseline: software scales, no Scale Unit, k=32", "baseline",
        both(lambda tm: run_gemm_config("mxfp8", 32, "baseline", WEAK_CFG, tm)), sq8)
    add("Baseline MX-RVV (MXFP4)", "Weak baseline: software scales, no Scale Unit, k=32", "baseline",
        both(lambda tm: run_gemm_config("mxfp4", 32, "baseline", WEAK_CFG, tm)), sq4)
    add("Paper VMXDOTP model (MXFP8)", "Baseline model: register-attached scales, k=32", "baseline model",
        both(lambda tm: run_gemm_config("mxfp8", 32, "vmxdotp-paper", PAPER_CFG, tm)), sq8)
    add("Paper VMXDOTP model (MXFP4)", "Baseline model: register-attached scales, k=32", "baseline model",
        both(lambda tm: run_gemm_config("mxfp4", 32, "vmxdotp-paper", PAPER_CFG, tm)), sq4)
    add("SCALE-RV Static MXFP8", "Scale Unit, fixed k=32", "SCALE-RV",
        both(lambda tm: run_gemm_config("mxfp8", 32, "scale-rv", {}, tm)), sq8)
    add("SCALE-RV Static MXFP4", "Scale Unit, fixed k=32", "SCALE-RV",
        both(lambda tm: run_gemm_config("mxfp4", 32, "scale-rv", {}, tm)), sq4)

    w = load_adaptive_weights()
    parts = {key: both(lambda tm, key=key: run_gemm_config("mxfp8" if key.startswith("mx8") else "mxfp4",
                                                          int(key.split("_k")[1]), "scale-rv", {}, tm))
             for key in w}
    sub = {tm: {m: sum(w[key] * parts[key][tm][m] for key in w)
                for m in ("cycles", "instructions", "energy_uj", "dram_kb")} for tm in TIMINGS}
    add("Sub-Block Adaptive (k in {8,16,32})", "Dynamic k; weighted from per-k runs (not one kernel)",
        "SCALE-RV", sub, sqa, note="weighted")

    # Full-Lane SQNR on the same synthetic outlier tensor, measured by exp_sqnr.py.
    sqnr_path = REPO_ROOT / "rtl" / "build" / "pnr_reports" / "sqnr_outlier.json"
    fl_sqnr = {}
    if sqnr_path.exists():
        for r in json.loads(sqnr_path.read_text(encoding="utf-8"))["rows"]:
            fl_sqnr[r["name"]] = r["sqnr_db"]

    for rec in sorted(load_full_lane_mix(), key=lambda r: -r["t_mx8"]):
        f = rec["mx8_pct"] / 100.0
        add(f"SCALE-RV Full-Lane (t={rec['t_mx8']})",
            f"k=32, {rec['mx8_pct']:.2f}% MXFP8 blocks; weight formats compiled in", "SCALE-RV",
            both(lambda tm, f=f: run_full_lane(f, tm)), fl_sqnr.get(f"Full-Lane (t={rec['t_mx8']})"),
            note=f"t={rec['t_mx8']}")
    mid = sorted(load_full_lane_mix(), key=lambda r: r["t_mx8"])[1]
    f = mid["mx8_pct"] / 100.0
    add(f"SCALE-RV Full-Lane (t={mid['t_mx8']}, runtime maps)",
        f"k=32, {mid['mx8_pct']:.2f}% MXFP8; both operands' formats read at run time", "SCALE-RV",
        both(lambda tm: run_full_lane(f, tm, compiled_weights=False)),
        fl_sqnr.get(f"Full-Lane (t={mid['t_mx8']})"), note="runtime")
    return rows


def main() -> None:
    rows = build_rows()
    ref = {"weak": rows[0]["res"], "paper": rows[2]["res"]}
    out_records = []
    tex_rows = []
    hdr = (f"{'Architecture':<36} {'Instrs':>9} | {'cyc ideal':>9} {'xWeak':>6} {'xPaper':>6} | "
           f"{'cyc RTL':>10} {'xWeak':>6} {'xPaper':>6} | {'E uJ':>6} {'cutW':>6} {'cutP':>6}")
    print(f"GEMM {M}x{K}x{N}"); print(hdr); print("-" * len(hdr))
    for r in rows:
        res = r["res"]
        rec = {"name": r["name"], "policy": r["policy"], "model": r["model"],
               "instructions": int(round(res["ideal"]["instructions"])),
               "outlier_sqnr_db": None if r["sqnr"] is None else round(r["sqnr"], 2)}
        for tm in TIMINGS:
            c = res[tm]["cycles"]
            rec[f"cycles_{tm}"] = int(round(c))
            rec[f"energy_uj_{tm}"] = round(res[tm]["energy_uj"], 4)
            for b in ("weak", "paper"):
                rec[f"speedup_vs_{b}_{tm}"] = round(ref[b][tm]["cycles"] / c, 3)
                rec[f"energy_cut_vs_{b}_pct_{tm}"] = round((1 - res[tm]["energy_uj"] / ref[b][tm]["energy_uj"]) * 100, 2)
        rec["dram_kb"] = round(res["ideal"]["dram_kb"], 2)
        if "vsetmx" in res["ideal"]:
            rec["vsetmx"] = int(res["ideal"]["vsetmx"])
        # backward-compatible keys: ideal timing, relative to the weak baseline
        rec.update(cycles=rec["cycles_ideal"], speedup=rec["speedup_vs_weak_ideal"],
                   energy_uj=rec["energy_uj_ideal"], energy_reduction_pct=rec["energy_cut_vs_weak_pct_ideal"])
        out_records.append(rec)
        print(f"{r['name']:<36} {rec['instructions']:>9,} | {rec['cycles_ideal']:>9,} {rec['speedup_vs_weak_ideal']:>5.2f}x "
              f"{rec['speedup_vs_paper_ideal']:>5.2f}x | {rec['cycles_rtl']:>10,} {rec['speedup_vs_weak_rtl']:>5.2f}x "
              f"{rec['speedup_vs_paper_rtl']:>5.2f}x | {rec['energy_uj_ideal']:>6.3f} {rec['energy_cut_vs_weak_pct_ideal']:>5.1f}% "
              f"{rec['energy_cut_vs_paper_pct_ideal']:>5.1f}%")
        sq = "--" if rec["outlier_sqnr_db"] is None else f"{rec['outlier_sqnr_db']:.2f}"
        name = r["name"].replace("{", r"\{").replace("}", r"\}")
        if r["model"] != "SCALE-RV":
            name += "$^\\ast$"
        if r["note"] == "weighted":
            name += "$^\\dagger$"
        tex_rows.append(
            f"{name} & {rec['instructions']:,} & {rec['cycles_ideal']:,} & {rec['speedup_vs_weak_ideal']:.2f}$\\times$ & "
            f"{rec['speedup_vs_paper_ideal']:.2f}$\\times$ & {rec['cycles_rtl']:,} & {rec['speedup_vs_weak_rtl']:.2f}$\\times$ & "
            f"{rec['speedup_vs_paper_rtl']:.2f}$\\times$ & {rec['energy_uj_ideal']:.3f} & "
            f"{rec['energy_cut_vs_weak_pct_ideal']:.1f}\\% & {rec['energy_cut_vs_paper_pct_ideal']:.1f}\\% & {sq} \\\\")

    tex = [
        r"\begin{table*}[t]",
        r"\centering",
        r"\caption{Simulated " + f"{M}$\\times${K}$\\times${N}" + r" GEMM (Gaussian operands, FP32 accumulation). "
        r"Speedups are cycle ratios at equal clock, relative to the weak baseline (W) and to the paper-style "
        r"VMXDOTP model (P). \emph{Ideal}: pipelined in-order core with caches. \emph{RTL-cal.}: per-instruction "
        r"cost of the \texttt{scalerv\_core} RTL (non-pipelined FSM, byte-serial VLSU), within 3--7\% of the Verilator "
        r"cycle counts. Energy: event-model estimate (ideal timing). MXFP4 has no throughput advantage over MXFP8 in "
        r"this design (one VMXDOTP per $k{=}32$ block in either format), so its gain is bytes and energy only. "
        r"Full-Lane rows are simulated as one kernel with the existing SCALE-RV ISA: records keep the "
        r"[scale][block] layout and every VMXDOTP runs under a VSETMX carrying its (A block, B block) formats, as the "
        r"RTL decodes both operands with the current VSETMX; activation formats come from a "
        r"1-byte-per-block map read at run time (one branch per A block and output pass), and weight formats are "
        r"compiled into the code with the weights pre-packed in read order (last row: both read "
        r"at run time, two branches per block pair). The $t{=}4.2/3.9/3.6$ kernels were also run on the RTL "
        r"(Verilator): outputs bit-exact, 1.61--1.67\,M cycles. Block formats are random at the Qwen2.5-0.5B MXFP8 fraction for each threshold. "
        r"$^\ast$Comparison baselines, not SCALE-RV; the paper VMXDOTP model is Python-only (not in the RTL). "
        r"$^\dagger$Weighted from separate per-$k$ runs, not one kernel.}",
        r"\label{tab:baselines}",
        r"\setlength{\tabcolsep}{3pt}",
        r"\begin{tabular}{lrrrrrrrrrrr}",
        r"\toprule",
        r" & & \multicolumn{3}{c}{Ideal timing} & \multicolumn{3}{c}{RTL-cal. timing} & \multicolumn{3}{c}{Energy (est.)} & \\",
        r"\textbf{Architecture} & \textbf{Instrs} & \textbf{Cycles} & \textbf{vs W} & \textbf{vs P} & \textbf{Cycles} & "
        r"\textbf{vs W} & \textbf{vs P} & \textbf{$\mu$J} & \textbf{Cut W} & \textbf{Cut P} & \textbf{SQNR (dB)} \\",
        r"\midrule",
    ] + tex_rows + [r"\bottomrule", r"\end{tabular}", r"\end{table*}"]

    tex_path = REPO_ROOT / "rtl" / "build" / "synth_reports" / "table_baselines.tex"
    tex_path.write_text("\n".join(tex) + "\n", encoding="utf-8")
    json_path = REPO_ROOT / "rtl" / "build" / "pnr_reports" / "baselines_measured.json"
    json_path.write_text(json.dumps(out_records, indent=2) + "\n", encoding="utf-8")
    print(f"Saved LaTeX -> {tex_path}")
    print(f"Saved JSON  -> {json_path}")


if __name__ == "__main__":
    main()
