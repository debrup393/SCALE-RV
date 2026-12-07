"""
Where is the L2-scratchpad capacity cliff behind the MLP ablation numbers?

export_ablation.py reports, for the toy MLP (din 256, hidden 512, 10 classes; ~0.4 M MACs at
batch 1), +Sparsity MXFP8 1.137x vs Full adaptive (per-layer MXFP4/MXFP8) 2.632x over the weak
baseline, with the 384 KB L2 scratchpad.  The adaptive gain is mostly the fc2 weights (264 KB
in MXFP8, 136 KB in MXFP4) fitting in what is left of the scratchpad after fc1.  This script
sweeps the MLP hidden width and the scratchpad size and records, per point:

  baseline  : ablation baseline (weak software-scale kernel, MXFP8, no Scale-Aware Unit)
  mxfp8     : "+ Sparsity (zero-block skip)" stage (SCALE-RV, uniform MXFP8 k=32)
  adaptive  : "SCALE-RV (full: + adaptive precision)" stage (per-layer precision, target
              "performance", same as export_ablation.py)

all with pinning on (static weights are pinned greedily, layer by layer, while they fit).
Speedups are vs the baseline at the same width and scratchpad size (the export_ablation.py
convention), plus the direct adaptive/MXFP8 cycle ratio.

Model notes
  * width scale s multiplies the hidden dim (512 s); din = 256 and classes = 10 are kept.
  * The L2 is 512 KB by default and pinning cannot exceed the L2's own capacity, so for a
    scratchpad > 384 KB the L2 is grown to scratchpad + 128 KB (the default leaves 128 KB of
    the 512 KB L2 as cache).  Associativity, line and latency are unchanged.
  * Batch 1: every weight byte is used once, so the scratchpad does not create reuse.  It helps
    because the pinned preload is charged as one DMA burst at full DRAM bandwidth
    (charge_preload: dram_latency + bytes / dram_bytes_per_cycle), whereas unpinned weights
    are demand-missed line by line by the in-order core.  The "cliff" is therefore the step
    from bandwidth-bound DMA to latency-bound demand misses.
  * rel_error = end-to-end relative output error vs FP32 (one input, seed 1; calibration on
    two inputs, seed 7), as in export_ablation.py.

Outputs: rtl/build/pnr_reports/scratchpad_sweep.json, results_figs/fig_scratchpad_cliff.png
Run:  python scripts/scratchpad_sweep.py   [--quick]   (uses all cores; a few minutes)
"""
from __future__ import annotations

import hashlib
import json
import os
import sys
import time
from collections import Counter
from concurrent.futures import ProcessPoolExecutor
from dataclasses import replace
from pathlib import Path

REPO = Path(__file__).resolve().parent.parent
if str(REPO) not in sys.path:
    sys.path.insert(0, str(REPO))

from scalerv.compiler.model_analysis import analyze_model  # noqa: E402
from scalerv.compiler.runtime import ABLATIONS, SCALERVRuntime  # noqa: E402
from scalerv.config import SCALERVConfig  # noqa: E402
from scalerv.workloads.models import MLP  # noqa: E402

PNR = REPO / "rtl" / "build" / "pnr_reports"
FIGS = REPO / "results_figs"

KB = 1024
WIDTHS = (0.25, 0.5, 1.0, 2.0, 4.0)
PADS_KB = (0, 64, 128, 256, 384, 512, 1024, 2048)
TARGET = "performance"
STAGES = {
    "baseline": "Baseline (MX vector, no scale unit, MXFP8)",
    "mxfp8": "+ Sparsity (zero-block skip)",
    "adaptive": "SCALE-RV (full: + adaptive precision)",
}
MEM_STALLS = ("vload", "load")


def sim_hash() -> str:
    h = hashlib.md5()
    for f in ("scalerv/core/processor.py", "scalerv/core/vector_core.py", "scalerv/compiler/codegen.py",
              "scalerv/core/scale_unit.py", "scalerv/compiler/runtime.py"):
        h.update((REPO / f).read_bytes())
    return h.hexdigest()


def make_cfg(pad_kb: int) -> SCALERVConfig:
    cfg = SCALERVConfig()
    pad = pad_kb * KB
    l2 = cfg.l2
    if pad > 384 * KB:
        l2 = replace(l2, size=pad + 128 * KB)
    return cfg.with_(l2_scratchpad_bytes=pad, l2=l2)


_PROFILES: dict = {}


