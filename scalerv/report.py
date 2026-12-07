"""Output stage: Efficient Inference / High Accuracy / Low Energy reports."""
from __future__ import annotations

import json
from collections import OrderedDict

from .compiler.model_analysis import ModelProfile
from .compiler.ir import Precision


def table(rows, headers, align=None) -> str:
    rows = [[str(c) for c in r] for r in rows]
    w = [max(len(str(h)), *(len(r[i]) for r in rows)) if rows else len(str(h)) for i, h in enumerate(headers)]
    align = align or ["<"] + [">"] * (len(headers) - 1)
    fmt = " | ".join(f"{{:{a}{n}}}" for a, n in zip(align, w))
    out = [fmt.format(*headers), "-+-".join("-" * n for n in w)]
    out += [fmt.format(*r) for r in rows]
    return "\n".join(out)


def _group(kind):
    return {"attention": "Attention (Q/K/V)", "ffn": "FFN", "output": "Output Projection"}.get(kind, kind)


def analysis_report(profile: ModelProfile) -> str:
    p4, p8 = Precision("mxfp4", 32), Precision("mxfp8", 32)
    rows = []
    for lp in profile.layers:
        rows.append([lp.name, lp.kind, f"{lp.M}x{lp.K}x{lp.N}", lp.calls, f"{lp.weight_zero_blocks:.0%}",
                     f"{lp.sensitivity[p4]:.4f}", f"{lp.sensitivity[p8]:.4f}",
                     f"{min(lp.sensitivity.values()):.4f}"])
    return "Model Analysis (layer sensitivity = end-to-end rel. error, sparsity = zero MX blocks)\n" + table(
        rows, ["layer", "kind", "MxKxN", "calls", "w-sparsity", "MXFP4 k32", "MXFP8 k32", "best"])


def precision_report(compiled) -> str:
    rows = [[d["layer"], d["kind"], str(d["precision"]), f"{d['weighted_error']:.4f}", f"{d['budget']:.4f}",
             f"{d['cost_pj_per_mac']:.2f}", d["reason"]] for d in compiled.decisions]
    if not rows:
        rows = [[n, k, p, "-", "-", "-", "uniform"] for n, k, p in compiled.precision_table()]
    s = f"Precision Selection + Dynamic Block Size (target = {compiled.target})\n"
    s += table(rows, ["layer", "kind", "precision", "w.error", "budget", "pJ/MAC*", "reason"],
               ["<", "<", "<", ">", ">", ">", "<"])
    # "Example: Transformer Layer" style summary
    groups = OrderedDict()
    for lp in compiled.profile.layers:
        groups.setdefault(_group(lp.kind), set()).add(compiled.precisions[lp.name].fmt.upper())
    s += "\n\nLayer -> Precision\n" + table([[g, "/".join(sorted(v))] for g, v in groups.items()],
                                           ["Layer", "Precision"], ["<", "<"])
    return s


