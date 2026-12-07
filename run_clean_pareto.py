"""
SCALE-RV WikiText-2 accuracy sweep (OCP MX fake quantization of every nn.Linear).

Policies (see mx_llm_eval.py): unquantized baseline; static MXFP8 / MXFP6 (E2M3, E3M2) / MXFP4 at
k=32; static MXFP4 at k=16 and k=8; static MXFP4 with lm_head kept in MXFP8 (the fair baseline for
Full-Lane, which also keeps lm_head in MXFP8); Full-Lane adaptive (MXFP4 k=32, MXFP8 k=32 when a
block's crest factor exceeds t), with or without lm_head forced to MXFP8; matched-bits controls
ctl_{rand|amax|rms}_tXX (same number of MXFP8 blocks as Full-Lane t per quantize call, chosen at random,
by largest amax, or by largest RMS; lm_head MXFP8).

Reported bit columns (all include the 8-bit E8M0 scale, 8/k bits per element):
  w_bits           weight bits per parameter over every nn.Linear, lm_head included
  w_bits_excl_head weight bits per parameter without lm_head
  a_bits           bits per activation element entering an nn.Linear
  wa_mixed_bits    weight and activation elements pooled (the old 0.5B "Eff. Bits" definition)
Weight MXFP8 share is split into lm_head (forced) and crest-promoted body blocks.

Statistics: per-window NLL is kept for every policy; 95% confidence intervals come from a paired
chunk-level bootstrap. With --calib-split, the Full-Lane threshold t is chosen on that split
(never on the test split) and only then evaluated on test.

Examples
  python run_clean_pareto.py --smoke                                   # tiny random model, CPU, no downloads
  python run_clean_pareto.py --model Qwen/Qwen2.5-1.5B --samples 16    # old protocol (16 x 512 test tokens)
  python run_clean_pareto.py --model Qwen/Qwen2.5-0.5B --full-test --calib-split validation \\
      --calib-samples 16 --t-candidates 3.3 3.6 3.9 4.2 4.5 --dtype fp32
  python run_clean_pareto.py --model Qwen/Qwen2.5-0.5B --samples 32 --dtype fp32 --subprocess       --out-prefix ppl_controls --policies fl_t42 ctl_rand_t42 ctl_amax_t42 ctl_rms_t42   # R24 controls
"""
from __future__ import annotations

import argparse
import gc
import json
import math
import subprocess
import sys
import time
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parent
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))

DEFAULT_POLICIES = [
    "baseline", "static_mx8", "static_mx6_e2m3", "static_mx6_e3m2", "static_mx4",
    "static_mx4_k16", "static_mx4_k8", "static_mx4_head8", "fl_t42", "fl_t39", "fl_t36",
]
OLD_POLICIES = ["baseline", "static_mx8", "static_mx4", "fl_t42", "fl_t39", "fl_t36"]

# Tiny Qwen2-architecture config for --smoke (random weights, built locally).
SMOKE_CONFIG = dict(vocab_size=1024, hidden_size=128, intermediate_size=352, num_hidden_layers=2,
                    num_attention_heads=4, num_key_value_heads=2, max_position_embeddings=2048,
                    tie_word_embeddings=True)


# ---------------------------------------------------------------------------------------------
# Data and model loading
# ---------------------------------------------------------------------------------------------
def load_ids(model_id: str, split: str, smoke: bool, n_tokens_hint: int, seed: int):
    import torch
    if smoke:
        g = torch.Generator().manual_seed(seed + {"test": 0, "validation": 1, "train": 2}[split])
        return torch.randint(0, SMOKE_CONFIG["vocab_size"], (1, n_tokens_hint), generator=g)
    from datasets import load_dataset
    from transformers import AutoTokenizer
    tok = AutoTokenizer.from_pretrained(model_id, local_files_only=True)
    ds = load_dataset("Salesforce/wikitext", "wikitext-2-raw-v1", split=split)
    return tok("\n\n".join(ds["text"]), return_tensors="pt").input_ids


def load_model(model_id: str, dtype_name: str, smoke: bool, device, seed: int):
    import torch
    from transformers import AutoModelForCausalLM
    dtype = {"fp32": torch.float32, "bf16": torch.bfloat16}[dtype_name]
    if smoke:
        from transformers import Qwen2Config, Qwen2ForCausalLM
        torch.manual_seed(seed)
        return Qwen2ForCausalLM(Qwen2Config(**SMOKE_CONFIG)).to(device=device, dtype=dtype)
    return AutoModelForCausalLM.from_pretrained(model_id, local_files_only=True, dtype=dtype).to(device)


