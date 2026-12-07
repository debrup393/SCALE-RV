"""Paired window-level bootstrap for the WikiText-2 perplexity sweep.

Reads the per-window NLLs (chunk_nll = [[nll_sum, n_tokens], ...]) that run_clean_pareto.py stores in
rtl/build/pnr_reports/ppl_<model>.json and compares policies on the *same* resampled windows.

Why paired, and why windows:
  * Every policy is scored on identical tokens, so most window-to-window variation (easy vs. hard text)
    is shared. Comparing two marginal per-policy CIs ignores that shared variation and is far too
    conservative; the right object is the CI of the difference (or ratio) under a joint resample.
  * The resampling unit is the 512-token window. Token losses inside a window are strongly correlated
    (same topic, same context), so a per-token bootstrap would treat ~511 dependent tokens as independent
    draws and understate the CI width. Windows are non-overlapping and are the independent unit we have.

For each pair (A, B): PPL_X(idx) = exp(sum nll_X[idx] / sum tok[idx]) on a joint resample idx of windows.
Reported: delta = PPL_A - PPL_B, ratio = PPL_A / PPL_B, percentile 95% CIs, P(PPL_A < PPL_B) over
resamples, and a per-window sign count (mean NLL of A below B) with an exact two-sided sign-test p.

    python scripts/paired_bootstrap.py                 # both models, 20,000 resamples, seed 0
    python scripts/paired_bootstrap.py --n-boot 50000 --seed 1
    python scripts/paired_bootstrap.py --controls      # R24: Full-Lane vs matched-bits controls
                                                       # (reads ppl_controls_<model>.json as well)
    python scripts/paired_bootstrap.py --prefix ppl_fulltest   # a run saved with --out-prefix ppl_fulltest
"""
from __future__ import annotations

import argparse
import json
import math
from pathlib import Path

import numpy as np

REPO = Path(__file__).resolve().parents[1]
PNR = REPO / "rtl/build/pnr_reports"
SYNTH = REPO / "rtl/build/synth_reports"
MODELS = ["Qwen2_5-0_5B", "Qwen2_5-1_5B"]
FL = ["fl_t42", "fl_t39", "fl_t36"]
REFS = ["static_mx4_head8", "static_mx4", "baseline"]
NAMES = {
    "baseline": "FP32", "static_mx4": "MXFP4 (k=32)", "static_mx4_head8": "MXFP4 + lm\\_head MXFP8",
    "fl_t42": "Full-Lane $t$=4.2", "fl_t39": "Full-Lane $t$=3.9", "fl_t36": "Full-Lane $t$=3.6",
    "static_mx4_k8": "MXFP4 (k=8)",
}
RULE_NAMES = {"rand": "random", "amax": "top-amax", "rms": "top-RMS"}


def name(key: str) -> str:
    if key.startswith("ctl_"):
        _, rule, tt = key.split("_")
        return f"Ctrl {RULE_NAMES[rule]} @ $t$={int(tt[1:]) / 10:.1f}"
    return NAMES[key]


def pairs() -> list[tuple[str, str]]:
    out = [(f, r) for f in FL for r in REFS]
    out += [("fl_t39", "fl_t42"), ("fl_t36", "fl_t42"), ("fl_t36", "fl_t39")]
    out += [("fl_t42", "static_mx4_k8")]       # matched bits: ~5.0 b/elem both
    return out


def control_pairs(keys) -> list[tuple[str, str]]:
    """Full-Lane(t) vs each matched-bits control at the same t, each control vs the fair static baseline,
    and the matched-bits static comparison Full-Lane t=4.2 vs MXFP4 k=8."""
    out = []
    for t in sorted({k.split("_")[2] for k in keys if k.startswith("ctl_")}, reverse=True):
        ctl = [f"ctl_{r}_{t}" for r in RULE_NAMES if f"ctl_{r}_{t}" in keys]
        out += [(f"fl_{t}", c) for c in ctl]
        out += [(c, "static_mx4_head8") for c in ctl]
    if "static_mx4_k8" in keys:
        out.append(("fl_t42", "static_mx4_k8"))
    return out


def sign_test_p(k: int, n: int) -> float:
    """Exact two-sided binomial sign test, H0: P(A better on a window) = 0.5 (ties dropped before)."""
    if n == 0:
        return 1.0
    tail = sum(math.comb(n, i) for i in range(0, min(k, n - k) + 1)) / 2 ** n
    return min(1.0, 2 * tail)


def pct(v: np.ndarray) -> list[float]:
    lo, hi = np.percentile(v, [2.5, 97.5])
    return [float(lo), float(hi)]


