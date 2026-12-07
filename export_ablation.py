"""Per-workload ablation export + energy-model sensitivity.

Runs a SCALE-RV feature ablation on the three toy workloads used by the paper figures and writes:

  rtl/build/pnr_reports/ablation_by_workload.json   every number the paper figures plot
  rtl/build/synth_reports/table_ablation.tex          per-workload ablation table
  rtl/build/pnr_reports/energy_sensitivity.json       headline energy cuts with each EnergyParams
                                                      field halved / doubled, a DRAM pJ/byte
                                                      sweep, MAC energy share, zero-skip effect

Two views of the same runs:

* Feature chain, L2 weight pinning ON in every stage (the scratchpad is part of the baseline):
    Baseline (MXFP8, no scale unit) -> + Scale Cache -> + VLSU Shared Scale Fetch
    -> + Scale Predictor -> + Zero-block Skip -> Full (+ per-layer precision selection)
  Shared fetch comes before the predictor, so the predictor's step shows its own effect
  (with shared fetch on, plan_scales issues no predictor prefetches).
* 2 x 2 grid at the final feature set: precision {MXFP8 everywhere, per-layer selection}
  x L2 pinning {off, on}.  Speedups / energy cuts are vs the chain baseline (pinning on).

"Per-layer precision selection" = scalerv/compiler/precision.py: one (format, k) per layer from
{MXFP4, MXFP8} x {8, 16, 32}.  On these workloads it picks only MXFP4 k=32 or MXFP8 k=32.  It is
not the Full-Lane per-block mode and not dynamic block size.

Accuracy: sensitivities and the selection use N_CALIB calibration inputs; rel_error is measured on
N_EVAL held-out inputs with the bit-exact MX emulation backend (same arithmetic as the simulator;
checked against the simulator on the timed input).  Cycles / energy come from the cycle-level
simulator on SIM_BATCH input(s).

All energies are event-model ESTIMATES (scalerv/energy.py), not measurements.
Run:  python export_ablation.py            (a few minutes)
"""
from __future__ import annotations

import json
import sys
from collections import Counter
from dataclasses import fields, replace
from pathlib import Path

import numpy as np

REPO = Path(__file__).resolve().parent
sys.path.insert(0, str(REPO))

from scalerv.compiler.codegen import generate_gemm  # noqa: E402
from scalerv.compiler.ir import FP32Backend, MXEmulationBackend, Precision, accuracy_metrics  # noqa: E402
from scalerv.compiler.runtime import run_ablation  # noqa: E402
from scalerv.compiler.scale_mgmt import plan_scales  # noqa: E402
from scalerv.config import SCALERVConfig  # noqa: E402
from scalerv.core.processor import SCALERVProcessor  # noqa: E402
from scalerv.energy import EnergyParams, compute_energy  # noqa: E402
from scalerv.workloads import get_workload  # noqa: E402

PNR = REPO / "rtl" / "build" / "pnr_reports"
SYN = REPO / "rtl" / "build" / "synth_reports"

WORKLOADS = [("transformer", "balanced"), ("cnn", "performance"), ("mlp", "performance")]
MEM_STALLS = {"vload", "load"}
COMP_STALLS = {"vmac", "acc", "quant"}

N_CALIB, CALIB_SEED = 16, 7      # sensitivity profile + precision selection
SIM_BATCH, SIM_SEED = 1, 1       # timed simulator run (cycles, energy)
N_EVAL, EVAL_SEED = 64, 1        # accuracy (first input = the timed input)
DRAM_SWEEP = (10.0, 20.0, 30.0, 60.0, 100.0)
POLICY = "per-layer precision selection"

MX8 = Precision("mxfp8", 32)
_OFF = dict(enable_scale_cache=False, enable_predictor=False, enable_shared_scale_fetch=False,
            enable_zero_skip=False)
NO_PIN = {"l2_scratchpad_bytes": 0}