def resolve_dtype(name: str) -> str:
    import torch
    if name != "auto":
        return name
    return "bf16" if (torch.cuda.is_available() and torch.cuda.is_bf16_supported()) else "fp32"


# ---------------------------------------------------------------------------------------------
# One policy
# ---------------------------------------------------------------------------------------------
def run_policy(spec: dict) -> dict:
    import torch
    from mx_llm_eval import BlockStats, chunk_nlls, patch_model, ppl_of, resolve_policy

    device = torch.device("cuda" if torch.cuda.is_available() else "cpu")
    pol = resolve_policy(spec["policy"])
    t0 = time.perf_counter()
    ids = load_ids(spec["model"], spec["split"], spec["smoke"],
                   (spec["samples"] or 8) * spec["seq_len"], spec["seed"])
    model = load_model(spec["model"], spec["dtype"], spec["smoke"], device, spec["seed"])
    stats = BlockStats()
    n_lin = patch_model(model, pol, stats, seed=spec["seed"]) if pol.kind != "none" else 0
    print(f"\n[{pol.label}] split={spec['split']} dtype={spec['dtype']} linears={n_lin}", flush=True)
    tok_nll = [] if spec.get("save_token_nll") else None
    chunks = chunk_nlls(model, ids, spec["seq_len"], spec["samples"] or None, device, token_nll_out=tok_nll)
    s = stats.summary() if pol.kind != "none" else {}
    unq_bits = 16.0 if spec["dtype"] == "bf16" else 32.0
    rec = {
        "key": pol.key, "label": pol.label, "split": spec["split"],
        "ppl": ppl_of(chunks),
        "tokens": sum(c[1] for c in chunks), "chunks": len(chunks),
        "chunk_nll": [[round(a, 6), b] for a, b in chunks],
        "w_bits": s.get("w_bits") or unq_bits,
        "w_bits_excl_head": s.get("w_bits_excl_head") or unq_bits,
        "a_bits": s.get("a_bits") or unq_bits,
        "wa_mixed_bits": s.get("wa_mixed_bits") or unq_bits,
        "w_mx8_pct": s.get("w_mx8_pct", 0.0),
        "w_mx8_head_pct": s.get("w_mx8_head_pct", 0.0),
        # crest promotion exists only for Full-Lane; a static policy's body MXFP8 is not "promoted".
        # For a control policy this is the share promoted by the control rule (count matched to crest > t).
        "w_mx8_crest_pct": s.get("w_mx8_crest_pct", 0.0) if pol.kind in ("full_lane", "control") else 0.0,
        "lm_head_share_pct": s.get("lm_head_share_pct", 0.0),
        "a_mx8_pct": s.get("a_mx8_pct", 0.0),
        "block_mix": s.get("block_mix", {}),
        "ctrl_overlap_with_crest_pct": s.get("ctrl_overlap_with_crest_pct") if pol.kind == "control" else None,
        "elapsed_sec": round(time.perf_counter() - t0, 1),
    }
    rec["eff_bits"] = rec["w_bits"]          # backward-compatible field name (= weight bits/param)
    if tok_nll is not None:                  # per-token NLL per window (diagnostics; CIs stay window-level)
        rec["token_nll"] = tok_nll
    print(f"  -> PPL {rec['ppl']:.3f} | W {rec['w_bits']:.3f} b | A {rec['a_bits']:.3f} b | "
          f"W-MX8 {rec['w_mx8_pct']:.2f}% (lm_head {rec['w_mx8_head_pct']:.2f}%, crest {rec['w_mx8_crest_pct']:.2f}%) | "
          f"A-MX8 {rec['a_mx8_pct']:.2f}% | {rec['elapsed_sec']}s", flush=True)
    del model
    gc.collect()
    if torch.cuda.is_available():
        torch.cuda.empty_cache()
    return rec


def run_many(specs: list[dict], subprocess_mode: bool, tmp_dir: Path) -> list[dict]:
    out = []
    for i, spec in enumerate(specs):
        if not subprocess_mode:
            out.append(run_policy(spec))
            continue
        spec_f, res_f = tmp_dir / f"_spec_{i}.json", tmp_dir / f"_res_{i}.json"
        spec_f.write_text(json.dumps(spec), encoding="utf-8")
        if res_f.exists():
            res_f.unlink()
        proc = subprocess.run([sys.executable, "-u", str(Path(__file__).resolve()),
                               "--worker", str(spec_f), str(res_f)])
        if proc.returncode != 0 or not res_f.exists():
            raise RuntimeError(f"worker failed for {spec['policy']} (exit {proc.returncode})")
        out.append(json.loads(res_f.read_text(encoding="utf-8")))
        spec_f.unlink()
        res_f.unlink()
    return out