def load_controls(main_rows: dict, path: Path) -> tuple[dict, dict]:
    """Merge the control rows of ppl_controls_<model>.json into the main rows (main rows win on key clashes).
    A re-run of a main-file policy in the controls file is used only as a reproduction check."""
    entry = json.loads(path.read_text(encoding="utf-8"))[0]
    extra, repro = {}, {}
    for r in entry["rows"]:
        if r["key"] in main_rows:
            a = np.array(main_rows[r["key"]]["chunk_nll"], dtype=np.float64)
            b = np.array(r["chunk_nll"], dtype=np.float64)
            same_tok = a.shape == b.shape and np.array_equal(a[:, 1], b[:, 1])
            repro[r["key"]] = {"same_windows": bool(same_tok),
                               "max_abs_window_nll_diff": float(np.abs(a[:, 0] - b[:, 0]).max()) if same_tok else None,
                               "ppl_stored": main_rows[r["key"]]["ppl"], "ppl_rerun": r["ppl"]}
        else:
            extra[r["key"]] = r
    return extra, {"file": str(path.relative_to(REPO)), "protocol": entry["protocol"], "reruns": repro}


def analyse(path: Path, n_boot: int, seed: int, controls: Path | None = None) -> dict:
    entry = json.loads(path.read_text(encoding="utf-8"))[0]
    rows = {r["key"]: r for r in entry["rows"]}
    ctl_info = None
    if controls is not None:
        extra, ctl_info = load_controls(rows, controls)
        rows.update(extra)
    nll = {k: np.array([c[0] for c in r["chunk_nll"]], dtype=np.float64) for k, r in rows.items()}
    tok = {k: np.array([c[1] for c in r["chunk_nll"]], dtype=np.float64) for k, r in rows.items()}
    t0 = tok["baseline"]
    for k in rows:   # paired comparison requires identical windows/tokens for every policy
        assert np.array_equal(tok[k], t0), f"{k}: token counts differ from baseline"
    n = len(t0)

    rng = np.random.default_rng(seed)
    idx = rng.integers(0, n, size=(n_boot, n))          # one joint draw shared by all policies
    counts = np.stack([np.bincount(row, minlength=n) for row in idx]).astype(np.float64)
    denom = counts @ t0
    boot = {k: np.exp((counts @ nll[k]) / denom) for k in rows}
    point = {k: math.exp(nll[k].sum() / t0.sum()) for k in rows}

    comps = []
    for a, b in (control_pairs(rows) if controls is not None else pairs()):
        if a not in rows or b not in rows:
            continue
        d = boot[a] - boot[b]
        q = boot[a] / boot[b]
        per_win = nll[a] / t0 - nll[b] / t0
        wins, losses = int((per_win < 0).sum()), int((per_win > 0).sum())
        comps.append({
            "a": a, "b": b,
            "ppl_a": point[a], "ppl_b": point[b],
            "delta_ppl": point[a] - point[b], "delta_ppl_ci95": pct(d),
            "ratio": point[a] / point[b], "ratio_ci95": pct(q),
            "frac_resamples_a_better": float((boot[a] < boot[b]).mean()),
            "windows_a_better": wins, "windows_b_better": losses, "windows_tied": n - wins - losses,
            "sign_test_p_two_sided": sign_test_p(wins, wins + losses),
            "marginal_ci95_a": pct(boot[a]), "marginal_ci95_b": pct(boot[b]),
            "bits_a": {f: rows[a][f] for f in ("w_bits", "a_bits", "wa_mixed_bits")},
            "bits_b": {f: rows[b][f] for f in ("w_bits", "a_bits", "wa_mixed_bits")},
        })
    return {
        "model": entry["model"], "protocol": entry["protocol"], "windows": n, "tokens": int(t0.sum()),
        "seq_len": entry["seq_len"], "calibration_chosen_key": (entry.get("t_selection") or {}).get("chosen_key"),
        "point_ppl": point, "comparisons": comps, "controls": ctl_info,
        "eval_dtype": entry.get("eval_dtype"),
        "ctrl_overlap_with_crest_pct": {k: r.get("ctrl_overlap_with_crest_pct") for k, r in rows.items()
                                        if k.startswith("ctl_")},
        "mx8_pct": {k: {"w": rows[k]["w_mx8_pct"], "w_promoted": rows[k]["w_mx8_crest_pct"],
                        "a": rows[k]["a_mx8_pct"]} for k in rows if k.startswith(("ctl_", "fl_t"))},
    }