def run_point(args):
    width, pad_kb = args
    wl = MLP(hidden=int(round(512 * width)))
    cal, x = wl.sample_inputs(2, seed=7), wl.sample_inputs(1, seed=1)
    prof = _PROFILES.get(width)
    if prof is None:
        prof = _PROFILES[width] = analyze_model(wl, cal)
    base_cfg = make_cfg(pad_kb)
    out = {}
    for key, stage in STAGES.items():
        spec = ABLATIONS[stage]
        rt = SCALERVRuntime(base_cfg.with_(**spec["cfg"]), spec["mode"], name=stage)
        comp = rt.compile(wl, cal, TARGET, spec["uniform"], profile=prof)
        _, rep = rt.run(comp, x)
        t, s = rep.totals(), rep.summary()
        st = Counter(t.stalls)
        wbytes = 0
        layers = []
        for ls in rep.layers:
            if ls.name in wl.weights:
                p = ls.plan
                nb = rt._wq[(ls.name, ls.precision)][1]
                wbytes += nb
                layers.append({"name": ls.name, "precision": str(ls.precision), "weight_kb": nb / KB,
                               "pin_planned": bool(p.pin_weights), "cycles": ls.cycles})
        out[key] = {
            "cycles": int(t.cycles), "instructions": int(t.instructions),
            "memory_stalls": int(sum(st[k] for k in MEM_STALLS)),
            "preload_cycles": int(t.ev.get("preload_cycles", 0)),
            "energy_uj": s["energy_uj"], "dram_kb": s["dram_bytes"] / KB,
            "pinned_kb": rep.weight_preload_bytes / KB, "weight_kb": wbytes / KB,
            "rel_error": s.get("acc_rel_error"), "macs": int(s["macs"]),
            "precisions": dict(Counter(str(p) for p in comp.precisions.values())),
            "layers": layers,
        }
    b = out["baseline"]["cycles"]
    for r in out.values():
        r["speedup_vs_baseline"] = b / r["cycles"]
        r["weight_to_pad_ratio"] = (r["weight_kb"] / pad_kb) if pad_kb else None
    out["adaptive_over_mxfp8_speedup"] = out["mxfp8"]["cycles"] / out["adaptive"]["cycles"]
    return width, pad_kb, out


def cliff_summary(points: dict) -> dict:
    """Per config: speedup when all weights fit vs when they don't, and the ratio bracket."""
    res = {}
    for key in ("mxfp8", "adaptive"):
        fit, nofit = [], []
        for (w, pad), d in points.items():
            r = d[key]
            if not pad:
                continue
            (fit if r["pinned_kb"] >= r["weight_kb"] - 1e-6 else nofit).append(
                (r["weight_to_pad_ratio"], r["speedup_vs_baseline"], w, pad))
        res[key] = {
            "all_weights_pinned": {"n": len(fit),
                                   "max_ratio": max((f[0] for f in fit), default=None),
                                   "speedup_min": min((f[1] for f in fit), default=None),
                                   "speedup_max": max((f[1] for f in fit), default=None)},
            "not_all_pinned": {"n": len(nofit),
                               "min_ratio": min((f[0] for f in nofit), default=None),
                               "speedup_min": min((f[1] for f in nofit), default=None),
                               "speedup_max": max((f[1] for f in nofit), default=None)},
        }
    return res


def plot(points: dict, path: Path) -> None:
    import matplotlib
    matplotlib.use("Agg")
    import matplotlib.pyplot as plt

    widths = sorted({w for w, _ in points})
    cmap = plt.get_cmap("viridis")
    col = {w: cmap(i / max(len(widths) - 1, 1)) for i, w in enumerate(widths)}
    fig, axes = plt.subplots(1, 3, figsize=(16, 5.2))

    ax = axes[0]
    for w in widths:
        for key, mk, ls in (("mxfp8", "o", "-"), ("adaptive", "s", "--")):
            pts = sorted((pad, d[key]["weight_to_pad_ratio"], d[key]["speedup_vs_baseline"])
                         for (ww, pad), d in points.items() if ww == w and pad)
            ax.plot([p[1] for p in pts], [p[2] for p in pts], marker=mk, ls=ls, color=col[w], ms=5,
                    label=f"{w:g}x {key}")
    ax.axvline(1.0, color="0.4", lw=1, ls=":")
    ax.set_xscale("log")
    ax.set_xlabel("total weight bytes / scratchpad bytes")
    ax.set_ylabel("speedup vs weak baseline (same pad)")
    ax.set_title("Speedup vs weight/scratchpad ratio\n(solid o = MXFP8, dashed s = adaptive)")
    ax.grid(alpha=0.3, which="both")
    ax.legend(fontsize=7, ncol=2, loc="upper right")
    ax.text(0.02, 0.97, "peaks: adaptive weights fit,\nbaseline MXFP8 weights do not", transform=ax.transAxes,
            fontsize=8, va="top")

    ax = axes[1]
    for w in widths:
        pts = sorted((pad, d["adaptive_over_mxfp8_speedup"]) for (ww, pad), d in points.items() if ww == w)
        ax.plot([max(p[0], 32) for p in pts], [p[1] for p in pts], marker="o", color=col[w],
                label=f"hidden {int(512 * w)} ({w:g}x)")
    ax.axvline(384, color="0.4", lw=1, ls=":")
    ax.text(384, 0.98, " default 384 KB", transform=ax.get_xaxis_transform(), fontsize=8, va="top")
    ax.set_xscale("log", base=2)
    ticks = [32] + [p for p in PADS_KB if p]
    ax.set_xticks(ticks)
    ax.set_xticklabels(["0"] + [str(p) for p in PADS_KB if p])
    ax.set_xlabel("L2 scratchpad (KB)")
    ax.set_ylabel("cycles MXFP8 / cycles adaptive")
    ax.set_title("Adaptive vs MXFP8 (both pinning on)")
    ax.grid(alpha=0.3, which="both")
    ax.legend(fontsize=8)

    ax = axes[2]
    d0 = {w: points[(w, PADS_KB[0])] for w in widths}
    x = range(len(widths))
    e8 = [d0[w]["mxfp8"]["rel_error"] for w in widths]
    ea = [d0[w]["adaptive"]["rel_error"] for w in widths]
    ax.bar([i - 0.2 for i in x], e8, 0.4, label="MXFP8", color="#4878d0")
    ax.bar([i + 0.2 for i in x], ea, 0.4, label="adaptive", color="#ee854a")
    for i, w in enumerate(widths):
        ax.text(i + 0.2, ea[i] / 2, d0[w]["adaptive"]["precision_short"], ha="center", va="center", fontsize=8,
                rotation=90, color="white")
    ax.set_xticks(list(x))
    ax.set_xticklabels([f"{w:g}x\n({int(512 * w)})" for w in widths])
    ax.set_xlabel("hidden width scale (hidden dim)")
    ax.set_ylabel("end-to-end relative error vs FP32")
    ax.set_title("Accuracy cost (in bars: adaptive fc1/fc2/fc3 formats)")
    ax.legend(fontsize=8)
    ax.grid(alpha=0.3, axis="y")
    fig.suptitle("SCALE-RV MLP: L2 scratchpad capacity cliff (simulator, batch 1, pinning on)", fontsize=12)
    fig.tight_layout()
    fig.savefig(path, dpi=150)
    plt.close(fig)