def inference_report(rep) -> str:
    ep = rep.energy_params
    rows = []
    for ls in rep.layers:
        e = ls.energy(ep)["total"]
        hit, miss = ls.ev.get("scache_hit", 0), ls.ev.get("scache_miss", 0)
        rows.append([ls.name, str(ls.precision), ls.calls, f"{ls.macs:,}", f"{ls.cycles:,}",
                     f"{ls.instructions:,}", f"{ls.macs / max(ls.cycles, 1):.2f}",
                     f"{hit / max(hit + miss, 1):.1%}" if hit + miss else "-",
                     ls.ev.get("vmxdotp_skipped", 0), f"{e / 1e3:,.1f}"])
    s = [f"=== {rep.config_name}  [{rep.workload}, codegen={rep.mode}] ===",
         table(rows, ["layer", "precision", "calls", "MACs", "cycles", "instrs", "MAC/cyc",
                      "scale$ hit", "skipped", "energy nJ"])]
    sm = rep.summary()
    s.append("\nEfficient Inference : {:,} cycles ({:.1f} us @ {} GHz), {:,} instructions, "
             "{:.2f} MAC/cycle, {:.1f} GOPS".format(sm["cycles"], sm["latency_us"], rep.cfg.clock_ghz,
                                                   sm["instructions"], sm["macs_per_cycle"], sm["gops"]))
    s.append("High Accuracy       : rel. error {:.4f}, cosine {:.5f}, SQNR {:.1f} dB, top-1 agreement {:.1%} "
             "(vs FP32)".format(sm["acc_rel_error"], sm["acc_cosine"], sm["acc_sqnr_db"],
                                 sm["acc_top1_agreement"]))
    s.append("Low Energy          : {:.3f} uJ total, {:.2f} pJ/MAC, DRAM traffic {:,} B, "
             "scale-cache hit rate {:.1%}, skipped zero blocks {:,}".format(
                 sm["energy_uj"], sm["pj_per_mac"], sm["dram_bytes"], sm["scale_cache_hit_rate"],
                 sm["skipped_blocks"]))
    tot = rep.totals()
    e = tot.energy(ep)
    s.append("\nEnergy breakdown (pJ):\n" + table(
        [[k, f"{v:,.0f}", f"{v / e['total']:.1%}"] for k, v in e.items() if k != "total" and v],
        ["component", "pJ", "share"]))
    if tot.stalls:
        s.append("\nStall cycles by producer: " + ", ".join(f"{k}={v:,}" for k, v in tot.stalls.most_common()))
    if rep.weight_preload_bytes:
        s.append(f"(one-time MX weight preload into L2 scratchpad: {rep.weight_preload_bytes:,} B, not "
                 "included above)")
    return "\n".join(s)


def ablation_report(results: dict) -> str:
    names = list(results)
    base = results[names[0]][1].summary()
    rows = []
    for n in names:
        sm = results[n][1].summary()
        rows.append([n, f"{sm['cycles']:,}", f"{base['cycles'] / sm['cycles']:.2f}x",
                     f"{sm['instructions']:,}", f"{1 - sm['instructions'] / base['instructions']:.0%}",
                     f"{sm['energy_uj']:.3f}", f"{1 - sm['energy_uj'] / base['energy_uj']:.0%}",
                     f"{sm['scale_cache_hit_rate']:.0%}", f"{sm['acc_rel_error']:.4f}",
                     f"{sm['acc_top1_agreement']:.0%}"])
    s = table(rows, ["configuration", "cycles", "speedup", "instrs", "instr cut", "energy uJ",
                     "energy cut", "scale$ hit", "rel.err", "top-1"])
    full = results[names[-1]][1].summary()
    s += ("\n\nKey Benefits (full SCALE-RV vs baseline)\n"
          f"  Higher Performance : {base['cycles'] / full['cycles']:.2f}x speed-up, "
          f"{1 - full['instructions'] / base['instructions']:.0%} fewer instructions, "
          f"{1 - full['dram_bytes'] / max(base['dram_bytes'], 1):.0%} less DRAM traffic\n"
          f"  Lower Energy       : {1 - full['energy_uj'] / base['energy_uj']:.0%} lower energy "
          f"({base['pj_per_mac']:.2f} -> {full['pj_per_mac']:.2f} pJ/MAC)\n"
          f"  Maintained Accuracy: rel. error {base['acc_rel_error']:.4f} -> {full['acc_rel_error']:.4f}, "
          f"top-1 agreement {base['acc_top1_agreement']:.0%} -> {full['acc_top1_agreement']:.0%}\n"
          f"  Efficient ISA      : {full['instructions'] / max(full['executed_blocks'] + full['skipped_blocks'], 1):.2f}"
          f" instructions per MX block-dot (baseline "
          f"{base['instructions'] / max(base['executed_blocks'] + base['skipped_blocks'], 1):.2f})")
    return s


def to_json(rep) -> str:
    d = {"config": rep.config_name, "workload": rep.workload, "summary": rep.summary(),
         "layers": [{"name": ls.name, "kind": ls.kind, "precision": str(ls.precision), "calls": ls.calls,
                     "macs": ls.macs, "cycles": ls.cycles, "instructions": ls.instructions,
                     "energy_pj": ls.energy(rep.energy_params), "events": dict(ls.ev),
                     "stalls": dict(ls.stalls), "memory": dict(ls.mem)} for ls in rep.layers]}
    return json.dumps(d, indent=2, default=float)
