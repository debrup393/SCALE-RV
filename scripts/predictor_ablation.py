"""
Does the Scale-Aware Unit (scale cache + scale predictor) earn its area against the paper-style
VMXDOTP model?

Feature-toggle ablation of SCALE-RV on the 64x256x64 GEMM harness of exp_quantitative_baselines.py
(same operands, addresses, codegen and plan), plus the transformer / CNN / MLP workloads of
export_ablation.py (ideal timing, MXFP8 k=32).  Rows per SCALE-RV kernel:

  full      : scale cache + predictor + shared scale fetch + zero-skip (the default SCALE-RV)
  no-pred   : enable_predictor=False
  no-cache  : enable_scale_cache=False
  no-p+c    : enable_predictor=False, enable_scale_cache=False
  no-shared : enable_shared_scale_fetch=False (this is the only setting in which plan_scales
              enables bank-B stride prefetch, flags 0x2; with shared fetch on, flags are 0x0
              and the predictor issues no prefetches at all)
  all-off   : cache, predictor, shared fetch and zero-skip all off (still "scale-rv" codegen,
              i.e. scale.load + vmxdotp, not the weak software-scale baseline)

Energy: event-model ESTIMATE (scalerv/energy.py) with area-scaled leakage computed here per
enabled sub-unit, so that turning the predictor off also removes its leakage.  energy.py itself
only knows "Scale-Aware Unit present / absent" (inferred from cache events), which would keep
the predictor's leakage when only the predictor is disabled.  Sub-unit areas (Yosys generic-gate
kGE, rtl/build/synth_reports/table_synthesis.tex):
  scale_predictor 25.29 kGE; cache part = scale_aware_unit 107.18 - 25.29 = 81.89 kGE
  (two scale_cache_bank instances, 2 x 41.42 = 82.84 kGE when synthesised alone, plus glue).
  ASSUMPTION: with the scale cache off, SCALE-RV still needs a 2-entry scale staging buffer per
  bank (the simulator models a 2-entry bank); its leakage is charged as 2/16 of the cache area.
  The paper-style model has no Scale-Aware Unit (scales are attached to vector registers).

Outputs
  rtl/build/pnr_reports/predictor_ablation.json
  rtl/build/synth_reports/table_predictor_ablation.tex
Run:  python scripts/predictor_ablation.py      (a few minutes; --no-workloads skips the workloads)
"""
from __future__ import annotations

import json
import sys
from pathlib import Path

import numpy as np

REPO = Path(__file__).resolve().parent.parent
if str(REPO) not in sys.path:
    sys.path.insert(0, str(REPO))

from exp_quantitative_baselines import (  # noqa: E402
    A_ADDR, B_ADDR, K, M, MAP_A, MAP_B, N, PAPER_CFG, SEED, Y_ADDR, _operands, load_full_lane_mix)
from scalerv.compiler.codegen import full_lane_pack_b, generate_gemm  # noqa: E402
from scalerv.compiler.ir import Precision  # noqa: E402
from scalerv.compiler.scale_mgmt import plan_scales  # noqa: E402
from scalerv.config import SCALERVConfig  # noqa: E402
from scalerv.core.processor import SCALERVProcessor  # noqa: E402
from scalerv.energy import AREA_KGE_CORE, AREA_KGE_SCALE_UNIT, EnergyParams, compute_energy  # noqa: E402
from scalerv.mx import mixed_stream, quantize, quantize_mixed  # noqa: E402

PNR = REPO / "rtl" / "build" / "pnr_reports"
SYN = REPO / "rtl" / "build" / "synth_reports"

AREA_PRED = 25.29
AREA_CACHE = AREA_KGE_SCALE_UNIT - AREA_PRED          # 81.89 kGE
STAGING_FRAC = 2 / 16                                  # 2-entry fallback buffer, see docstring
TIMINGS = ("ideal", "rtl")
FL_T = 4.2

TOGGLES = {
    "full": {},
    "no-pred": dict(enable_predictor=False),
    "no-cache": dict(enable_scale_cache=False),
    "no-p+c": dict(enable_predictor=False, enable_scale_cache=False),
    "no-shared": dict(enable_shared_scale_fetch=False),
    "no-shared,no-pred": dict(enable_shared_scale_fetch=False, enable_predictor=False),
    "all-off": dict(enable_predictor=False, enable_scale_cache=False, enable_shared_scale_fetch=False,
                    enable_zero_skip=False),
}
COUNTERS = ("predictor_ops", "scale_prefetch", "vlsu_scale_prefetch", "scache_useless_prefetch",
            "scache_demote", "scache_hit", "scache_miss", "scache_hit_A", "scache_hit_B",
            "scache_miss_A", "scache_miss_B", "scache_late_fill", "scale_shared_fill", "scale_access",
            "vlsu_scale_fetch", "vmxdotp_skipped")