def write_tex(results: list[dict], path: Path, n_boot: int, seed: int) -> None:
    def ci(v, nd=2):
        return f"[{v[0]:+.{nd}f}, {v[1]:+.{nd}f}]"

    def rci(v):
        return f"[{v[0]:.3f}, {v[1]:.3f}]"

    lines = [
        r"\begin{table*}[t]", r"\centering",
        r"\caption{Paired bootstrap comparison of WikiText-2 perplexity. All policies are scored on the same "
        r"non-overlapping 512-token test windows; each of " + f"{n_boot:,}" + r" resamples (seed " + str(seed) +
        r") draws windows with replacement once and applies the same draw to both policies. "
        r"$\Delta$PPL $=$ PPL$_A-$PPL$_B$ (negative: $A$ is better); ratio $=$ PPL$_A/$PPL$_B$; brackets are "
        r"percentile 95\% CIs. $P(A<B)$: fraction of resamples in which $A$ has the lower PPL. Windows: number of "
        r"windows on which $A$ has the lower mean NLL (out of all windows), with the exact two-sided sign-test $p$. "
        r"The window is the resampling unit because token losses within a window are correlated; a per-token "
        r"bootstrap would understate the intervals.}",
        r"\label{tab:paired_bootstrap}", r"\resizebox{\textwidth}{!}{%", r"\begin{tabular}{llrrrrrr}", r"\toprule",
        r"\textbf{Policy $A$} & \textbf{vs.\ $B$} & \textbf{PPL$_A$ / PPL$_B$} & \textbf{$\Delta$PPL [95\% CI]} & "
        r"\textbf{Ratio [95\% CI]} & \textbf{$P(A<B)$} & \textbf{Windows $A$ better} & \textbf{Sign $p$} \\",
    ]
    for res in results:
        m = res["model"].split("/")[-1]
        lines += [r"\midrule", rf"\multicolumn{{8}}{{l}}{{\textit{{{m}: {res['windows']} windows, "
                                 rf"{res['tokens']:,} tokens, FP32 evaluation}}}} \\", r"\midrule"]
        for c in res["comparisons"]:
            p = c["sign_test_p_two_sided"]
            ps = "$<$0.001" if p < 1e-3 else f"{p:.3f}"
            lines.append(
                f"{name(c['a'])} & {name(c['b'])} & {c['ppl_a']:.2f} / {c['ppl_b']:.2f} & "
                f"{c['delta_ppl']:+.2f} {ci(c['delta_ppl_ci95'])} & {c['ratio']:.3f} {rci(c['ratio_ci95'])} & "
                f"{c['frac_resamples_a_better']:.3f} & {c['windows_a_better']}/{res['windows']} & {ps} \\\\")
    lines += [r"\bottomrule", r"\end{tabular}%", r"}", r"\end{table*}"]
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text("\n".join(lines) + "\n", encoding="utf-8")


def write_controls_tex(results: list[dict], path: Path, n_boot: int, seed: int) -> None:
    def ci(v):
        return f"[{v[0]:+.2f}, {v[1]:+.2f}]"

    def bits(b):
        return f"{b['w_bits']:.2f} / {b['a_bits']:.2f} / {b['wa_mixed_bits']:.2f}"

    lines = [
        r"\begin{table*}[t]", r"\centering",
        r"\caption{Does the crest-factor rule matter? Full-Lane($t$) promotes a $k{=}32$ MXFP4 block to MXFP8 when "
        r"its crest factor (peak/RMS) exceeds $t$. Each control promotes \emph{the same number} of blocks in every "
        r"quantize call (every weight tensor; every activation tensor of every forward pass), chosen at random "
        r"(fixed seed), by largest block amax, or by largest block RMS; \texttt{lm\_head} is MXFP8 in all of them. "
        r"Weight bits are therefore identical; activation counts are matched on each policy's own inputs, so "
        r"A bits can differ in the second decimal. Bits = W / A / pooled bits per element incl.\ E8M0. "
        r"$\Delta$PPL $=$ PPL$_A-$PPL$_B$ with a paired window-bootstrap 95\% CI (" + f"{n_boot:,}" +
        r" resamples, seed " + str(seed) + r"); Windows: windows on which $A$ has the lower NLL; sign-test $p$.}",
        r"\label{tab:ppl-controls}", r"\resizebox{\textwidth}{!}{%", r"\begin{tabular}{llrrrrrr}", r"\toprule",
        r"\textbf{Policy $A$} & \textbf{vs.\ $B$} & \textbf{Bits$_A$ (W/A/pooled)} & \textbf{Bits$_B$} & "
        r"\textbf{PPL$_A$ / PPL$_B$} & \textbf{$\Delta$PPL [95\% CI]} & \textbf{Windows $A$ better} & "
        r"\textbf{Sign $p$} \\",
    ]
    for res in results:
        m = res["model"].split("/")[-1]
        lines += [r"\midrule", rf"\multicolumn{{8}}{{l}}{{\textit{{{m}: {res['windows']} windows, "
                                 rf"{res['tokens']:,} tokens, {(res['eval_dtype'] or '?').upper()} evaluation}}}} \\",
                  r"\midrule"]
        for c in res["comparisons"]:
            p = c["sign_test_p_two_sided"]
            ps = "$<$0.001" if p < 1e-3 else f"{p:.3f}"
            lines.append(f"{name(c['a'])} & {name(c['b'])} & {bits(c['bits_a'])} & {bits(c['bits_b'])} & "
                         f"{c['ppl_a']:.2f} / {c['ppl_b']:.2f} & {c['delta_ppl']:+.2f} {ci(c['delta_ppl_ci95'])} & "
                         f"{c['windows_a_better']}/{res['windows']} & {ps} \\\\")
    lines += [r"\bottomrule", r"\end{tabular}%", r"}", r"\end{table*}"]
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text("\n".join(lines) + "\n", encoding="utf-8")


