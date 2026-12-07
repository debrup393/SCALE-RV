"""Shared MX fake-quantization and WikiText-2 evaluation for the LLM accuracy experiments.

Used by run_clean_pareto.py.  Everything here is deterministic and needs no network access.

Formats (OCP MX v1.0, shared E8M0 scale X = 2^(floor(log2(amax)) - emax_elem)):
    MXFP4       E2M1  emax 2   elements {0, 0.5, 1, 1.5, 2, 3, 4, 6}
    MXFP6_E2M3  E2M3  emax 2   max 7.5
    MXFP6_E3M2  E3M2  emax 4   max 28
    MXFP8       E4M3  emax 8   max 448 (S.1111.111 is NaN, so it is not a level)
Rounding is to the nearest level (ties to the lower magnitude, as in the original scripts) and
values above the largest level saturate.

Bit accounting: an element of an MX block of size k costs (element bits + 8/k) bits.  Weight bits
count every nn.Linear weight element once (lm_head included unless said otherwise); activation
bits count every activation element that enters an nn.Linear, once per forward pass.
"""
from __future__ import annotations

import math
import random
from dataclasses import dataclass, field

import torch
import torch.nn as nn
import torch.nn.functional as F

# name -> (exponent bits, mantissa bits, bias, element bits, top code is NaN)
FORMATS = {
    "MXFP4": (2, 1, 1, 4, False),
    "MXFP6_E2M3": (2, 3, 1, 6, False),
    "MXFP6_E3M2": (3, 2, 3, 6, False),
    "MXFP8": (4, 3, 7, 8, True),
}


def elem_bits(fmt: str) -> int:
    return FORMATS[fmt][3]


def emax(fmt: str) -> int:
    e, _, bias, _, _ = FORMATS[fmt]
    return (2 ** e - 1) - bias


def levels(fmt: str) -> list[float]:
    """Non-negative representable magnitudes, ascending."""
    e, m, bias, _, nan_top = FORMATS[fmt]
    vals = [0.0]
    for code_e in range(2 ** e):
        for code_m in range(2 ** m):
            if code_e == 0 and code_m == 0:
                continue
            if nan_top and code_e == 2 ** e - 1 and code_m == 2 ** m - 1:
                continue
            if code_e == 0:
                v = (code_m / 2 ** m) * 2.0 ** (1 - bias)
            else:
                v = (1.0 + code_m / 2 ** m) * 2.0 ** (code_e - bias)
            vals.append(v)
    return sorted(vals)


_LV_CACHE: dict[tuple[str, str], tuple[torch.Tensor, torch.Tensor]] = {}


def _lv(fmt: str, device: torch.device):
    key = (fmt, str(device))
    if key not in _LV_CACHE:
        lv = torch.tensor(levels(fmt), dtype=torch.float32, device=device)
        _LV_CACHE[key] = (lv, 0.5 * (lv[:-1] + lv[1:]))
    return _LV_CACHE[key]


@torch.no_grad()
def q_blocks(sb: torch.Tensor, fmt: str) -> torch.Tensor:
    """Quantize-dequantize rows of `sb` (float32, shape [n, k]); one E8M0 scale per row."""
    if sb.numel() == 0:
        return sb
    lv, mids = _lv(fmt, sb.device)
    abs_x = sb.abs()
    max_abs = abs_x.amax(dim=-1, keepdim=True)
    safe = torch.clamp(max_abs, min=2.0 ** -126)
    exp = torch.clamp(torch.floor(torch.log2(safe)) - emax(fmt), min=-127.0, max=127.0)
    scale = torch.where(max_abs > 0.0, torch.pow(2.0, exp), torch.ones_like(max_abs))
    idx = torch.bucketize(abs_x / scale, mids)
    return torch.where(sb < 0.0, -1.0, 1.0) * lv[idx] * scale