def unit_area(cfg: SCALERVConfig, scalerv: bool) -> float:
    """Scale-Aware Unit area (kGE) present in this configuration."""
    if not scalerv:
        return 0.0
    a = AREA_CACHE if cfg.enable_scale_cache else AREA_CACHE * STAGING_FRAC
    if cfg.enable_predictor:
        a += AREA_PRED
    return a


def energy_pj(ev: dict, mem: dict, cycles: int, area_unit: float, p: EnergyParams | None = None) -> float:
    p = p or EnergyParams()
    e = compute_energy(ev, mem, cycles, p, scale_unit_present=False)   # dynamic + core-only leakage
    return e["total"] + cycles * p.leakage_per_cycle / AREA_KGE_CORE * area_unit


def _sim(cfg: SCALERVConfig, asm: str, regions, scalerv: bool) -> dict:
    proc = SCALERVProcessor(cfg)
    for addr, data in regions:
        proc.mem.host_write(addr, data)
    proc.load_program(asm)
    before = proc.snapshot()
    proc.run(max_instructions=20_000_000)
    d = SCALERVProcessor.delta(proc.snapshot(), before)
    area = unit_area(cfg, scalerv)
    ev = d["ev"]
    return {"cycles": int(d["cycles"]), "instructions": int(d["instructions"]),
            "energy_uj": energy_pj(ev, d["mem"], d["cycles"], area) / 1e6,
            "unit_area_kge": round(area, 2),
            "counters": {c: int(ev.get(c, 0)) for c in COUNTERS}}


def run_static(fmt: str, mode: str, cfg_kw: dict, timing: str) -> dict:
    cfg = SCALERVConfig().with_(timing_model=timing, **cfg_kw)
    prec = Precision(fmt, 32, "fp32")
    A, B = _operands()
    qa, qb = quantize(A, fmt, 32, pad_to=K), quantize(B, fmt, 32, pad_to=K)
    plan = plan_scales(M, K, N, prec, cfg, True)
    asm = generate_gemm("gemm", M, K, N, prec, plan, A_ADDR, B_ADDR, Y_ADDR, mode)
    out = _sim(cfg, asm, [(A_ADDR, qa.to_bytes()), (B_ADDR, qb.to_bytes())], mode == "scale-rv")
    out["pred_flags"] = plan.pred_flags
    return out