# ---------------------------------------------------------------------------------------------
# Threshold selection on the calibration split
# ---------------------------------------------------------------------------------------------
def select_threshold(rows: list[dict], cost: str) -> dict:
    """Knee = the candidate t with the most MXFP4-loss recovery per extra bit over Static MXFP4,
    measured on the calibration split only.  cost: "weight" (w_bits) or "mixed" (wa_mixed_bits)."""
    by = {r["key"]: r for r in rows}
    base, mx4 = by["baseline"]["ppl"], by["static_mx4"]["ppl"]
    field = "w_bits" if cost == "weight" else "wa_mixed_bits"
    loss = max(mx4 - base, 1e-9)
    scored = []
    for r in rows:
        if not r["key"].startswith("fl_t"):
            continue
        extra = max(r[field] - by["static_mx4"][field], 1e-9)
        rec = (mx4 - r["ppl"]) / loss
        scored.append({"key": r["key"], "t": float(r["key"][4:].split("_")[0]) / 10.0,
                       "calib_ppl": r["ppl"], "recovery": rec, "extra_bits": extra,
                       "recovery_per_bit": rec / extra})
    best = max(scored, key=lambda d: d["recovery_per_bit"])
    return {"rule": f"max recovery per extra {cost} bit vs Static MXFP4 (calibration split)",
            "candidates": scored, "chosen_key": best["key"], "chosen_t": best["t"]}


# ---------------------------------------------------------------------------------------------
# Output
# ---------------------------------------------------------------------------------------------
def finalize(rows: list[dict], n_boot: int, seed: int) -> None:
    from mx_llm_eval import bootstrap
    by = {r["key"]: r for r in rows}
    ci = bootstrap({r["key"]: [tuple(c) for c in r["chunk_nll"]] for r in rows},
                   "baseline" if "baseline" in by else None, n_boot, seed)
    base = by.get("baseline", {}).get("ppl")
    mx4 = by.get("static_mx4", {}).get("ppl")
    for r in rows:
        r.update(ci[r["key"]])
        r["dppl"] = (r["ppl"] - base) if base is not None else None
        r["dppl_pct"] = (100.0 * (r["ppl"] - base) / base) if base else None
        r["mx4_loss_recovery_pct"] = (100.0 * (mx4 - r["ppl"]) / (mx4 - base)
                                      if (base is not None and mx4 is not None and mx4 != base) else None)


def write_json(path: Path, entry: dict) -> None:
    data = json.loads(path.read_text(encoding="utf-8")) if path.exists() else []
    data = [e for e in data if not (e.get("model") == entry["model"] and e.get("protocol") == entry["protocol"])]
    data.append(entry)
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(data, indent=2) + "\n", encoding="utf-8")


def write_tex(path: Path, entry: dict, label: str = "tab:pareto_ppl") -> None:
    def f(v, nd=2):
        return "--" if v is None else f"{v:.{nd}f}"

    def ci(v):
        return "" if not v else f" [{v[0]:.2f}, {v[1]:.2f}]"

    m = entry["model"].split("/")[-1].replace("_", r"\_")
    tex = [
        r"\begin{table*}[t]", r"\centering",
        rf"\caption{{WikiText-2 perplexity on {m} ({entry['test_tokens']:,} test tokens, "
        rf"{entry['seq_len']}-token windows, evaluation dtype {entry['eval_dtype'].upper()}). "
        r"W bits: weight bits per parameter over every \texttt{nn.Linear} incl.\ \texttt{lm\_head} and the "
        r"E8M0 scale. A bits: bits per activation element entering an \texttt{nn.Linear}. Weight MXFP8 share "
        r"is split into \texttt{lm\_head} (forced) and crest-promoted blocks. PPL brackets: per-policy 95\% window-bootstrap CI; $\Delta$PPL brackets: paired window-bootstrap CI vs the unquantized baseline."
        + (r" The Full-Lane rows are a bits/PPL trade-off over $t$; their CIs overlap, so no $t$ is preferred"
           rf" (the {entry['t_selection']['split']}-split rule picked $t={entry['t_selection']['chosen_t']}$)."
           if entry.get("t_selection") else "")
        + "}",
        rf"\label{{{label}}}", r"\resizebox{\textwidth}{!}{%", r"\begin{tabular}{lrrrrrr}", r"\toprule",
        r"\textbf{Policy} & \textbf{W bits} & \textbf{A bits} & \textbf{W-MX8\% (head / crest)} & "
        r"\textbf{A-MX8\%} & \textbf{PPL [95\% CI]} & \textbf{$\Delta$PPL [95\% CI] (\%)} \\",
        r"\midrule",
    ]
    for r in entry["rows"]:
        dp = "0.00" if r["key"] == "baseline" else (f"+{r['dppl']:.2f}{ci(r['dppl_ci95'])} ({r['dppl_pct']:+.1f}\\%)"
                                                     if r["dppl"] is not None else "--")
        tex.append(f"{r['label']} & {f(r['w_bits'])} & {f(r['a_bits'])} & {f(r['w_mx8_pct'])} "
                   f"({f(r['w_mx8_head_pct'])} / {f(r['w_mx8_crest_pct'])}) & {f(r['a_mx8_pct'])} & "
                   f"{f(r['ppl'])}{ci(r['ppl_ci95'])} & {dp} \\\\")
    tex.extend([r"\bottomrule", r"\end{tabular}%", r"}", r"\end{table*}"])
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text("\n".join(tex) + "\n", encoding="utf-8")