# ---------------------------------------------------------------------------------------------
# Policies
# ---------------------------------------------------------------------------------------------
@dataclass(frozen=True)
class Policy:
    key: str
    label: str
    kind: str                 # "none" | "static" | "full_lane" | "control"
    fmt: str = "MXFP4"        # static format
    k: int = 32               # block size
    t_mx8: float = 0.0        # full-lane crest threshold (MXFP8 if crest > t); for "control" it sets the budget
    head: str = "same"        # lm_head: "same" (as body) | "mxfp8" (forced MXFP8 k=32)
    ctrl: str = ""            # control rule: "random" | "amax" | "rms" (kind == "control" only)


def static_policy(key, label, fmt, k=32, head="same"):
    return Policy(key, label, "static", fmt=fmt, k=k, head=head)


def full_lane_policy(t: float, head: str = "mxfp8") -> Policy:
    tag = f"{t:.1f}".replace(".", "")
    if head == "mxfp8":
        return Policy(f"fl_t{tag}", f"SCALE-RV Full-Lane (t={t:.1f})", "full_lane", t_mx8=t, head="mxfp8")
    return Policy(f"fl_t{tag}_headfl", f"SCALE-RV Full-Lane (t={t:.1f}, lm_head not forced)",
                  "full_lane", t_mx8=t, head="same")


BASE_POLICIES = {
    "baseline": Policy("baseline", "Unquantized baseline", "none"),
    "static_mx8": static_policy("static_mx8", "Static OCP-MXFP8 (k=32)", "MXFP8"),
    "static_mx6_e2m3": static_policy("static_mx6_e2m3", "Static OCP-MXFP6 E2M3 (k=32)", "MXFP6_E2M3"),
    "static_mx6_e3m2": static_policy("static_mx6_e3m2", "Static OCP-MXFP6 E3M2 (k=32)", "MXFP6_E3M2"),
    "static_mx4": static_policy("static_mx4", "Static OCP-MXFP4 (k=32)", "MXFP4"),
    "static_mx4_k16": static_policy("static_mx4_k16", "Static MXFP4 (k=16)", "MXFP4", k=16),
    "static_mx4_k8": static_policy("static_mx4_k8", "Static MXFP4 (k=8)", "MXFP4", k=8),
    "static_mx4_head8": static_policy("static_mx4_head8", "Static OCP-MXFP4 (k=32) + lm_head MXFP8",
                                      "MXFP4", head="mxfp8"),
}


CTRL_RULES = {"rand": "random", "amax": "amax", "rms": "rms"}
CTRL_NAMES = {"random": "random blocks", "amax": "largest-amax blocks", "rms": "largest-RMS blocks"}


def control_policy(rule: str, t: float) -> Policy:
    """Matched-bits control for Full-Lane(t): in every quantize call, promote to MXFP8 exactly as many
    k=32 blocks as the crest test (crest > t) would, but choose them by `rule` instead of crest factor.
    lm_head is forced to MXFP8 as in Full-Lane."""
    tag = f"{t:.1f}".replace(".", "")
    short = {v: k for k, v in CTRL_RULES.items()}[rule]
    return Policy(f"ctl_{short}_t{tag}", f"Control: {CTRL_NAMES[rule]}, count matched to Full-Lane t={t:.1f}",
                  "control", t_mx8=t, head="mxfp8", ctrl=rule)


def resolve_policy(key: str) -> Policy:
    if key in BASE_POLICIES:
        return BASE_POLICIES[key]
    if key.startswith("ctl_"):                       # ctl_{rand|amax|rms}_tXX
        _, short, tt = key.split("_")
        return control_policy(CTRL_RULES[short], int(tt[1:]) / 10.0)
    if key.startswith("fl_t"):
        body = key[4:]
        head = "same" if body.endswith("_headfl") else "mxfp8"
        digits = body.replace("_headfl", "")
        return full_lane_policy(int(digits) / 10.0, head=head)
    raise KeyError(f"unknown policy '{key}'")