def run_full_lane(frac: float, cfg_kw: dict, timing: str) -> dict:
    """Same kernel as exp_quantitative_baselines.run_full_lane (compiled weight formats)."""
    cfg = SCALERVConfig().with_(timing_model=timing, **cfg_kw)
    prec = Precision("mxfp4", 32, "fp32")
    A, B = _operands()
    r = np.random.default_rng(SEED + 1)
    ma, mb = r.random((M, K // 32)) < frac, r.random((N, K // 32)) < frac
    (sa, fa), rb = mixed_stream(quantize_mixed(A, ma, 32)), quantize_mixed(B, mb, 32)
    plan = plan_scales(M, K, N, prec, cfg, True)
    asm = generate_gemm("gemm", M, K, N, prec, plan, A_ADDR, B_ADDR, Y_ADDR, "full-lane",
                        fmt_maps=(MAP_A, MAP_B), b_formats=mb)
    out = _sim(cfg, asm, [(A_ADDR, sa), (B_ADDR, full_lane_pack_b(rb, mb)), (MAP_A, fa)], True)
    out["pred_flags"] = plan.pred_flags
    return out


def gemm_section() -> dict:
    frac = next(r for r in load_full_lane_mix() if abs(r["t_mx8"] - FL_T) < 1e-9)["mx8_pct"] / 100.0
    paper = {fmt: {tm: run_static(fmt, "vmxdotp-paper", PAPER_CFG, tm) for tm in TIMINGS}
             for fmt in ("mxfp8", "mxfp4")}
    kernels = {
        "Static MXFP8": (lambda kw, tm: run_static("mxfp8", "scale-rv", kw, tm), "mxfp8"),
        "Static MXFP4": (lambda kw, tm: run_static("mxfp4", "scale-rv", kw, tm), "mxfp4"),
        # Paper model has no mixed-format mode; Full-Lane is compared with the MXFP8 paper model
        # (the format Full-Lane falls back to for outlier blocks; paper MXFP4 cycles are ~equal).
        f"Full-Lane (t={FL_T})": (lambda kw, tm: run_full_lane(frac, kw, tm), "mxfp8"),
    }
    out = {}
    for kname, (fn, pref) in kernels.items():
        rows = {}
        for tg, kw in TOGGLES.items():
            rows[tg] = {tm: fn(kw, tm) for tm in TIMINGS}
            for tm in TIMINGS:
                r, p = rows[tg][tm], paper[pref][tm]
                r["speed_vs_paper"] = round(p["cycles"] / r["cycles"], 3)
                r["energy_vs_paper"] = round(r["energy_uj"] / p["energy_uj"], 4)
            print(f"  {kname:<20} {tg:<10} ideal {rows[tg]['ideal']['cycles']:>8,} "
                  f"({rows[tg]['ideal']['speed_vs_paper']:.3f}x P)  rtl {rows[tg]['rtl']['cycles']:>9,} "
                  f"({rows[tg]['rtl']['speed_vs_paper']:.3f}x P)  E {rows[tg]['ideal']['energy_uj']:.4f} uJ  "
                  f"pred_ops {rows[tg]['ideal']['counters']['predictor_ops']:,} "
                  f"prefetch {rows[tg]['ideal']['counters']['scale_prefetch']:,}", file=sys.stderr)
        out[kname] = {"paper_ref_format": pref, "toggles": rows, "value": value(rows)}
    return {"paper_model": paper, "kernels": out, "full_lane_mx8_frac": frac}


def value(rows: dict) -> dict:
    """Area-normalised value of the predictor and of the cache, per timing model.

    Positive cycles/energy saved = the sub-unit helps.  Removed area: predictor 25.29 kGE;
    cache 81.89 kGE minus the 2-entry staging fallback."""
    out = {}
    cache_removed = AREA_CACHE * (1 - STAGING_FRAC)
    for tm in TIMINGS:
        full, npred, ncache, nboth = (rows[t][tm] for t in ("full", "no-pred", "no-cache", "no-p+c"))
        d = {}
        nsh = rows["no-shared"][tm]
        for name, base, ref, area in (("predictor", full, npred, AREA_PRED),
                                      ("cache", full, ncache, cache_removed),
                                      ("predictor+cache", full, nboth, cache_removed + AREA_PRED),
                                      # the only setting in which the predictor prefetches
                                      ("predictor (shared fetch off, prefetch active)", nsh,
                                       rows["no-shared,no-pred"][tm], AREA_PRED)):
            dc = ref["cycles"] - base["cycles"]
            de = (ref["energy_uj"] - base["energy_uj"]) * 1e6       # pJ
            d[name] = {"area_kge": round(area, 2), "cycles_saved": dc,
                       "cycles_saved_pct": round(100 * dc / ref["cycles"], 3),
                       "cycles_saved_per_kge": round(dc / area, 2),
                       "energy_saved_pj": round(de, 1),
                       "energy_saved_pct": round(100 * de / (ref["energy_uj"] * 1e6), 3),
                       "energy_saved_pj_per_kge": round(de / area, 2)}
        out[tm] = d
    return out


def workload_section() -> dict:
    from scalerv.compiler.runtime import run_ablation
    from scalerv.workloads import get_workload
    WL = [("transformer", "balanced"), ("cnn", "performance"), ("mlp", "performance")]
    u8 = Precision("mxfp8", 32)
    configs = {"paper": dict(mode="vmxdotp-paper", uniform=u8, cfg=PAPER_CFG)}
    for tg, kw in TOGGLES.items():
        configs[tg] = dict(mode="scale-rv", uniform=u8, cfg=kw)
    out = {}
    for wname, target in WL:
        wl = get_workload(wname)
        cal, x = wl.sample_inputs(2, seed=7), wl.sample_inputs(1, seed=1)
        _, res = run_ablation(wl, x, cal, target, SCALERVConfig(), configs=configs)
        rec = {}
        for cname, (comp, rep) in res.items():
            t = rep.totals()
            cfg = SCALERVConfig().with_(**configs[cname]["cfg"])
            area = unit_area(cfg, cname != "paper")
            ev = dict(t.ev)
            rec[cname] = {"cycles": int(t.cycles), "instructions": int(t.instructions),
                          "energy_uj": energy_pj(ev, dict(t.mem), t.cycles, area, rep.energy_params) / 1e6,
                          "unit_area_kge": round(area, 2),
                          "counters": {c: int(ev.get(c, 0)) for c in COUNTERS}}
        p = rec["paper"]
        for cname, r in rec.items():
            r["speed_vs_paper"] = round(p["cycles"] / r["cycles"], 3)
            r["energy_vs_paper"] = round(r["energy_uj"] / p["energy_uj"], 4)
        out[wname] = rec
        print(f"  workload {wname}: " + ", ".join(f"{c} {r['cycles']:,} ({r['speed_vs_paper']:.3f}x P)"
                                                  for c, r in rec.items()), file=sys.stderr)
    return out


def tex_table(g: dict, wl: dict | None) -> str:
    lines = [
        r"\begin{table*}[t]", r"\centering",
        r"\caption{Scale-Aware Unit feature ablation on the " + f"{M}$\\times${K}$\\times${N}" +
        r" GEMM (same harness as Table~\ref{tab:baselines}). Ratios are relative to the paper-style VMXDOTP "
        r"model (P; our Python model, not in the RTL): cycles P/x ($>$1 = faster than P) and energy x/P "
        r"($<$1 = less energy). Energy: event-model estimate, ideal timing, leakage scaled by the area of the "
        r"enabled sub-units (predictor 25.29 kGE, cache 81.89 kGE; with the cache off a 2-entry staging "
        r"buffer, 2/16 of the cache area, is assumed). Full-Lane ($t{=}" + f"{FL_T}" + r"$) is compared with "
        r"the MXFP8 paper model. \emph{Pred.\ ops / prefetches}: predictor lookups+updates and prefetches "
        r"issued (ideal timing). \emph{all off} also disables zero-skip.}",
        r"\label{tab:predictor_ablation}", r"\setlength{\tabcolsep}{3pt}",
        r"\begin{tabular}{llrrrrrrrr}", r"\toprule",
        r"\textbf{Kernel} & \textbf{Config} & \textbf{kGE} & \textbf{Cyc.\ ideal} & \textbf{vs P} & "
        r"\textbf{Cyc.\ RTL} & \textbf{vs P} & \textbf{E ($\mu$J)} & \textbf{E/P} & \textbf{Pred.\ ops / prefetches} \\",
        r"\midrule"]
    for kname, k in g["kernels"].items():
        first = True
        for tg, r in k["toggles"].items():
            i, t = r["ideal"], r["rtl"]
            c = i["counters"]
            lines.append(f"{kname if first else ''} & {tg} & {i['unit_area_kge']:.1f} & {i['cycles']:,} & "
                         f"{i['speed_vs_paper']:.3f} & {t['cycles']:,} & {t['speed_vs_paper']:.3f} & "
                         f"{i['energy_uj']:.3f} & {i['energy_vs_paper']:.3f} & "
                         f"{c['predictor_ops']:,} / {c['scale_prefetch']:,} \\\\")
            first = False
        lines.append(r"\midrule")
    if wl:
        lines.append(r"\multicolumn{10}{l}{\emph{Workloads (MXFP8 $k{=}32$, ideal timing): cycles vs P}} \\")
        for wname, rec in wl.items():
            cells = " ".join(f"{tg}: {rec[tg]['speed_vs_paper']:.3f};" for tg in TOGGLES)
            lines.append(f"{wname} & \\multicolumn{{9}}{{l}}{{{cells}}} \\\\")
        lines.append(r"\midrule")
    lines[-1] = r"\bottomrule"
    lines += [r"\end{tabular}", r"\end{table*}"]
    return "\n".join(lines) + "\n"


def main() -> None:
    g = gemm_section()
    wl = None if "--no-workloads" in sys.argv else workload_section()
    data = {
        "description": "Scale-Aware Unit feature ablation vs the paper-style VMXDOTP model "
                       "(scripts/predictor_ablation.py). Energies are event-model estimates with "
                       "per-sub-unit area-scaled leakage.",
        "areas_kge": {"core": AREA_KGE_CORE, "scale_aware_unit": AREA_KGE_SCALE_UNIT,
                      "scale_predictor": AREA_PRED, "scale_cache_part": round(AREA_CACHE, 2),
                      "staging_buffer_assumed_when_cache_off": round(AREA_CACHE * STAGING_FRAC, 2)},
        "toggles": TOGGLES, "gemm": {"shape": [M, K, N], **g}, "workloads": wl,
    }
    PNR.joinpath("predictor_ablation.json").write_text(json.dumps(data, indent=2) + "\n", encoding="utf-8")
    SYN.joinpath("table_predictor_ablation.tex").write_text(tex_table(g, wl), encoding="utf-8")
    for kname, k in g["kernels"].items():
        for tm in TIMINGS:
            v = k["value"][tm]
            print(f"{kname:<20} {tm:<5} " + "  ".join(
                f"{n}: {x['cycles_saved']:+,} cyc ({x['cycles_saved_pct']:+.2f}%, {x['cycles_saved_per_kge']:+.1f}/kGE), "
                f"E {x['energy_saved_pct']:+.2f}%" for n, x in v.items()))
    print(f"Saved {PNR / 'predictor_ablation.json'}")
    print(f"Saved {SYN / 'table_predictor_ablation.tex'}")


if __name__ == "__main__":
    main()