def print_table(rows: list[dict], title: str) -> None:
    print("\n" + "=" * 118 + f"\n{title}\n" + "=" * 118)
    print(f"{'Policy':<44} | {'W bits':>6} | {'A bits':>6} | {'W-MX8% (head/crest)':>20} | {'A-MX8%':>6} | "
          f"{'PPL':>7} | {'95% CI':>15} | {'dPPL':>7}")
    for r in rows:
        ci = r.get("ppl_ci95")
        ci_s = f"[{ci[0]:.2f},{ci[1]:.2f}]" if ci else "--"
        dp = r.get("dppl")
        print(f"{r['label']:<44} | {r['w_bits']:6.2f} | {r['a_bits']:6.2f} | "
              f"{r['w_mx8_pct']:6.2f} ({r['w_mx8_head_pct']:5.2f}/{r['w_mx8_crest_pct']:5.2f}) | "
              f"{r['a_mx8_pct']:6.2f} | {r['ppl']:7.3f} | {ci_s:>15} | {('--' if dp is None else f'{dp:+.3f}'):>7}")


# ---------------------------------------------------------------------------------------------
def main() -> None:
    ap = argparse.ArgumentParser(description="SCALE-RV WikiText-2 MX accuracy sweep")
    ap.add_argument("--model", default="Qwen/Qwen2.5-1.5B")
    ap.add_argument("--dtype", choices=["auto", "fp32", "bf16"], default="auto",
                    help="evaluation dtype; auto = bf16 on a bf16-capable GPU, else fp32 (recorded in the JSON)")
    ap.add_argument("--policies", nargs="+", default=None,
                    help=f"policy keys (default: {' '.join(DEFAULT_POLICIES)}); 'old' = the original six")
    ap.add_argument("--t-values", nargs="+", type=float, default=None,
                    help="extra Full-Lane thresholds to evaluate on test (adds fl_tXX policies)")
    ap.add_argument("--samples", type=int, default=16, help="test windows (ignored with --full-test)")
    ap.add_argument("--full-test", action="store_true", help="use every full window of the WikiText-2 test split")
    ap.add_argument("--seq-len", type=int, default=512)
    ap.add_argument("--calib-split", choices=["none", "validation", "train"], default="none",
                    help="choose the Full-Lane t on this split (never on test), then evaluate it on test")
    ap.add_argument("--calib-samples", type=int, default=16)
    ap.add_argument("--t-candidates", nargs="+", type=float, default=[3.3, 3.6, 3.9, 4.2, 4.5])
    ap.add_argument("--t-cost", choices=["weight", "mixed"], default="weight")
    ap.add_argument("--bootstrap", type=int, default=1000, help="bootstrap resamples for 95%% CIs (0 = off)")
    ap.add_argument("--seed", type=int, default=0)
    ap.add_argument("--save-token-nll", action="store_true",
                    help="also store per-token NLLs (token_nll) per window in the JSON; does not change results")
    ap.add_argument("--subprocess", action="store_true", help="fresh Python process per policy (GPU memory)")
    ap.add_argument("--smoke", action="store_true",
                    help="tiny random Qwen2 model + random tokens; no downloads; writes outside the repo by default")
    ap.add_argument("--out-dir", type=Path, default=None,
                    help="where to write JSON/TeX (default: rtl/build/pnr_reports and synth_reports; "
                         "smoke default: <system temp>/scalerv_smoke)")
    ap.add_argument("--out-prefix", default="ppl",
                    help="output names <prefix>_<model>.json / table_<prefix>_<model>.tex (e.g. ppl_controls "
                         "for the matched-bits control runs, so the main ppl_<model>.json is never touched)")
    ap.add_argument("--worker", nargs=2, metavar=("SPEC_JSON", "OUT_JSON"), help=argparse.SUPPRESS)
    args = ap.parse_args()

    if args.worker:
        spec = json.loads(Path(args.worker[0]).read_text(encoding="utf-8"))
        Path(args.worker[1]).write_text(json.dumps(run_policy(spec)), encoding="utf-8")
        return

    model_id = "smoke/qwen2-tiny-random" if args.smoke else args.model
    dtype = resolve_dtype(args.dtype)
    if args.smoke:
        args.seq_len = min(args.seq_len, 128)
        args.samples = min(args.samples, 8)
        args.calib_samples = min(args.calib_samples, 8)
        args.bootstrap = min(args.bootstrap, 200)
    if args.out_dir is None:
        if args.smoke:
            import tempfile
            json_dir = tex_dir = Path(tempfile.gettempdir()) / "scalerv_smoke"
        else:
            json_dir = REPO_ROOT / "rtl/build/pnr_reports"
            tex_dir = REPO_ROOT / "rtl/build/synth_reports"
    else:
        json_dir = tex_dir = args.out_dir
    json_dir.mkdir(parents=True, exist_ok=True)

    policies = list(DEFAULT_POLICIES if args.policies is None else
                    (OLD_POLICIES if args.policies == ["old"] else args.policies))
    for t in args.t_values or []:
        key = f"fl_t{int(round(t * 10)):02d}"
        if key not in policies:
            policies.append(key)
    samples = 0 if args.full_test else args.samples
    base_spec = {"model": model_id, "dtype": dtype, "seq_len": args.seq_len, "smoke": args.smoke, "seed": args.seed,
                 "save_token_nll": args.save_token_nll}

    t_sel = None
    if args.calib_split != "none":
        cand = ["baseline", "static_mx4"] + [f"fl_t{int(round(t * 10)):02d}" for t in args.t_candidates]
        calib_rows = run_many([dict(base_spec, policy=p, split=args.calib_split, samples=args.calib_samples)
                               for p in cand], args.subprocess, json_dir)
        t_sel = select_threshold(calib_rows, args.t_cost)
        t_sel["split"] = args.calib_split
        t_sel["calib_tokens"] = calib_rows[0]["tokens"]
        print(f"\nCalibration ({args.calib_split}): chosen t = {t_sel['chosen_t']} ({t_sel['rule']})")
        if t_sel["chosen_key"] not in policies:
            policies.append(t_sel["chosen_key"])

    rows = run_many([dict(base_spec, policy=p, split="test", samples=samples) for p in policies],
                    args.subprocess, json_dir)
    finalize(rows, args.bootstrap, args.seed)
    for r in rows:
        if r["key"] == "baseline":
            r["label"] = f"{dtype.upper()} baseline (unquantized)"

    protocol = (f"test={'full' if args.full_test else args.samples}x{args.seq_len}"
                f";calib={args.calib_split};dtype={dtype}")
    entry = {
        "model": model_id, "protocol": protocol, "eval_dtype": dtype, "smoke": args.smoke,
        "seq_len": args.seq_len, "test_chunks": rows[0]["chunks"], "test_tokens": rows[0]["tokens"],
        "bootstrap": args.bootstrap, "seed": args.seed, "t_selection": t_sel,
        "bits_definitions": {
            "w_bits": "weight bits per parameter, every nn.Linear incl. lm_head, incl. E8M0 scale (8/k)",
            "w_bits_excl_head": "same, lm_head excluded",
            "a_bits": "bits per activation element entering an nn.Linear, incl. E8M0 scale",
            "wa_mixed_bits": "weight and activation elements pooled",
            "eff_bits": "alias of w_bits (kept for older plotting code)",
            "w_mx8_head_pct": "share of all weight elements that are lm_head forced to MXFP8",
            "w_mx8_crest_pct": "share of all weight elements promoted to MXFP8 by the crest test",
            "unquantized": "baseline rows report the evaluation dtype width (16 for bf16, 32 for fp32)",
        },
        "rows": rows,
    }
    print_table(rows, f"{model_id} | {protocol} | tokens={entry['test_tokens']:,}")
    slug = model_id.split("/")[-1].replace(".", "_")
    out_json = json_dir / f"{args.out_prefix}_{slug}.json"
    write_json(out_json, entry)
    out_tex = tex_dir / f"table_{args.out_prefix}_{slug}.tex"
    write_tex(out_tex, entry, label=f"tab:{args.out_prefix}_{slug}".replace("_", "-"))
    print(f"Saved JSON  -> {out_json}\nSaved LaTeX -> {out_tex}")


if __name__ == "__main__":
    main()