# ---------------------------------------------------------------------------------------------
# Block statistics
# ---------------------------------------------------------------------------------------------
@dataclass
class BlockStats:
    """Element counts per (role, region, fmt_k): role in {weights, activations}, region in {body, lm_head}."""
    counts: dict = field(default_factory=dict)
    # control policies only: {role: [blocks promoted, of which the crest test would also have promoted]}
    overlap: dict = field(default_factory=dict)

    def add_overlap(self, role: str, n_sel: int, n_both: int) -> None:
        d = self.overlap.setdefault(role, [0, 0])
        d[0] += int(n_sel)
        d[1] += int(n_both)

    def add(self, role: str, region: str, fmt: str, k: int, n_elems: int) -> None:
        d = self.counts.setdefault(role, {}).setdefault(region, {})
        key = f"{fmt}_k{k}"
        d[key] = d.get(key, 0) + int(n_elems)

    def _sel(self, role, regions):
        out = {}
        for reg in regions:
            for key, n in self.counts.get(role, {}).get(reg, {}).items():
                out[key] = out.get(key, 0) + n
        return out

    @staticmethod
    def _bits(mix: dict) -> float | None:
        tot = sum(mix.values())
        if not tot:
            return None
        b = 0.0
        for key, n in mix.items():
            fmt, k = key.rsplit("_k", 1)
            b += n * (elem_bits(fmt) + 8.0 / int(k))
        return b / tot

    @staticmethod
    def _pct(mix: dict, fmt: str) -> float:
        tot = sum(mix.values())
        return 100.0 * sum(n for key, n in mix.items() if key.startswith(fmt + "_")) / tot if tot else 0.0

    def summary(self) -> dict:
        w_all = self._sel("weights", ("body", "lm_head"))
        w_body = self._sel("weights", ("body",))
        w_head = self._sel("weights", ("lm_head",))
        a_all = self._sel("activations", ("body", "lm_head"))
        w_tot = sum(w_all.values())
        head_mx8 = sum(n for key, n in w_head.items() if key.startswith("MXFP8_"))
        body_mx8 = sum(n for key, n in w_body.items() if key.startswith("MXFP8_"))
        mixed = dict(w_all)
        for key, n in a_all.items():
            mixed[key] = mixed.get(key, 0) + n
        return {
            "w_bits": self._bits(w_all),                 # weight bits/param incl. E8M0, lm_head included
            "w_bits_excl_head": self._bits(w_body),
            "a_bits": self._bits(a_all),                 # activation bits/elem incl. E8M0
            "wa_mixed_bits": self._bits(mixed),          # weight + activation elements pooled
            "w_mx8_pct": self._pct(w_all, "MXFP8"),
            "w_mx8_head_pct": 100.0 * head_mx8 / w_tot if w_tot else 0.0,   # lm_head share (forced)
            "w_mx8_crest_pct": 100.0 * body_mx8 / w_tot if w_tot else 0.0,  # promoted by crest factor
            "lm_head_share_pct": 100.0 * sum(w_head.values()) / w_tot if w_tot else 0.0,
            "a_mx8_pct": self._pct(a_all, "MXFP8"),
            "block_mix": {"weights": w_all, "weights_lm_head": w_head, "activations": a_all},
            # control policies: share of control-promoted body blocks that crest > t would also promote
            "ctrl_overlap_with_crest_pct": {r: (100.0 * v[1] / v[0] if v[0] else None)
                                            for r, v in self.overlap.items()},
        }