def short_prec(layers) -> str:
    return "/".join(l["precision"].replace("MXFP", "").replace(" k=", "k") for l in layers)


def main() -> None:
    quick = "--quick" in sys.argv
    widths = (0.5, 1.0) if quick else WIDTHS
    pads = (0, 256, 384, 512) if quick else PADS_KB
    h0 = sim_hash()
    t0 = time.time()
    jobs = [(w, p) for w in widths for p in pads]
    # big widths first so the pool stays busy
    jobs.sort(key=lambda j: -j[0])
    points = {}
    with ProcessPoolExecutor(max_workers=max(1, (os.cpu_count() or 2) - 1)) as ex:
        for w, p, d in ex.map(run_point, jobs):
            points[(w, p)] = d
            print(f"  width {w:g}x pad {p:5d} KB: mxfp8 {d['mxfp8']['speedup_vs_baseline']:.3f}x "
                  f"(W {d['mxfp8']['weight_kb']:.0f} KB, pin {d['mxfp8']['pinned_kb']:.0f})  adaptive "
                  f"{d['adaptive']['speedup_vs_baseline']:.3f}x (W {d['adaptive']['weight_kb']:.0f} KB, "
                  f"pin {d['adaptive']['pinned_kb']:.0f})  A/8 {d['adaptive_over_mxfp8_speedup']:.3f}",
                  file=sys.stderr)
    for d in points.values():
        for k in ("mxfp8", "adaptive"):
            d[k]["precision_short"] = short_prec(d[k]["layers"])
    h1 = sim_hash()
    data = {
        "description": "MLP width x L2 scratchpad sweep (scripts/scratchpad_sweep.py). Simulator, ideal "
                       "timing, batch 1, pinning on, charge_preload on. Speedups vs the weak ablation "
                       "baseline at the same width and pad. Energies are event-model estimates.",
        "notes": [
            "hidden = 512 * width_scale; din 256, classes 10 unchanged",
            "L2 grown to pad + 128 KB when pad > 384 KB (pinning cannot exceed L2 capacity)",
            "pinning is greedy per layer in execution order (fc1, fc2, fc3): a layer is pinned if it "
            "fits in what is left",
            "batch 1: weights used once; pinning helps because the preload is one DMA burst at "
            "dram_bytes_per_cycle, unpinned weights are demand-missed per 64 B line",
            "rel_error does not depend on the pad; it is repeated per point",
        ],
        "target": TARGET, "widths": list(widths), "pads_kb": list(pads),
        "sim_source_md5_start": h0, "sim_source_md5_end": h1,
        "sim_source_changed_during_run": h0 != h1,
        "runtime_s": round(time.time() - t0, 1),
        "cliff": cliff_summary(points),
        "points": [{"width_scale": w, "hidden": int(512 * w), "pad_kb": p, **points[(w, p)]}
                   for w in widths for p in pads],
    }
    PNR.mkdir(parents=True, exist_ok=True)
    out = PNR / "scratchpad_sweep.json"
    out.write_text(json.dumps(data, indent=2) + "\n", encoding="utf-8")
    fig = FIGS / ("fig_scratchpad_cliff_quick.png" if quick else "fig_scratchpad_cliff.png")
    plot(points, fig)
    print(f"Saved {out}\nSaved {fig}")
    if h0 != h1:
        print("WARNING: simulator sources changed during the run; rerun.", file=sys.stderr)


if __name__ == "__main__":
    main()
