"""Pareto figure (PPL vs. weight bits) from a perplexity JSON.

Reads either the original rtl/build/pnr_reports/pareto_multimodel_ppl.json (default) or a file written
by run_clean_pareto.py (ppl_<model>.json, which adds lm_head/crest splits, extra baselines and 95% CIs).
Every number, axis range and label comes from the JSON; nothing is typed in by hand.

    python plot_pareto_ppl.py
    python plot_pareto_ppl.py --in rtl/build/pnr_reports/ppl_Qwen2_5-1_5B.json
    python plot_pareto_ppl.py --ppl-vs-bits            # results_figs/fig_ppl_vs_bits_<model>.{png,pdf}
    python plot_pareto_ppl.py --ppl-vs-bits --x w_bits # one panel, weight bits only
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path

import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
import numpy as np

REPO_ROOT = Path(__file__).resolve().parent
DEFAULT_IN = REPO_ROOT / "rtl/build/pnr_reports/pareto_multimodel_ppl.json"
OUT_DIR = REPO_ROOT / "rtl/build/figures"

STATIC_STYLE = {   # key: (marker, color)
    "static_mx4": ("s", "#d62728"), "static_mx4_k16": ("s", "#e377c2"), "static_mx4_k8": ("s", "#8c564b"),
    "static_mx4_head8": ("P", "#9467bd"), "static_mx6_e2m3": ("v", "#17becf"),
    "static_mx6_e3m2": ("^", "#17becf"), "static_mx8": ("^", "#2ca02c"),
}


BITS_STYLE = [   # key, short label, marker, color  (order = legend order)
    ("static_mx8", "Static MXFP8 (k=32)", "^", "#2ca02c"),
    ("static_mx6_e2m3", "Static MXFP6 E2M3 (k=32)", "v", "#17becf"),
    ("static_mx6_e3m2", "Static MXFP6 E3M2 (k=32)", "<", "#0b7285"),
    ("static_mx4", "Static MXFP4 (k=32)", "s", "#d62728"),
    ("static_mx4_k16", "Static MXFP4 (k=16)", "D", "#e377c2"),
    ("static_mx4_k8", "Static MXFP4 (k=8)", "X", "#8c564b"),
    ("static_mx4_head8", "Static MXFP4 + lm_head MXFP8", "P", "#9467bd"),
]
BITS_AXES = {
    "wa_mixed_bits": "Effective bits per element\n(weight + activation elements pooled, incl. E8M0 scale)",
    "w_bits": "Weight bits per parameter\n(every nn.Linear incl. lm_head, incl. E8M0 scale)",
}


def ppl_vs_bits(inp: Path, out_dir: Path, x_fields: list[str]) -> None:
    """PPL vs. effective bits, one figure per model, one panel per bits definition, 95% CI error bars.
    Error bars are each policy's own window-bootstrap CI (ppl_ci95); for policy-vs-policy statements use
    the paired bootstrap (scripts/paired_bootstrap.py). No point is singled out."""
    data = json.loads(inp.read_text(encoding="utf-8"))[0]
    rows = {r["key"]: r for r in data["rows"]}
    model = data["model"].split("/")[-1]
    dtype = str(data.get("eval_dtype", "fp32")).upper()

    def yerr(r):
        ci = r.get("ppl_ci95")
        return None if not ci else [[r["ppl"] - ci[0]], [ci[1] - r["ppl"]]]

    plt.rcParams.update({"font.size": 14, "axes.spines.top": False, "axes.spines.right": False})
    fig, axes = plt.subplots(1, len(x_fields), figsize=(7.6 * len(x_fields), 6.4), constrained_layout=True,
                             squeeze=False)
    fl_keys = sorted((k for k in rows if k.startswith("fl_t") and not k.endswith("_headfl")),
                     key=lambda k: int(k[4:].split("_")[0]))
    base = rows["baseline"]
    for i, (ax, field) in enumerate(zip(axes[0], x_fields)):
        ax.axhline(base["ppl"], color="#444444", linestyle="--", linewidth=1.8,
                   label=f"{dtype} reference ({base['ppl']:.2f})")
        if base.get("ppl_ci95"):
            ax.axhspan(*base["ppl_ci95"], color="#999999", alpha=0.15, linewidth=0)
        # static points sharing an x value (e.g. both MXFP6 at 6.25 b) are dodged by +-DODGE for visibility
        DODGE = 0.05
        same = {}
        for key, *_ in BITS_STYLE:
            if key in rows:
                same.setdefault(round(rows[key][field], 3), []).append(key)
        for key, lab, mk, col in BITS_STYLE:
            if key in rows:
                r = rows[key]
                grp = same[round(r[field], 3)]
                dx = DODGE * (grp.index(key) - (len(grp) - 1) / 2) if len(grp) > 1 else 0.0
                ax.errorbar([r[field] + dx], [r["ppl"]], yerr=yerr(r), fmt=mk, color=col, markersize=10,
                            capsize=4, elinewidth=1.4, label=f"{lab} ({r['ppl']:.2f})", zorder=4)
        if fl_keys:
            fx = np.array([rows[k][field] for k in fl_keys])
            fy = np.array([rows[k]["ppl"] for k in fl_keys])
            o = np.argsort(fx)
            ax.plot(fx[o], fy[o], "-", color="#1f77b4", linewidth=1.8, zorder=5)
            errs = [yerr(rows[k]) for k in fl_keys]
            ax.errorbar(fx, fy, yerr=np.hstack(errs) if all(errs) else None, fmt="o", color="#1f77b4",
                        markersize=9, capsize=4, elinewidth=1.4, zorder=6,
                        label="Full-Lane t=" + "/".join(f"{int(k[4:].split('_')[0]) / 10:.1f}" for k in fl_keys)
                              + " (" + "/".join(f"{rows[k]['ppl']:.2f}" for k in fl_keys) + ")")
            # labels in a staggered column to the right with leader lines (points are close in w_bits)
            for j, k in enumerate(sorted(fl_keys, key=lambda k: -rows[k]["ppl"])):
                ax.annotate(f"t={int(k[4:].split('_')[0]) / 10:.1f}", (rows[k][field], rows[k]["ppl"]),
                            textcoords="offset points", xytext=(55, 26 - 22 * j), fontsize=11,
                            color="#1f77b4", va="center",
                            arrowprops={"arrowstyle": "-", "color": "#1f77b4", "lw": 0.8, "alpha": 0.7})
        q = [r for k, r in rows.items() if k != "baseline"]
        xs = [r[field] for r in q]
        hi = max((r["ppl_ci95"] or [0, r["ppl"]])[1] for r in q)
        lo = min([(r["ppl_ci95"] or [r["ppl"], 0])[0] for r in q] + [base["ppl_ci95"][0] if base.get("ppl_ci95")
                                                                    else base["ppl"]])
        ax.set_xlim(min(xs) - 0.25, max(xs) + 0.35)
        ax.set_ylim(lo - 0.04 * (hi - lo), hi + 0.04 * (hi - lo))
        ax.set_xlabel(BITS_AXES[field])
        ax.set_ylabel("WikiText-2 perplexity (lower is better)")
        ax.grid(True, alpha=0.25)
        ax.set_title(f"({'ab'[i]}) {model}, x = {field}", fontsize=14)
        ax.legend(frameon=False, fontsize=10, loc="upper right")
    tok = data.get("test_tokens")
    fig.suptitle(f"{model}: PPL vs. bits ({data.get('test_chunks')}x{data.get('seq_len')} test windows, "
                 f"{tok:,} tokens, {dtype}). Bars: per-policy 95% window-bootstrap CI; "
                 f"use the paired bootstrap for comparisons.\nStatic points with identical bits are offset "
                 f"horizontally by +-{DODGE / 2:.3f} b for visibility; grey band = {dtype} CI.", fontsize=12)
    out_dir.mkdir(parents=True, exist_ok=True)
    stem = f"fig_ppl_vs_bits_{model.replace('.', '_')}"
    for ext, kw in (("png", {"dpi": 300}), ("pdf", {})):
        out = out_dir / f"{stem}.{ext}"
        fig.savefig(out, bbox_inches="tight", **kw)
        print(f"Saved -> {out}")
    plt.close(fig)


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--in", dest="inp", type=Path, default=DEFAULT_IN)
    ap.add_argument("--entry", type=int, default=0, help="which model entry of the JSON list")
    ap.add_argument("--out-dir", type=Path, default=OUT_DIR)
    ap.add_argument("--ppl-vs-bits", action="store_true",
                    help="write results_figs/fig_ppl_vs_bits_<model>.{png,pdf} for every ppl_*.json "
                         "(or only --in if given)")
    ap.add_argument("--x", nargs="+", choices=list(BITS_AXES), default=["wa_mixed_bits", "w_bits"],
                    help="bits definition(s) for the x axis of --ppl-vs-bits (one panel each)")
    args = ap.parse_args()

    if args.ppl_vs_bits:
        files = ([args.inp] if args.inp != DEFAULT_IN else
                 sorted((REPO_ROOT / "rtl/build/pnr_reports").glob("ppl_*.json")))
        out_dir = args.out_dir if args.out_dir != OUT_DIR else REPO_ROOT / "results_figs"
        for f in files:
            ppl_vs_bits(f, out_dir, args.x)
        return

    data = json.loads(args.inp.read_text(encoding="utf-8"))[args.entry]
    rows = {r["key"]: r for r in data["rows"]}
    model = data["model"].split("/")[-1]
    dtype = str(data.get("eval_dtype", "bf16")).split(" ")[0].upper()
    bits = lambda r: r.get("w_bits", r["eff_bits"])   # weight bits/param incl. lm_head and E8M0

    plt.rcParams.update({"font.size": 15, "axes.spines.top": False, "axes.spines.right": False})
    fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(15, 6.2), constrained_layout=True)

    base = rows["baseline"]
    ax1.axhline(base["ppl"], color="#444444", linestyle="--", linewidth=2,
                label=f"{dtype} baseline ({base['ppl']:.2f})")

    def err(r):
        ci = r.get("ppl_ci95")
        return None if not ci else [[r["ppl"] - ci[0]], [ci[1] - r["ppl"]]]

    for key, (mk, col) in STATIC_STYLE.items():
        if key in rows:
            r = rows[key]
            ax1.errorbar([bits(r)], [r["ppl"]], yerr=err(r), fmt=mk, color=col, markersize=11, capsize=4,
                         label=f"{r['label']} ({r['ppl']:.2f})", zorder=4)

    fl_keys = sorted((k for k in rows if k.startswith("fl_t") and not k.endswith("_headfl")),
                     key=lambda k: int(k[4:].split("_")[0]))
    if fl_keys:
        fx = [bits(rows[k]) for k in fl_keys]
        fy = [rows[k]["ppl"] for k in fl_keys]
        ax1.errorbar(fx, fy, yerr=None if not all(err(rows[k]) for k in fl_keys) else
                     np.hstack([err(rows[k]) for k in fl_keys]),
                     fmt="o", color="#1f77b4", markersize=12, capsize=4, label="SCALE-RV Full-Lane", zorder=5)
        for k, x, y in zip(fl_keys, fx, fy):
            ax1.annotate(f"t={int(k[4:].split('_')[0]) / 10:.1f}", (x, y), textcoords="offset points",
                         xytext=(8, 6), fontsize=12)
    chosen = (data.get("t_selection") or {}).get("chosen_key")
    if chosen in rows:
        ax1.scatter([bits(rows[chosen])], [rows[chosen]["ppl"]], s=380, marker="*", color="#ff7f0e",
                    edgecolors="black", zorder=6, label="calibration rule's pick (CIs overlap; not a best t)")

    q = [r for k, r in rows.items() if k != "baseline"]
    ys = [r["ppl"] for r in q] + [base["ppl"]]
    xs = [bits(r) for r in q]
    ax1.set_xlim(min(xs) - 0.3, max(xs) + 0.5)
    ax1.set_ylim(min(ys) - 0.05 * (max(ys) - min(ys)) - 0.5, max(ys) + 0.08 * (max(ys) - min(ys)) + 0.5)
    ax1.set_xlabel("Weight bits/param (every nn.Linear incl. lm_head, incl. E8M0 scale)")
    ax1.set_ylabel("WikiText-2 perplexity (lower is better)")
    tok = data.get("test_tokens") or data.get("samples", 0) * data.get("seq_len", 0)
    ax1.set_title(f"(a) {model}: PPL vs. weight bits ({tok:,} test tokens)")
    ax1.legend(frameon=False, fontsize=10, loc="upper right")

    if fl_keys:
        x = np.arange(len(fl_keys))
        bw = 0.34
        if "w_mx8_head_pct" in rows[fl_keys[0]]:
            head = [rows[k]["w_mx8_head_pct"] for k in fl_keys]
            crest = [rows[k]["w_mx8_crest_pct"] for k in fl_keys]
            ax2.bar(x - bw / 2, head, bw, color="#aec7e8", label="Weight MXFP8: lm_head (forced)")
            ax2.bar(x - bw / 2, crest, bw, bottom=head, color="#1f77b4", label="Weight MXFP8: crest-promoted")
        else:
            ax2.bar(x - bw / 2, [rows[k]["w_mx8_pct"] for k in fl_keys], bw, color="#1f77b4",
                    label="Weight MXFP8 (incl. forced lm_head)")
        ax2.bar(x + bw / 2, [rows[k]["a_mx8_pct"] for k in fl_keys], bw, color="#ff7f0e",
                label="Activation MXFP8")
        ax2.set_xticks(x)
        ax2.set_xticklabels([f"t={int(k[4:].split('_')[0]) / 10:.1f}" for k in fl_keys])
        ax2.set_xlabel("Crest-factor threshold t")
        ax2.set_ylabel("Share in MXFP8 (%)")
        ax2.set_title("(b) What is promoted to MXFP8, and the PPL cost")
        r2 = ax2.twinx()
        dp = [rows[k]["ppl"] - base["ppl"] for k in fl_keys]
        dci = [rows[k].get("dppl_ci95") for k in fl_keys]
        yerr = None if not all(dci) else [[d - c[0] for d, c in zip(dp, dci)], [c[1] - d for d, c in zip(dp, dci)]]
        r2.errorbar(x, dp, yerr=yerr, color="#222222", marker="D", capsize=4, label=f"ΔPPL vs. {dtype}")
        r2.set_ylabel(f"ΔPPL vs. {dtype} baseline")
        h1, l1 = ax2.get_legend_handles_labels()
        h2, l2 = r2.get_legend_handles_labels()
        ax2.legend(h1 + h2, l1 + l2, frameon=False, fontsize=10, loc="upper left")

    args.out_dir.mkdir(parents=True, exist_ok=True)
    stem = "fig_pareto_ppl" if args.inp == DEFAULT_IN else f"fig_pareto_{model.replace('.', '_')}"
    for ext, kw in (("png", {"dpi": 600}), ("pdf", {})):
        out = args.out_dir / f"{stem}.{ext}"
        fig.savefig(out, bbox_inches="tight", **kw)
        print(f"Saved -> {out}")


if __name__ == "__main__":
    main()