# ---------------------------------------------------------------------------------------------
# Tensor quantization
# ---------------------------------------------------------------------------------------------
@torch.no_grad()
def quantize_tensor(x: torch.Tensor, mode: str, fmt: str, k: int, t_mx8: float,
                    stats: BlockStats | None, role: str, region: str, row_chunk: int = 4096,
                    ctrl: str = "", gen: torch.Generator | None = None) -> torch.Tensor:
    """mode: "static" (fmt, k) | "full_lane" (MXFP4 k=32, MXFP8 k=32 if crest > t_mx8) |
    "control" (MXFP4 k=32; MXFP8 for exactly n blocks, n = number of blocks with crest > t_mx8 in the same
    row chunk, chosen by ctrl: "random" (uniform, generator `gen`), "amax" (largest |x| max), "rms"
    (largest RMS, i.e. block energy)).  Counts are matched per row chunk (<= 4096 rows), hence per call."""
    orig_shape, orig_dtype = x.shape, x.dtype
    last = orig_shape[-1]
    pad = (k - last % k) % k
    rows = x.reshape(-1, last)
    out = torch.empty_like(rows)
    for r0 in range(0, rows.shape[0], row_chunk):
        sub = rows[r0:r0 + row_chunk].float()
        if pad:
            sub = F.pad(sub, (0, pad))
        sb = sub.reshape(-1, k)
        if mode == "static":
            q = q_blocks(sb, fmt)
            if stats is not None:
                stats.add(role, region, fmt, k, sb.numel())
        elif mode in ("full_lane", "control"):
            rms = torch.sqrt(torch.mean(sb * sb, dim=-1) + 1e-12)
            amax = sb.abs().amax(dim=-1)
            crest = amax / rms
            m8 = crest > t_mx8
            if mode == "control":
                crest_m8, n8 = m8, int(m8.sum().item())
                m8 = torch.zeros_like(crest_m8)
                if n8:
                    if ctrl == "random":
                        sel = torch.randperm(sb.shape[0], generator=gen)[:n8]
                    elif ctrl == "amax":
                        sel = torch.topk(amax, n8).indices
                    elif ctrl == "rms":
                        sel = torch.topk(rms, n8).indices
                    else:
                        raise ValueError(ctrl)
                    m8[sel] = True
                if stats is not None:
                    stats.add_overlap(role, n8, int((m8 & crest_m8).sum().item()))
            m4 = ~m8
            q = torch.empty_like(sb)
            if m4.any():
                q[m4] = q_blocks(sb[m4], "MXFP4")
            if m8.any():
                q[m8] = q_blocks(sb[m8], "MXFP8")
            if stats is not None:
                stats.add(role, region, "MXFP4", k, int(m4.sum().item()) * k)
                stats.add(role, region, "MXFP8", k, int(m8.sum().item()) * k)
        else:
            raise ValueError(mode)
        q = q.reshape(sub.shape[0], last + pad)
        if pad:
            q = q[:, :last]
        out[r0:r0 + row_chunk] = q.to(orig_dtype)
    return out.reshape(orig_shape)


class MXLinear(nn.Module):
    """nn.Linear with fake-quantized weight (stored as a new buffer, so tied embeddings are untouched)
    and fake-quantized input activations."""

    def __init__(self, orig: nn.Linear, mode: str, fmt: str, k: int, t_mx8: float,
                 stats: BlockStats, region: str, ctrl: str = "", seed: int | None = None):
        super().__init__()
        self.mode, self.fmt, self.k, self.t_mx8 = mode, fmt, k, t_mx8
        self.stats, self.region, self.ctrl = stats, region, ctrl
        # one fixed-seed generator per layer (random control only): deterministic per tensor and per call
        self.gen = torch.Generator().manual_seed(seed) if seed is not None else None
        self.bias = orig.bias
        self.register_buffer("qw", quantize_tensor(orig.weight.detach(), mode, fmt, k, t_mx8,
                                                   stats, "weights", region, ctrl=ctrl, gen=self.gen))

    def forward(self, x: torch.Tensor) -> torch.Tensor:
        xq = quantize_tensor(x, self.mode, self.fmt, self.k, self.t_mx8, self.stats, "activations", self.region,
                             ctrl=self.ctrl, gen=self.gen)
        return F.linear(xq, self.qw, self.bias)