BASE = "Baseline (MXFP8, no scale unit)"
CACHE = "+ Scale Cache"
SHARED = "+ VLSU Shared Scale Fetch"
PRED = "+ Scale Predictor"
ZSKIP = "+ Zero-block Skip"
FULL = f"SCALE-RV Full (+ {POLICY})"
MX8_NOPIN = "All features, MXFP8, no L2 scratchpad"
FULL_NOPIN = "Full, no L2 scratchpad"
BASE_NOPIN = "Baseline, no L2 scratchpad"
CHAIN = [BASE, CACHE, SHARED, PRED, ZSKIP, FULL]

CONFIGS = {
    BASE: dict(mode="baseline", uniform=MX8, cfg=dict(_OFF)),
    CACHE: dict(mode="scale-rv", uniform=MX8, cfg=dict(_OFF, enable_scale_cache=True)),
    SHARED: dict(mode="scale-rv", uniform=MX8,
                 cfg=dict(_OFF, enable_scale_cache=True, enable_shared_scale_fetch=True)),
    PRED: dict(mode="scale-rv", uniform=MX8, cfg=dict(enable_zero_skip=False)),
    ZSKIP: dict(mode="scale-rv", uniform=MX8, cfg=dict()),
    FULL: dict(mode="scale-rv", uniform=None, cfg=dict()),
    MX8_NOPIN: dict(mode="scale-rv", uniform=MX8, cfg=dict(NO_PIN)),
    FULL_NOPIN: dict(mode="scale-rv", uniform=None, cfg=dict(NO_PIN)),
    BASE_NOPIN: dict(mode="baseline", uniform=MX8, cfg=dict(_OFF, **NO_PIN)),
}
# precision x pinning at the final feature set
GRID = {("MXFP8", "pin off"): MX8_NOPIN, ("MXFP8", "pin on"): ZSKIP,
        (POLICY, "pin off"): FULL_NOPIN, (POLICY, "pin on"): FULL}


def eval_accuracy(wl, precisions, x_eval) -> dict:
    """Bit-exact MX emulation of the compiled precisions on the held-out inputs."""
    ref = np.asarray(wl.forward(x_eval, FP32Backend(wl)), np.float64)
    y = np.asarray(wl.forward(x_eval, MXEmulationBackend(wl, precisions)), np.float64)
    m = accuracy_metrics(y, ref, wl.task)
    per = np.array([np.linalg.norm(y[i] - ref[i]) / max(np.linalg.norm(ref[i]), 1e-30)
                    for i in range(len(ref))])
    rng = np.random.default_rng(0)
    boot = [np.linalg.norm(y[s] - ref[s]) / np.linalg.norm(ref[s])
            for s in (rng.integers(0, len(ref), len(ref)) for _ in range(500))]
    return {"rel_error": m["rel_error"], "rel_error_ci95": [float(np.percentile(boot, 2.5)),
                                                            float(np.percentile(boot, 97.5))],
            "rel_error_per_input_mean": float(per.mean()), "rel_error_per_input_sd": float(per.std()),
            "rel_error_first_input": float(per[0]),
            "top1_agreement": m["top1_agreement"], "sqnr_db": m["sqnr_db"]}


def stage_record(comp, rep) -> dict:
    t = rep.totals()
    s = rep.summary()
    st = Counter(t.stalls)
    mem = sum(v for k, v in st.items() if k in MEM_STALLS)
    cmp_ = sum(v for k, v in st.items() if k in COMP_STALLS)
    scal = sum(v for k, v in st.items() if k not in MEM_STALLS | COMP_STALLS)
    issue = t.instructions
    e = t.energy(rep.energy_params)
    blocks = s["executed_blocks"] + s["skipped_blocks"]
    layers = []
    for ls in rep.layers:
        le = ls.energy(rep.energy_params)
        layers.append({"name": ls.name, "kind": ls.kind, "precision": str(ls.precision),
                       "cycles": ls.cycles, "instructions": ls.instructions,
                       "energy_nj": le["total"] / 1e3})
    mac = sum(v for k, v in e.items() if k.startswith("VMXDOTP MAC"))
    return {
        "cycles": t.cycles,
        "instructions": issue,
        "cpi": t.cycles / max(issue, 1),
        "cpi_stack_cycles": {"issue": issue, "memory": mem, "compute": cmp_, "scalar": scal,
                             "other": t.cycles - issue - mem - cmp_ - scal},
        "stalls": dict(st),
        "energy_uj": s["energy_uj"],
        "energy_pj_by_component": {k: v for k, v in e.items() if k != "total"},
        "mac_energy_share": mac / e["total"],
        "dram_energy_share": e["DRAM"] / e["total"],
        "pj_per_mac": s["pj_per_mac"],
        "macs": s["macs"],
        "executed_blocks": s["executed_blocks"],
        "skipped_blocks": s["skipped_blocks"],
        "instr_per_block_dot": issue / max(blocks, 1),
        "scale_cache_hit_rate": s["scale_cache_hit_rate"],
        "dram_kb": s["dram_bytes"] / 1024,
        "pinned_kb": rep.weight_preload_bytes / 1024,
        "rel_error_sim_input": s.get("acc_rel_error"),
        "precisions": dict(Counter(str(p) for p in comp.precisions.values())),
        "layers": layers,
        "_ev": dict(t.ev), "_mem": dict(t.mem),
    }


