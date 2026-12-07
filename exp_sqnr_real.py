"""
SQNR of every quantization policy on REAL Qwen2.5 tensors (weights and nn.Linear input activations).

Complements exp_sqnr.py (one synthetic outlier tensor).  Activations are the inputs of every nn.Linear
(q/k/v/o, gate/up/down, lm_head) captured with forward pre-hooks while the UNQUANTIZED model runs on
WikiText-2 test windows; weights are the nn.Linear weight matrices.  Quantization uses the same code as
the perplexity runs (mx_llm_eval.quantize_tensor / q_blocks, blocks along the input-feature dimension);
the Full-Lane path is cross-checked against exp_full_lane_adaptive.quantize_full_lane_adaptive.

    SQNR = 10 log10( sum x^2 / sum (x - Q(x))^2 )    pooled (energy-weighted) over all tensors of a group

Memory is bounded by sub-sampling: per hook call ACT_ROWS random token rows, per weight matrix at most
W_ROWS random output rows (sums are rescaled by rows/sampled so pooled numbers weight tensors by size).
Every tensor is quantized with each policy as-is: lm_head rows show what each policy does to lm_head
itself (in the Full-Lane perplexity runs lm_head is forced to MXFP8; see the "Static MXFP8" lm_head row).

    python exp_sqnr_real.py                                            # Qwen2.5-0.5B, fp32
    python exp_sqnr_real.py --models Qwen/Qwen2.5-1.5B --dtype bf16    # appended to the same JSON
    (options: --windows 4 --seq-len 512 --act-rows 128 --w-rows 2048 --tex-only)
      -> rtl/build/pnr_reports/sqnr_real.json, rtl/build/synth_reports/table_sqnr_real.tex
"""
from __future__ import annotations

import argparse
import gc
import json
import math
import time
from collections import defaultdict
from pathlib import Path

import torch
import torch.nn as nn

from mx_llm_eval import q_blocks, quantize_tensor
from exp_full_lane_adaptive import quantize_full_lane_adaptive

REPO_ROOT = Path(__file__).resolve().parent
OUT_JSON = REPO_ROOT / "rtl" / "build" / "pnr_reports" / "sqnr_real.json"
OUT_TEX = REPO_ROOT / "rtl" / "build" / "synth_reports" / "table_sqnr_real.tex"
SYNTH_JSON = REPO_ROOT / "rtl" / "build" / "pnr_reports" / "sqnr_outlier.json"

SUB_BLOCK_T = (2.8, 3.6, 4.4)          # same thresholds as exp_sqnr.py / exp_quantitative_baselines.py
FULL_LANE_T = (3.6, 3.9, 4.2)
LAYER_TYPES = ("q_proj", "k_proj", "v_proj", "o_proj", "gate_proj", "up_proj", "down_proj", "lm_head")

# (key, display name, synthetic-json name)
POLICIES = [("mx8", "Static MXFP8", "Static MXFP8"),
            ("mx4", "Static MXFP4", "Static MXFP4"),
            ("mx4_k16", "Static MXFP4 k=16", "Static MXFP4 k=16"),
            ("mx4_k8", "Static MXFP4 k=8", "Static MXFP4 k=8"),
            ("sub_block", "Sub-Block Adaptive", "Sub-Block Adaptive")]
POLICIES += [(f"fl_{t}", f"Full-Lane (t={t})", f"Full-Lane (t={t})") for t in FULL_LANE_T]
STATIC = {"mx8": ("MXFP8", 32, 8.25), "mx4": ("MXFP4", 32, 4.25),
          "mx4_k16": ("MXFP4", 16, 4.5), "mx4_k8": ("MXFP4", 8, 5.0)}


def crest(sb: torch.Tensor) -> torch.Tensor:
    """Identical to the crest computation inside mx_llm_eval.quantize_tensor."""
    rms = torch.sqrt(torch.mean(sb * sb, dim=-1) + 1e-12)
    return sb.abs().amax(dim=-1) / rms


def sub_block(x: torch.Tensor) -> tuple[torch.Tensor, float]:
    """Sub-Block policy of exp_sqnr.py, on mx_llm_eval.q_blocks (x: 2-D, last dim multiple of 32)."""
    t16, t8, tmx8 = SUB_BLOCK_T
    sb = x.reshape(-1, 32)
    c = crest(sb)
    out = torch.empty_like(sb)
    masks = [(c <= t16, "MXFP4", 32, 4.25), ((c > t16) & (c <= t8), "MXFP4", 16, 4.5),
             ((c > t8) & (c <= tmx8), "MXFP4", 8, 5.0), (c > tmx8, "MXFP8", 8, 9.0)]
    bits = 0.0
    for m, fmt, k, b in masks:
        if m.any():
            out[m] = q_blocks(sb[m].reshape(-1, k), fmt).reshape(-1, 32)
        bits += b * float(m.float().mean())
    return out.reshape(x.shape), bits