def patch_model(model: nn.Module, pol: Policy, stats: BlockStats, prefix: str = "", seed: int = 0,
                _count: list | None = None) -> int:
    """Replace every nn.Linear (attention/MLP projections and lm_head). Attention score/context
    matmuls, embeddings and norms are not nn.Linear and stay in the evaluation dtype.
    For the random control, layer i gets torch.Generator seeded with 1_000_003 * seed + i."""
    _count = [0] if _count is None else _count
    n = 0
    for name, child in model.named_children():
        full = f"{prefix}.{name}" if prefix else name
        if isinstance(child, nn.Linear):
            is_head = "lm_head" in full
            region = "lm_head" if is_head else "body"
            if is_head and pol.head == "mxfp8":
                mode, fmt, k, t = "static", "MXFP8", 32, 0.0
            elif pol.kind == "static":
                mode, fmt, k, t = "static", pol.fmt, pol.k, 0.0
            elif pol.kind == "control":
                mode, fmt, k, t = "control", "MXFP4", 32, pol.t_mx8
            else:
                mode, fmt, k, t = "full_lane", "MXFP4", 32, pol.t_mx8
            lseed = 1_000_003 * seed + _count[0] if (mode == "control" and pol.ctrl == "random") else None
            setattr(model, name, MXLinear(child, mode, fmt, k, t, stats, region,
                                          ctrl=pol.ctrl if mode == "control" else "", seed=lseed))
            _count[0] += 1
            n += 1
        else:
            n += patch_model(child, pol, stats, full, seed, _count)
    return n


# ---------------------------------------------------------------------------------------------
# Evaluation and statistics
# ---------------------------------------------------------------------------------------------
@torch.no_grad()
def chunk_nlls(model: nn.Module, ids: torch.Tensor, seq_len: int, max_chunks: int | None,
               device: torch.device, log_every: int = 8,
               token_nll_out: list | None = None) -> list[tuple[float, int]]:
    """Non-overlapping windows of seq_len tokens. Returns (sum of token NLL, predicted tokens) per window.

    If token_nll_out is a list, one list of per-token NLLs (seq_len - 1 floats) per window is appended to it,
    computed from the same forward pass's logits. The returned window sums still come from the model's own
    loss, so results are unchanged whether or not per-token losses are collected. Use them for diagnostics
    only: the window, not the token, is the independent unit for bootstrap CIs (tokens in a window are
    correlated, so a per-token bootstrap understates the CI width)."""
    model.eval()
    n_total = ids.size(1) // seq_len
    n = n_total if not max_chunks else min(max_chunks, n_total)
    out = []
    for i in range(n):
        chunk = ids[:, i * seq_len:(i + 1) * seq_len].to(device)
        res = model(chunk, labels=chunk)
        loss = res.loss.float().item()
        if token_nll_out is not None:
            tl = F.cross_entropy(res.logits[0, :-1].float(), chunk[0, 1:], reduction="none")
            token_nll_out.append([round(v, 5) for v in tl.tolist()])
        out.append((loss * (seq_len - 1), seq_len - 1))
        if log_every and (i + 1) % log_every == 0:
            print(f"    chunk {i + 1}/{n}", flush=True)
    return out


def ppl_of(chunks: list[tuple[float, int]], idx=None) -> float:
    idx = range(len(chunks)) if idx is None else idx
    s = sum(chunks[i][0] for i in idx)
    t = sum(chunks[i][1] for i in idx)
    return math.exp(s / t)


def bootstrap(rows_chunks: dict[str, list], base_key: str | None, n_boot: int, seed: int) -> dict:
    """Chunk-level bootstrap (resample windows with replacement, same draw for every policy, so
    deltas are paired). Returns {key: {"ppl_ci95": [lo, hi], "dppl_ci95": [lo, hi] | None}}."""
    keys = list(rows_chunks)
    n = min(len(c) for c in rows_chunks.values())
    if n < 2 or n_boot <= 0:
        return {k: {"ppl_ci95": None, "dppl_ci95": None} for k in keys}
    rng = random.Random(seed)
    samples = {k: [] for k in keys}
    deltas = {k: [] for k in keys}
    for _ in range(n_boot):
        idx = [rng.randrange(n) for _ in range(n)]
        base = ppl_of(rows_chunks[base_key], idx) if base_key in rows_chunks else None
        for k in keys:
            p = ppl_of(rows_chunks[k], idx)
            samples[k].append(p)
            if base is not None:
                deltas[k].append(p - base)

    def ci(v):
        v = sorted(v)
        return [v[int(0.025 * (len(v) - 1))], v[int(0.975 * (len(v) - 1))]]

    return {k: {"ppl_ci95": ci(samples[k]), "dppl_ci95": ci(deltas[k]) if deltas[k] else None} for k in keys}