def run_workloads() -> dict:
    out = {}
    for wname, target in WORKLOADS:
        wl = get_workload(wname)
        cal = wl.sample_inputs(N_CALIB, seed=CALIB_SEED)
        x = wl.sample_inputs(SIM_BATCH, seed=SIM_SEED)
        x_eval = wl.sample_inputs(N_EVAL, seed=EVAL_SEED)
        profile, res = run_ablation(wl, x, cal, target, SCALERVConfig(), configs=CONFIGS,
                                    log=lambda m: print(m, file=sys.stderr))
        stages, acc_cache = {}, {}
        for name, (comp, rep) in res.items():
            r = stage_record(comp, rep)
            key = tuple(sorted((k, str(v)) for k, v in comp.precisions.items()))
            if key not in acc_cache:
                acc_cache[key] = eval_accuracy(wl, comp.precisions, x_eval)
            acc = acc_cache[key]
            r.update(acc)
            # the simulator must reproduce the emulation bit-exactly on the timed input
            r["sim_matches_emulation"] = bool(abs(r["rel_error_sim_input"] - acc["rel_error_first_input"]) < 1e-9)
            stages[name] = r
        base = stages[BASE]
        for r in stages.values():
            r["speedup"] = base["cycles"] / r["cycles"]
            r["energy_cut_pct"] = 100.0 * (1.0 - r["energy_uj"] / base["energy_uj"])
        sens = [{"name": lp.name, "kind": lp.kind,
                 "sensitivity": {str(p): v for p, v in lp.sensitivity.items()}} for lp in profile.layers]
        grid = {f"{p} / {pin}": {"stage": s, "speedup": stages[s]["speedup"],
                                 "energy_cut_pct": stages[s]["energy_cut_pct"],
                                 "rel_error": stages[s]["rel_error"], "pinned_kb": stages[s]["pinned_kb"]}
                for (p, pin), s in GRID.items()}
        out[wname] = {"target": target, "chain": CHAIN, "grid_2x2": grid, "stages": stages,
                      "layer_sensitivity": sens}
        print(f"  {wname}: done", file=sys.stderr)
    return out