def apply_policies(x: torch.Tensor):
    """x: float32 2-D [rows, features]. Yields (key, q, eff_bits, mx8_block_fraction)."""
    for key, _, _ in POLICIES:
        if key in STATIC:
            fmt, k, b = STATIC[key]
            yield key, quantize_tensor(x, "static", fmt, k, 0.0, None, "", ""), b, 1.0 if fmt == "MXFP8" else 0.0
        elif key == "sub_block":
            q, b = sub_block(x)
            yield key, q, b, None
        else:
            t = float(key[3:])
            q = quantize_tensor(x, "full_lane", "MXFP4", 32, t, None, "", "")
            p8 = float((crest(x.reshape(-1, 32)) > t).float().mean())
            yield key, q, 4.25 * (1 - p8) + 8.25 * p8, p8


class Acc:
    """Pooled sums per (role, layer type, policy) plus per-tensor SQNRs for the median."""

    def __init__(self):
        self.sig = defaultdict(float)
        self.err = defaultdict(float)
        self.blocks = defaultdict(float)
        self.bits = defaultdict(float)
        self.mx8 = defaultdict(float)
        self.per_tensor = defaultdict(lambda: defaultdict(lambda: [0.0, 0.0]))   # (role,pol) -> name -> [sig, err]

    def add(self, role: str, ltype: str, name: str, x: torch.Tensor, w: float):
        x = x.float()
        assert x.shape[-1] % 32 == 0, (name, x.shape)
        sig = float((x.double() ** 2).sum())
        nb = x.numel() / 32
        for key, q, b, p8 in apply_policies(x):
            err = float(((x - q).double() ** 2).sum())
            for lt in (ltype, "all"):
                k = (role, lt, key)
                self.sig[k] += w * sig
                self.err[k] += w * err
                self.blocks[k] += w * nb
                self.bits[k] += w * nb * b
                if p8 is not None:
                    self.mx8[k] += w * nb * p8
            pt = self.per_tensor[(role, key)][name]
            pt[0] += sig
            pt[1] += err

    def summary(self) -> dict:
        out = {}
        for (role, lt, key), s in self.sig.items():
            e = self.err[(role, lt, key)]
            nb = self.blocks[(role, lt, key)]
            d = out.setdefault(role, {}).setdefault(lt, {})
            d[key] = {"sqnr_db": round(10 * math.log10(s / max(e, 1e-30)), 3),
                      "eff_bits": round(self.bits[(role, lt, key)] / nb, 4)}
            if (role, lt, key) in self.mx8:
                d[key]["mx8_pct"] = round(100 * self.mx8[(role, lt, key)] / nb, 3)
        for (role, key), tensors in self.per_tensor.items():
            v = sorted(10 * math.log10(s / max(e, 1e-30)) for s, e in tensors.values())
            out[role]["all"][key]["median_tensor_sqnr_db"] = round(v[len(v) // 2], 3)
            out[role]["all"][key]["min_tensor_sqnr_db"] = round(v[0], 3)
            out[role]["all"][key]["n_tensors"] = len(v)
        return out


def layer_type(name: str) -> str:
    last = name.rsplit(".", 1)[-1]
    if last not in LAYER_TYPES:
        raise ValueError(name)
    return last


@torch.no_grad()
def run_model(model_id: str, args) -> dict:
    from datasets import load_dataset
    from transformers import AutoModelForCausalLM, AutoTokenizer
    t0 = time.time()
    dtype = {"fp32": torch.float32, "bf16": torch.bfloat16}[args.dtype]
    tok = AutoTokenizer.from_pretrained(model_id, local_files_only=True)
    ds = load_dataset("Salesforce/wikitext", "wikitext-2-raw-v1", split="test")
    ids = tok("\n\n".join(ds["text"]), return_tensors="pt").input_ids
    model = AutoModelForCausalLM.from_pretrained(model_id, local_files_only=True, dtype=dtype).eval()
    linears = [(n, m) for n, m in model.named_modules() if isinstance(m, nn.Linear)]
    print(f"[{model_id}] {len(linears)} nn.Linear, dtype {args.dtype}, loaded in {time.time() - t0:.0f}s", flush=True)
    gen = torch.Generator().manual_seed(args.seed)
    acc = Acc()

    # Cross-check: mx_llm_eval.quantize_tensor full_lane == exp_full_lane_adaptive.quantize_full_lane_adaptive
    w0 = linears[0][1].weight.float()[:256]
    for t in FULL_LANE_T:
        a = quantize_tensor(w0, "full_lane", "MXFP4", 32, t, None, "", "")
        b = quantize_full_lane_adaptive(w0, t)
        assert torch.equal(a, b), f"Full-Lane quantizers disagree at t={t}"

    # Weights
    for name, m in linears:
        w = m.weight.detach()
        n = w.shape[0]
        if n > args.w_rows:
            idx = torch.randperm(n, generator=gen)[: args.w_rows]
            w, scale = w[idx], n / args.w_rows
        else:
            scale = 1.0
        acc.add("weights", layer_type(name), name, w, scale)
    print(f"  weights done ({time.time() - t0:.0f}s)", flush=True)

    # Activations: inputs of every nn.Linear on the first `windows` non-overlapping test windows
    def make_hook(name):
        lt = layer_type(name)

        def hook(_mod, inp):
            x = inp[0].reshape(-1, inp[0].shape[-1])
            r = x.shape[0]
            if r > args.act_rows:
                idx = torch.randperm(r, generator=gen)[: args.act_rows]
                x, scale = x[idx], r / args.act_rows
            else:
                scale = 1.0
            acc.add("activations", lt, name, x, scale)
        return hook

    handles = [m.register_forward_pre_hook(make_hook(n)) for n, m in linears]
    n_win = min(args.windows, ids.shape[1] // args.seq_len)
    for i in range(n_win):
        chunk = ids[:, i * args.seq_len:(i + 1) * args.seq_len]
        model(chunk)
        print(f"  window {i + 1}/{n_win} ({time.time() - t0:.0f}s)", flush=True)
    for h in handles:
        h.remove()

    res = {"model": model_id, "dtype": args.dtype, "windows": n_win, "seq_len": args.seq_len,
           "act_rows_per_call": args.act_rows, "w_rows_max": args.w_rows, "n_linear": len(linears),
           "seconds": round(time.time() - t0, 1), "results": acc.summary()}
    del model
    gc.collect()
    return res


def write_tex(models: list[dict], synth: dict) -> None:
    names = {k: d for k, d, _ in POLICIES}
    short = {m["model"]: m["model"].split("/")[-1].replace("Qwen2.5-", "")
             + ("" if m["dtype"] == "fp32" else f" ({m['dtype']})") for m in models}
    cols = "l r r" + " r r" * len(models)
    head1 = " & & " + " & ".join(rf"\multicolumn{{2}}{{c}}{{Qwen2.5-{short[m['model']]}}}" for m in models)
    head2 = (r"\textbf{Policy} & \textbf{Bits (syn.)} & \textbf{Synthetic} & "
             + " & ".join(r"\textbf{W} & \textbf{A}" for _ in models))
    L = [r"\begin{table}[t]", r"\centering",
         r"\caption{SQNR (dB) of each quantizer on the synthetic outlier tensor (1024$\times$256 Gaussian, 2\% "
         r"$\times$8 spikes) and on real Qwen2.5 tensors: W = all nn.Linear weights, A = all nn.Linear input "
         rf"activations on {models[0]['windows']}$\times${models[0]['seq_len']} WikiText-2 test tokens (unquantized "
         r"forward pass). SQNR is pooled (energy-weighted) over every linear incl.\ lm\_head; blocks run along the "
         r"input-feature dimension, with the perplexity-run quantizer. Bits: synthetic-tensor effective bits/element; "
         r"real-tensor bits and MXFP8 block shares for Full-Lane are in the last rows.}",
         r"\label{tab:sqnr_real}", r"\setlength{\tabcolsep}{4pt}", rf"\begin{{tabular}}{{{cols}}}", r"\toprule",
         head1 + r" \\", head2 + r" \\", r"\midrule"]
    srows = {r["name"]: r for r in synth["rows"]}
    for key, disp, sname in POLICIES:
        s = srows.get(sname, {})
        cells = [disp.replace("k=", "$k{=}$").replace("t=", "$t{=}$"), f"{s.get('eff_bits', float('nan')):.2f}",
                 f"{s.get('sqnr_db', float('nan')):.2f}"]
        for m in models:
            r = m["results"]
            cells += [f"{r['weights']['all'][key]['sqnr_db']:.2f}", f"{r['activations']['all'][key]['sqnr_db']:.2f}"]
        L.append(" & ".join(cells) + r" \\")
    L.append(r"\midrule")
    for key, disp, sname in POLICIES:
        if not key.startswith(("fl_", "sub_block")):
            continue
        s = srows.get(sname, {})
        syn = f"{s['mx8_pct']:.1f}\\%" if "mx8_pct" in s else "--"
        cells = [disp.replace("t=", "$t{=}$").replace("Full-Lane", "FL") + " MXFP8 / bits"
                 if key.startswith("fl_") else "Sub-Block bits", "", syn if key.startswith("fl_") else "--"]
        for m in models:
            for role in ("weights", "activations"):
                d = m["results"][role]["all"][key]
                cells.append(f"{d['mx8_pct']:.1f}\\% / {d['eff_bits']:.2f}" if "mx8_pct" in d
                             else f"{d['eff_bits']:.2f}")
        L.append(" & ".join(cells) + r" \\")
    L += [r"\bottomrule", r"\end{tabular}", r"\end{table}"]
    OUT_TEX.parent.mkdir(parents=True, exist_ok=True)
    OUT_TEX.write_text("\n".join(L) + "\n", encoding="utf-8")


def print_summary(m: dict, synth: dict) -> None:
    srows = {r["name"]: r for r in synth["rows"]}
    r = m["results"]
    print(f"\n{m['model']}  pooled SQNR (dB); per layer type for activations")
    print(f"{'policy':<22}{'synth':>7}{'W':>7}{'A':>7}{'A med':>7}" + "".join(f"{t[:6]:>8}" for t in LAYER_TYPES))
    for key, disp, sname in POLICIES:
        a = r["activations"]
        line = (f"{disp:<22}{srows[sname]['sqnr_db']:>7.2f}{r['weights']['all'][key]['sqnr_db']:>7.2f}"
                f"{a['all'][key]['sqnr_db']:>7.2f}{a['all'][key]['median_tensor_sqnr_db']:>7.2f}")
        line += "".join(f"{a[t][key]['sqnr_db']:>8.2f}" for t in LAYER_TYPES)
        print(line)
    for key, disp, _ in POLICIES:
        if key.startswith("fl_"):
            w, a = r["weights"]["all"][key], r["activations"]["all"][key]
            print(f"  {disp}: MXFP8 blocks W {w['mx8_pct']:.2f}% ({w['eff_bits']:.3f} b), "
                  f"A {a['mx8_pct']:.2f}% ({a['eff_bits']:.3f} b)")


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--models", nargs="+", default=["Qwen/Qwen2.5-0.5B"])
    ap.add_argument("--windows", type=int, default=4)
    ap.add_argument("--seq-len", type=int, default=512)
    ap.add_argument("--act-rows", type=int, default=128, help="token rows sampled per linear per window")
    ap.add_argument("--w-rows", type=int, default=2048, help="max output rows sampled per weight matrix")
    ap.add_argument("--dtype", default="fp32", choices=["fp32", "bf16"])
    ap.add_argument("--seed", type=int, default=0)
    ap.add_argument("--tex-only", action="store_true", help="only rewrite the LaTeX table from the JSON")
    args = ap.parse_args()
    torch.manual_seed(args.seed)
    synth = json.loads(SYNTH_JSON.read_text(encoding="utf-8"))

    prev = json.loads(OUT_JSON.read_text(encoding="utf-8")) if OUT_JSON.exists() else {"models": []}
    done = {m["model"]: m for m in prev.get("models", [])}
    if args.tex_only:                   # rebuild the table from the saved JSON
        write_tex(list(done.values()), synth)
        print(f"Saved -> {OUT_TEX}")
        return
    for mid in args.models:
        m = run_model(mid, args)
        done[mid] = m
        print_summary(m, synth)
        OUT_JSON.parent.mkdir(parents=True, exist_ok=True)
        payload = {"description": "SQNR (dB) of MX quantizers on real Qwen2.5 nn.Linear weights and input "
                                  "activations (WikiText-2 test); pooled = energy-weighted over tensors",
                   "sub_block_t": SUB_BLOCK_T, "full_lane_t": FULL_LANE_T,
                   "policies": {k: d for k, d, _ in POLICIES},
                   "synthetic": {r["name"]: r["sqnr_db"] for r in synth["rows"]},
                   "models": list(done.values())}
        OUT_JSON.write_text(json.dumps(payload, indent=2) + "\n", encoding="utf-8")
        write_tex(list(done.values()), synth)
        print(f"Saved -> {OUT_JSON}\nSaved -> {OUT_TEX}", flush=True)


if __name__ == "__main__":
    main()