def main() -> None:
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--n-boot", type=int, default=20000)
    ap.add_argument("--seed", type=int, default=0)
    ap.add_argument("--models", nargs="+", default=MODELS)
    ap.add_argument("--prefix", default="ppl", help="main result files <prefix>_<model>.json")
    ap.add_argument("--controls", action="store_true",
                    help="compare Full-Lane with the matched-bits controls in ppl_controls_<model>.json; writes "
                         "paired_bootstrap_controls.json and table_ppl_controls.tex")
    args = ap.parse_args()
    if args.n_boot < 10000:
        raise SystemExit("--n-boot must be >= 10000")

    if args.controls:
        models = [m for m in args.models if (PNR / f"ppl_controls_{m}.json").exists()]
        results = [analyse(PNR / f"{args.prefix}_{m}.json", args.n_boot, args.seed,
                           controls=PNR / f"ppl_controls_{m}.json") for m in models]
    else:
        results = [analyse(PNR / f"{args.prefix}_{m}.json", args.n_boot, args.seed) for m in args.models]
    out = {
        "method": "paired percentile bootstrap over non-overlapping 512-token windows; one joint resample "
                  "of windows per replicate applied to every policy; corpus PPL = exp(sum NLL / sum tokens)",
        "n_boot": args.n_boot, "seed": args.seed, "results": results,
    }
    sfx = "" if args.prefix == "ppl" else "_" + args.prefix
    if args.controls:
        jp, tp = PNR / f"paired_bootstrap_controls{sfx}.json", SYNTH / f"table_ppl_controls{sfx}.tex"
        write_controls_tex(results, tp, args.n_boot, args.seed)
    else:
        jp, tp = PNR / f"paired_bootstrap{sfx}.json", SYNTH / f"table_paired_bootstrap{sfx}.tex"
        write_tex(results, tp, args.n_boot, args.seed)
    jp.write_text(json.dumps(out, indent=2) + "\n", encoding="utf-8")

    for res in results:
        print(f"\n{res['model']}  ({res['windows']} windows, {res['tokens']} tokens, n_boot={args.n_boot})")
        if res.get("controls"):
            print("  reproduction of stored rows:", res["controls"]["reruns"])
            print("  control/crest overlap %:", res["ctrl_overlap_with_crest_pct"])
        print(f"{'A':<12} {'B':<17} {'PPL_A':>7} {'PPL_B':>7} {'dPPL':>7} {'dPPL 95% CI':>18} "
              f"{'ratio':>6} {'ratio 95% CI':>16} {'P(A<B)':>7} {'win':>6} {'sign p':>8}")
        for c in res["comparisons"]:
            lo, hi = c["delta_ppl_ci95"]
            rl, rh = c["ratio_ci95"]
            print(f"{c['a']:<12} {c['b']:<17} {c['ppl_a']:7.3f} {c['ppl_b']:7.3f} {c['delta_ppl']:+7.3f} "
                  f"[{lo:+7.3f},{hi:+7.3f}] {c['ratio']:6.3f} [{rl:6.3f},{rh:6.3f}] "
                  f"{c['frac_resamples_a_better']:7.4f} {c['windows_a_better']:>2}/{res['windows']:<3} "
                  f"{c['sign_test_p_two_sided']:8.2g}")
    print(f"\nSaved -> {jp}\nSaved -> {tp}")


if __name__ == "__main__":
    main()