# ---------------------------------------------------------------- GEMM rows of Table VI
def gemm_events(fmt: str, k: int, mode: str, M=64, K=256, N=64) -> dict:
    """Same kernel and constant-fill data as exp_quantitative_baselines.run_gemm_config."""
    cfg = SCALERVConfig()
    if mode == "baseline":
        cfg = cfg.with_(**_OFF)
    prec = Precision(fmt, k, "fp32")
    Kp, Np = -(-K // k) * k, -(-N // 8) * 8
    plan = plan_scales(M, Kp, Np, prec, cfg, True)
    a, b, c = 0x1000000, 0x100000, 0x1800000
    p = SCALERVProcessor(cfg)
    bpe = 1 if fmt == "mxfp8" else 0.5
    p.mem.host_write(a, bytes([0x3C]) * (int(M * Kp * bpe) + M * (Kp // k) + 4096))
    p.mem.host_write(b, bytes([0x3C]) * (int(Kp * Np * bpe) + Np * (Kp // k) + 4096))
    p.load_program(generate_gemm("gemm", M, Kp, Np, prec, plan, a, b, c, mode))
    s0 = p.snapshot()
    p.run(max_instructions=20_000_000)
    d = SCALERVProcessor.delta(p.snapshot(), s0)
    return {"ev": dict(d["ev"]), "mem": dict(d["mem"]), "cycles": d["cycles"]}


def energy_of(rec: dict, ep: EnergyParams) -> float:
    ev = rec.get("_ev", rec.get("ev"))
    mem = rec.get("_mem", rec.get("mem"))
    return compute_energy(ev, mem, rec["cycles"], ep)["total"]


def dram_sweep(workloads: dict) -> dict:
    """Energy cut of every stage vs that workload's baseline, for each DRAM pJ/byte."""
    out = {}
    for w, d in workloads.items():
        st = d["stages"]
        rows = {}
        for v in DRAM_SWEEP:
            ep = replace(EnergyParams(), dram_per_byte=v)
            eb = energy_of(st[BASE], ep)
            comp_b = compute_energy(st[BASE]["_ev"], st[BASE]["_mem"], st[BASE]["cycles"], ep)
            comp_f = compute_energy(st[FULL]["_ev"], st[FULL]["_mem"], st[FULL]["cycles"], ep)
            rows[f"{v:g}"] = {
                "energy_cut_pct": {n: 100.0 * (1.0 - energy_of(r, ep) / eb) for n, r in st.items()},
                "baseline_energy_uj": eb / 1e6,
                "dram_share_baseline": comp_b["DRAM"] / comp_b["total"],
                "dram_share_full": comp_f["DRAM"] / comp_f["total"],
            }
        out[w] = rows
    return out


def zero_skip_effect(workloads: dict) -> dict:
    out = {}
    for w, d in workloads.items():
        a, b = d["stages"][PRED], d["stages"][ZSKIP]
        out[w] = {"skipped_blocks": b["skipped_blocks"], "executed_blocks": b["executed_blocks"],
                  "cycles_before": a["cycles"], "cycles_after": b["cycles"],
                  "cycles_change_pct": 100.0 * (b["cycles"] / a["cycles"] - 1.0),
                  "energy_change_pct": 100.0 * (b["energy_uj"] / a["energy_uj"] - 1.0),
                  "mac_energy_share_before": a["mac_energy_share"]}
    return out


def sensitivity(workloads: dict) -> dict:
    """Headline energy cuts (vs each benchmark's baseline) under perturbed energy parameters."""
    print("  GEMM rows for sensitivity ...", file=sys.stderr)
    gemm = {"baseline_mxfp8": gemm_events("mxfp8", 32, "baseline"),
            "static_mxfp8": gemm_events("mxfp8", 32, "scale-rv"),
            "static_mxfp4": gemm_events("mxfp4", 32, "scale-rv")}
    pairs = {f"{w}: Full vs Baseline": (d["stages"][BASE], d["stages"][FULL]) for w, d in workloads.items()}
    pairs.update({f"{w}: all features MXFP8 vs Baseline": (d["stages"][BASE], d["stages"][ZSKIP])
                  for w, d in workloads.items()})
    pairs["GEMM 64x256x64: Static MXFP8 vs Baseline MXFP8"] = (gemm["baseline_mxfp8"], gemm["static_mxfp8"])
    pairs["GEMM 64x256x64: Static MXFP4 vs Baseline MXFP8"] = (gemm["baseline_mxfp8"], gemm["static_mxfp4"])

    def cuts(ep):
        return {name: 100.0 * (1.0 - energy_of(new, ep) / energy_of(base, ep)) for name, (base, new) in pairs.items()}

    default = EnergyParams()
    flat = replace(default, area_scaled_leakage=False)
    nominal = cuts(default)
    per_param = {}
    rng = {n: [v, v] for n, v in nominal.items()}
    for f in fields(EnergyParams):
        if f.type not in ("float", float):
            continue
        per_param[f.name] = {}
        for factor in (0.5, 2.0):
            c = cuts(replace(default, **{f.name: getattr(default, f.name) * factor}))
            per_param[f.name][f"x{factor:g}"] = c
            for n, v in c.items():
                rng[n][0] = min(rng[n][0], v)
                rng[n][1] = max(rng[n][1], v)
    mac_share = {w: {n: d["stages"][n]["mac_energy_share"] for n in CHAIN} for w, d in workloads.items()}
    return {
        "note": "Energy cuts in percent; event-model estimates. Each EnergyParams field is halved "
                "and doubled one at a time; 'range' is the min/max over all those runs. "
                "'dram_sweep' sets dram_per_byte to each value (default "
                f"{default.dram_per_byte:g} pJ/B) and reports every stage's cut vs the baseline.",
        "nominal_area_scaled_leakage": nominal,
        "nominal_flat_leakage": cuts(flat),
        "range_one_at_a_time_x0.5_x2": {n: {"min": lo, "max": hi} for n, (lo, hi) in rng.items()},
        "per_parameter": per_param,
        "dram_per_byte_default": default.dram_per_byte,
        "dram_sweep": dram_sweep(workloads),
        "mac_energy_share": mac_share,
        "zero_skip_effect": zero_skip_effect(workloads),
        "gemm_energy_uj_area_scaled": {k: energy_of(v, default) / 1e6 for k, v in gemm.items()},
        "gemm_energy_uj_flat_leakage": {k: energy_of(v, flat) / 1e6 for k, v in gemm.items()},
    }


# ---------------------------------------------------------------- LaTeX table
SHORT = {
    BASE: "Baseline (MXFP8)",
    CACHE: "+ Scale Cache",
    SHARED: "+ Shared Fetch",
    PRED: "+ Predictor",
    ZSKIP: "+ Zero Skip",
    FULL: "Full (+ per-layer prec.)",
    MX8_NOPIN: "MXFP8, no L2 pad",
    FULL_NOPIN: "Full, no L2 pad",
    BASE_NOPIN: "Baseline, no L2 pad",
}


def write_table(workloads: dict, preload_charged) -> None:
    rows = []
    order = CHAIN + [MX8_NOPIN, FULL_NOPIN, BASE_NOPIN]
    for w, d in workloads.items():
        rows.append(rf"\multicolumn{{14}}{{l}}{{\textit{{{w} ({d['target']})}}}} \\")
        for name in order:
            r = d["stages"][name]
            if name == MX8_NOPIN:
                rows.append(r"\cmidrule(l){1-14}")
            cs = r["cpi_stack_cycles"]
            pct = lambda v: 100.0 * v / r["cycles"]  # noqa: E731
            rows.append(
                f"{SHORT[name]} & {r['cycles']:,} & {r['speedup']:.2f} & {r['instructions']:,} & "
                f"{r['cpi']:.2f} & {pct(cs['issue']):.0f}/{pct(cs['memory']):.0f}/{pct(cs['compute']):.0f}/"
                f"{pct(cs['scalar']):.0f} & {r['energy_uj']:.2f} & {r['energy_cut_pct']:.1f}\\% & "
                f"{r['skipped_blocks']:,} & {r['executed_blocks']:,} & {100 * r['scale_cache_hit_rate']:.0f}\\% & "
                f"{r['dram_kb']:.1f} & {r['pinned_kb']:.0f} & {r['rel_error']:.3f} \\\\")
    pre = ("charged to the layer that first uses them" if preload_charged
           else "NOT charged (untimed host preload)")
    tex = [
        r"\begin{table*}[t]",
        r"\centering\scriptsize",
        r"\caption{Per-Workload Ablation on the Toy Workloads Behind the Ablation Figures (Simulator, "
        r"1 GHz Assumed; Energies Are Event-Model Estimates). Feature chain with the pinned L2 "
        r"scratchpad ON in every stage (shared scale fetch is added before the predictor); below the "
        r"rule the same final feature set with the scratchpad off. ``Full'' adds "
        r"\emph{per-layer precision selection} (one format per layer; only MXFP4/MXFP8 at $k{=}32$ "
        r"are chosen). CPI stack = share of cycles issuing / waiting on memory / compute / scalar. "
        rf"Rel.\ err = relative output error vs FP32 over {N_EVAL} held-out inputs (bit-exact MX "
        rf"emulation; precisions selected on {N_CALIB} calibration inputs); cycles and energy from "
        rf"{SIM_BATCH} simulated input. Scratchpad preload: {pre}.}}",
        r"\label{tab:ablation}",
        r"\begin{tabular}{lrrrrlrrrrrrrr}",
        r"\toprule",
        r"\textbf{Stage} & \textbf{Cycles} & \textbf{Spd.} & \textbf{Instrs} & \textbf{CPI} & "
        r"\textbf{Iss/Mem/Cmp/Sc \%} & \textbf{E ($\mu$J)} & \textbf{E cut} & \textbf{Skipped} & "
        r"\textbf{Exec.} & \textbf{Hit} & \textbf{DRAM KB} & \textbf{Pin KB} & \textbf{Rel. err} \\",
        r"\midrule",
    ] + rows + [r"\bottomrule", r"\end{tabular}", r"\end{table*}"]
    (SYN / "table_ablation.tex").write_text("\n".join(tex) + "\n", encoding="utf-8")


def main() -> None:
    cfg = SCALERVConfig()
    preload_charged = getattr(cfg, "charge_preload", False)
    workloads = run_workloads()
    sens = sensitivity(workloads)
    public = {w: {**d, "stages": {n: {k: v for k, v in r.items() if not k.startswith("_")}
                                  for n, r in d["stages"].items()}}
              for w, d in workloads.items()}
    meta = {"clock_ghz_assumed": cfg.clock_ghz, "preload_charged": preload_charged,
            "energy": "event-model estimate (scalerv/energy.py), area-scaled leakage",
            "precision_policy": f"{POLICY} (scalerv/compiler/precision.py): one (format, k) per layer; "
                                "not Full-Lane per-block, not dynamic block size",
            "chain": CHAIN, "chain_note": "L2 weight pinning ON in every chain stage",
            "grid_2x2": {f"{p} / {pin}": s for (p, pin), s in GRID.items()},
            "sim_batch": SIM_BATCH, "sim_seed": SIM_SEED, "calib": N_CALIB, "calib_seed": CALIB_SEED,
            "eval_inputs": N_EVAL, "eval_seed": EVAL_SEED,
            "rel_error": f"pooled ||y-ref||/||ref|| over {N_EVAL} inputs, bit-exact MX emulation; "
                         "rel_error_sim_input = simulator output on the timed input",
            "generated_by": "export_ablation.py"}
    (PNR / "ablation_by_workload.json").write_text(
        json.dumps({"meta": meta, "workloads": public}, indent=2, default=str) + "\n", encoding="utf-8")
    (PNR / "energy_sensitivity.json").write_text(json.dumps(sens, indent=2) + "\n", encoding="utf-8")
    write_table(workloads, preload_charged)

    for w, d in workloads.items():
        print(f"\n{w} ({d['target']})")
        for n, r in d["stages"].items():
            print(f"  {SHORT[n]:<24} {r['cycles']:>9,} {r['speedup']:5.3f}x  E {r['energy_uj']:7.3f} uJ "
                  f"({r['energy_cut_pct']:6.2f}%)  err {r['rel_error']:.3f} [{r['rel_error_ci95'][0]:.3f},"
                  f"{r['rel_error_ci95'][1]:.3f}] sim==emu {r['sim_matches_emulation']}  "
                  f"pin {r['pinned_kb']:6.1f} KB  {r['precisions']}")
    print("\nEnergy cuts: nominal (area-scaled leakage) / flat leakage / sensitivity range")
    for n, v in sens["nominal_area_scaled_leakage"].items():
        r = sens["range_one_at_a_time_x0.5_x2"][n]
        print(f"  {n:<46} {v:6.1f}%  {sens['nominal_flat_leakage'][n]:6.1f}%  [{r['min']:6.1f}, {r['max']:6.1f}]")
    print("\nDRAM pJ/B sweep: Full / all-features-MXFP8 energy cut vs baseline")
    for w, rows in sens["dram_sweep"].items():
        print(f"  {w:<12}" + "  ".join(f"{v}: {r['energy_cut_pct'][FULL]:5.1f}/{r['energy_cut_pct'][ZSKIP]:5.1f}"
                                     for v, r in rows.items()))


if __name__ == "__main__":
    main()
