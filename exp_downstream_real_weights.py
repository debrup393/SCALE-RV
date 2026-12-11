"""
SCALE-RV End-to-End Downstream Model Validation on Real Pretrained Weights.
Evaluates WikiText-2 Perplexity across:
  1. FP32 Baseline
  2. Static OCP-MXFP8 (fixed k=32)
  3. Static OCP-MXFP4 (fixed k=32)
  4. SCALE-RV Sub-Block Adaptive (dynamic k in {8, 16, 32} + outlier-triggered MXFP8 promotion).
     This is NOT the Full-Lane policy (k=32 only); see run_clean_pareto.py for Full-Lane.

Bits: "W+A bits/elem" pools weight elements (once) and activation elements (every forward pass)
of every nn.Linear except lm_head, incl. the E8M0 scale (8/k). lm_head is forced to MXFP8 for the
adaptive policy only and is not counted. The evaluation dtype is FP32.

Outputs:
  - Console summary table with WikiText-2 PPL, effective bits/elem, and block breakdown
  - rtl/build/pnr_reports/downstream_ppl.json
  - rtl/build/synth_reports/table_downstream_ppl.tex
"""
from __future__ import annotations

import argparse
import gc
import json
import math
import sys
import time
from pathlib import Path

import torch
import torch.nn as nn
import torch.nn.functional as F
from datasets import load_dataset
from transformers import AutoModelForCausalLM, AutoTokenizer

REPO_ROOT = Path(__file__).resolve().parent
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))


# ---------------------------------------------------------------------------
# Bit-Exact OCP MX v1.0 GPU Quantizers (E2M1 MXFP4, E4M3 MXFP8, E8M0 Scales)
# ---------------------------------------------------------------------------

def _build_e2m1_levels(device: torch.device) -> tuple[torch.Tensor, torch.Tensor]:
    levels = torch.tensor(
        [0.0, 0.5, 1.0, 1.5, 2.0, 3.0, 4.0, 6.0],
        dtype=torch.float32,
        device=device,
    )
    midpoints = 0.5 * (levels[:-1] + levels[1:])
    return levels, midpoints


def _build_e4m3_levels(device: torch.device) -> tuple[torch.Tensor, torch.Tensor]:
    vals = [0.0]
    # Subnormals: e=0, m=1..7 -> (m / 8) * 2^-6
    for m in range(1, 8):
        vals.append((m / 8.0) * (2.0 ** -6))
    # Normals: e=1..14, m=0..7 -> (1 + m / 8) * 2^(e - 7)
    for e in range(1, 15):
        for m in range(8):
            vals.append((1.0 + m / 8.0) * (2.0 ** (e - 7)))
    # Top exponent: e=15, m=0..6 (m=7 is NaN in OCP FP8 E4M3) -> max 448.0
    for m in range(7):
        vals.append((1.0 + m / 8.0) * (2.0 ** 8))
    levels = torch.tensor(vals, dtype=torch.float32, device=device)
    midpoints = 0.5 * (levels[:-1] + levels[1:])
    return levels, midpoints


_CODEBOOK_CACHE: dict[tuple[str, str], tuple[torch.Tensor, torch.Tensor]] = {}


def _get_codebook(fmt: str, device: torch.device) -> tuple[torch.Tensor, torch.Tensor]:
    key = (fmt, str(device))
    if key not in _CODEBOOK_CACHE:
        if fmt == "MXFP4":
            _CODEBOOK_CACHE[key] = _build_e2m1_levels(device)
        elif fmt == "MXFP8":
            _CODEBOOK_CACHE[key] = _build_e4m3_levels(device)
        else:
            raise ValueError(f"Unsupported MX format: {fmt}")
    return _CODEBOOK_CACHE[key]


@torch.no_grad()
def mx_quant_dequant_blocks(x_blocks: torch.Tensor, fmt: str, chunk_rows: int = 262144) -> torch.Tensor:
    """Chunked OCP MX v1.0 quantize-dequantize to cap peak VRAM on large projections (e.g. lm_head)."""
    if x_blocks.numel() == 0:
        return x_blocks
    orig_shape = x_blocks.shape
    flat = x_blocks.reshape(-1, orig_shape[-1])
    emax = 2.0 if fmt == "MXFP4" else 8.0
    levels, midpoints = _get_codebook(fmt, flat.device)
    out = torch.empty_like(flat)
    for i in range(0, flat.shape[0], chunk_rows):
        blk = flat[i : i + chunk_rows]
        abs_x = blk.abs()
        max_abs = abs_x.amax(dim=-1, keepdim=True)
        safe_max = torch.clamp(max_abs, min=2.0 ** -126)
        shared_exp = torch.clamp(torch.floor(torch.log2(safe_max)) - emax, min=-127.0, max=127.0)
        scale = torch.where(max_abs > 0.0, torch.pow(2.0, shared_exp), torch.ones_like(max_abs))
        idx = torch.bucketize(abs_x / scale, midpoints)
        out[i : i + chunk_rows] = torch.where(blk < 0.0, -1.0, 1.0) * levels[idx] * scale
    return out.reshape(orig_shape)


@torch.no_grad()
def quantize_tensor_static(x: torch.Tensor, fmt: str, block_size: int = 32) -> torch.Tensor:
    orig_shape = x.shape
    orig_dtype = x.dtype
    x_f32 = x.float()
    last_dim = orig_shape[-1]

    pad = (block_size - (last_dim % block_size)) % block_size
    if pad > 0:
        x_f32 = F.pad(x_f32, (0, pad))

    blocks = x_f32.reshape(-1, block_size)
    q_blocks = mx_quant_dequant_blocks(blocks, fmt)
    q = q_blocks.reshape(*orig_shape[:-1], last_dim + pad)
    if pad > 0:
        q = q[..., :last_dim]
    return q.to(orig_dtype)


@torch.no_grad()
def quantize_tensor_adaptive(
    x: torch.Tensor,
    stats: dict[str, int] | None = None,
    t_k16: float = 2.8,
    t_k8: float = 3.6,
    t_mx8: float = 4.4,
) -> torch.Tensor:
    """
    SCALE-RV per-superblock (32-element) adaptive precision and block-size selector.
    Uses block crest factor (max(|x|) / RMS(x)) as the hardware outlier detector:
      - crest <= t_k16            -> MXFP4, k=32 (4.25 eff. bits)
      - t_k16 < crest <= t_k8     -> MXFP4, k=16 (4.50 eff. bits)
      - t_k8  < crest <= t_mx8    -> MXFP4, k=8  (5.00 eff. bits)
      - crest > t_mx8             -> MXFP8, k=8  (9.00 eff. bits)
    """
    orig_shape = x.shape
    orig_dtype = x.dtype
    x_f32 = x.float()
    last_dim = orig_shape[-1]

    pad = (32 - (last_dim % 32)) % 32
    if pad > 0:
        x_f32 = F.pad(x_f32, (0, pad))

    sb = x_f32.reshape(-1, 32)  # (N_sb, 32)
    rms = torch.sqrt(torch.mean(sb * sb, dim=-1) + 1e-12)
    peak = sb.abs().amax(dim=-1)
    crest = peak / rms

    m_k32 = crest <= t_k16
    m_k16 = (crest > t_k16) & (crest <= t_k8)
    m_k8 = (crest > t_k8) & (crest <= t_mx8)
    m_mx8 = crest > t_mx8

    out = torch.empty_like(sb)

    if m_k32.any():
        out[m_k32] = mx_quant_dequant_blocks(sb[m_k32], "MXFP4")
    if m_k16.any():
        sub = sb[m_k16].reshape(-1, 2, 16)
        out[m_k16] = mx_quant_dequant_blocks(sub, "MXFP4").reshape(-1, 32)
    if m_k8.any():
        sub = sb[m_k8].reshape(-1, 4, 8)
        out[m_k8] = mx_quant_dequant_blocks(sub, "MXFP4").reshape(-1, 32)
    if m_mx8.any():
        sub = sb[m_mx8].reshape(-1, 4, 8)
        out[m_mx8] = mx_quant_dequant_blocks(sub, "MXFP8").reshape(-1, 32)

    if stats is not None:
        stats["mx4_k32"] += int(m_k32.sum().item())
        stats["mx4_k16"] += int(m_k16.sum().item())
        stats["mx4_k8"] += int(m_k8.sum().item())
        stats["mx8_k8"] += int(m_mx8.sum().item())

    q = out.reshape(*orig_shape[:-1], last_dim + pad)
    if pad > 0:
        q = q[..., :last_dim]
    return q.to(orig_dtype)


# ---------------------------------------------------------------------------
# Quantized Linear Wrapper
# ---------------------------------------------------------------------------

class AdaptiveMXLinear(nn.Module):
    """Drop-in nn.Linear replacement with pre-quantized weights and dynamic MX activations."""

    def __init__(
        self,
        orig_linear: nn.Linear,
        mode: str,
        stats_ref: dict[str, int] | None = None,
        act_stats_ref: dict[str, int] | None = None,
    ):
        super().__init__()
        self.mode = mode
        # weight blocks are counted into stats_ref (once); activation blocks into act_stats_ref
        self.stats_ref = act_stats_ref if act_stats_ref is not None else stats_ref
        self.bias = orig_linear.bias

        w = orig_linear.weight.detach()
        if mode == "static_mxfp8":
            q_w = quantize_tensor_static(w, fmt="MXFP8", block_size=32)
        elif mode == "static_mxfp4":
            q_w = quantize_tensor_static(w, fmt="MXFP4", block_size=32)
        elif mode == "scalerv_adaptive":
            q_w = quantize_tensor_adaptive(w, stats=stats_ref)
        elif mode == "fp32":
            q_w = w
        else:
            raise ValueError(f"Unknown mode: {mode}")

        self.register_buffer("q_weight", q_w)

    def forward(self, x: torch.Tensor) -> torch.Tensor:
        if self.mode == "fp32":
            x_q = x
        elif self.mode == "static_mxfp8":
            x_q = quantize_tensor_static(x, fmt="MXFP8", block_size=32)
        elif self.mode == "static_mxfp4":
            x_q = quantize_tensor_static(x, fmt="MXFP4", block_size=32)
        elif self.mode == "scalerv_adaptive":
            x_q = quantize_tensor_adaptive(x, stats=self.stats_ref)
        else:
            raise ValueError(f"Unknown mode: {self.mode}")

        return F.linear(x_q, self.q_weight, self.bias)


def replace_linears(
    model: nn.Module,
    mode: str,
    stats_ref: dict[str, int] | None = None,
    prefix: str = "",
    act_stats_ref: dict[str, int] | None = None,
) -> int:
    count = 0
    for name, module in model.named_children():
        full_name = f"{prefix}.{name}" if prefix else name
        if isinstance(module, nn.Linear):
            # Keep output projection lm_head in MXFP8 under adaptive mode (standard LLM practice)
            layer_mode = "static_mxfp8" if (mode == "scalerv_adaptive" and "lm_head" in full_name) else mode
            setattr(model, name, AdaptiveMXLinear(module, mode=layer_mode, stats_ref=stats_ref,
                                                  act_stats_ref=act_stats_ref))
            count += 1
        else:
            count += replace_linears(module, mode, stats_ref=stats_ref, prefix=full_name,
                                     act_stats_ref=act_stats_ref)
    return count


# ---------------------------------------------------------------------------
# WikiText-2 Perplexity Evaluation
# ---------------------------------------------------------------------------

@torch.no_grad()
def evaluate_wikitext2(
    model: nn.Module,
    input_ids_all: torch.Tensor,
    device: torch.device,
    max_samples: int = 32,
    seq_len: int = 512,
) -> float:
    model.eval()
    nlls = []
    total_tokens = min(input_ids_all.size(1), max_samples * seq_len)

    for idx_c, start in enumerate(range(0, total_tokens - seq_len + 1, seq_len), 1):
        chunk = input_ids_all[:, start : start + seq_len].to(device)
        outputs = model(chunk, labels=chunk)
        nlls.append(outputs.loss.float())
        if idx_c % 8 == 0:
            print(f"    chunk {idx_c}/{max_samples} done", flush=True)

    return float(math.exp(torch.stack(nlls).mean().item()))


def compute_effective_bits(mode: str, stats: dict[str, int]) -> float:
    if mode == "fp32":
        return 32.00
    if mode == "static_mxfp8":
        return 8.0 + 8.0 / 32.0  # 8.25
    if mode == "static_mxfp4":
        return 4.0 + 8.0 / 32.0  # 4.25
    total = sum(stats.values())
    if total == 0:
        return 4.25
    bits = (
        stats["mx4_k32"] * (4.0 + 8.0 / 32.0)
        + stats["mx4_k16"] * (4.0 + 8.0 / 16.0)
        + stats["mx4_k8"] * (4.0 + 8.0 / 8.0)
        + stats["mx8_k8"] * (8.0 + 8.0 / 8.0)
    )
    return bits / float(total)


BITS_DEFINITIONS = {
    "eff_bits": "W+A bits/elem: weight elements (once) and activation elements (every forward pass) "
                "of every nn.Linear except lm_head pooled, incl. E8M0 scale (8/k); FP32 row = 32",
    "w_bits_excl_head": "weight bits/param over every nn.Linear except lm_head, incl. E8M0 scale",
    "adaptive_block_counts": "32-element superblocks, weights + activations combined",
}
TEX_BITS_NOTE = (r"W+A bits/elem: weight and activation elements of every \texttt{nn.Linear} except "
                 r"\texttt{lm\_head} pooled, incl.\ the E8M0 scale. The Sub-Block policy keeps "
                 r"\texttt{lm\_head} in MXFP8; the static policies do not.")


def main() -> None:
    parser = argparse.ArgumentParser(description="SCALE-RV Downstream WikiText-2 Evaluation")
    parser.add_argument("--model", type=str, default="Qwen/Qwen2.5-0.5B")
    parser.add_argument("--samples", type=int, default=32, help="Number of sequence chunks")
    parser.add_argument("--seq-len", type=int, default=512, help="Tokens per chunk")
    args = parser.parse_args()

    device = torch.device("cuda" if torch.cuda.is_available() else "cpu")
    print(f"=== SCALE-RV Downstream Evaluation on {args.model} ({device}) ===")

    tokenizer = AutoTokenizer.from_pretrained(args.model)
    dataset = load_dataset("Salesforce/wikitext", "wikitext-2-raw-v1", split="test")
    encodings = tokenizer("\n\n".join(dataset["text"]), return_tensors="pt")
    input_ids_all = encodings.input_ids

    modes = [
        ("fp32", "FP32 Baseline", "Unquantized (FP32 evaluation)"),
        ("static_mxfp8", "Static OCP-MXFP8", "Fixed k=32 (E4M3)"),
        ("static_mxfp4", "Static OCP-MXFP4", "Fixed k=32 (E2M1)"),
        ("scalerv_adaptive", "SCALE-RV Sub-Block Adaptive", "Adaptive k in {8,16,32}, lm_head MXFP8"),
    ]

    results: dict[str, dict] = {}
    w_stats = {"mx4_k32": 0, "mx4_k16": 0, "mx4_k8": 0, "mx8_k8": 0}   # weight superblocks (once)
    a_stats = {"mx4_k32": 0, "mx4_k16": 0, "mx4_k8": 0, "mx8_k8": 0}   # activation superblocks (per pass)

    for mode_key, label, policy in modes:
        t0 = time.perf_counter()
        print(f"\n[{label}] Loading model and running WikiText-2 ({args.samples} x {args.seq_len} tokens)...")
        model = AutoModelForCausalLM.from_pretrained(args.model, local_files_only=True).to(device=device, dtype=torch.float32)

        adaptive = mode_key == "scalerv_adaptive"
        if mode_key != "fp32":
            n_rep = replace_linears(model, mode_key, stats_ref=w_stats if adaptive else None,
                                    act_stats_ref=a_stats if adaptive else None)
            print(f"  Replaced {n_rep} nn.Linear layers -> {mode_key}")

        ppl = evaluate_wikitext2(
            model,
            input_ids_all,
            device=device,
            max_samples=args.samples,
            seq_len=args.seq_len,
        )
        adaptive_stats = {k: w_stats[k] + a_stats[k] for k in w_stats}
        eff_bits = compute_effective_bits(mode_key, adaptive_stats if adaptive else {})
        w_bits = compute_effective_bits(mode_key, w_stats if adaptive else {})
        elapsed = time.perf_counter() - t0
        print(f"  -> WikiText-2 PPL: {ppl:.2f} | Eff. Bits/Elem: {eff_bits:.2f} | Time: {elapsed:.1f}s")

        results[mode_key] = {
            "label": label,
            "policy": policy,
            "ppl": round(ppl, 4),
            "eff_bits": round(eff_bits, 3),          # W+A bits/elem (see bits_definitions)
            "w_bits_excl_head": round(w_bits, 3),    # weight bits/param, lm_head excluded
            "elapsed_sec": round(elapsed, 2),
        }

        del model
        gc.collect()
        if torch.cuda.is_available():
            torch.cuda.empty_cache()

    fp32_ppl = results["fp32"]["ppl"]
    print("\n" + "=" * 86)
    print(f"DOWNSTREAM EVALUATION SUMMARY — {args.model} (WikiText-2 Perplexity)")
    print("=" * 86)
    print(
        f"{'Execution Mode':<28} | {'Quantization Policy':<38} | {'W+A bits':>9} | "
        f"{'PPL':>8} | {'Delta PPL':>9}"
    )
    print("-" * 86)

    tex_rows = []
    for mode_key, label, policy in modes:
        r = results[mode_key]
        dppl = r["ppl"] - fp32_ppl
        dppl_str = "0.00" if mode_key == "fp32" else f"+{dppl:.2f}"
        print(
            f"{label:<28} | {policy:<38} | {r['eff_bits']:9.2f} | "
            f"{r['ppl']:8.2f} | {dppl_str:>9}"
        )
        tex_rows.append(
            f"{label} & {policy} & {r['eff_bits']:.2f} & {r['ppl']:.2f} & {dppl_str} \\\\"
        )
    print("=" * 86)

    total_sb = sum(adaptive_stats.values())
    if total_sb > 0:
        print("\nSCALE-RV Sub-Block Adaptive distribution (32-element superblocks, weights + activations):")
        for k, v in adaptive_stats.items():
            print(f"  {k:<10}: {v:>12,d} ({100.0 * v / total_sb:5.2f}%)")

    # Save JSON artifact
    json_path = REPO_ROOT / "rtl" / "build" / "pnr_reports" / "downstream_ppl.json"
    json_path.parent.mkdir(parents=True, exist_ok=True)
    json_path.write_text(
        json.dumps(
            {
                "model": args.model,
                "device": str(device),
                "samples": args.samples,
                "seq_len": args.seq_len,
                "eval_dtype": "fp32",
                "results": results,
                # combined weight+activation superblock counts (read by exp_quantitative_baselines.py)
                "adaptive_block_counts": adaptive_stats,
                "adaptive_block_counts_weights": w_stats,
                "adaptive_block_counts_activations": a_stats,
                "bits_definitions": BITS_DEFINITIONS,
            },
            indent=2,
        )
        + "\n",
        encoding="utf-8",
    )

    # Save LaTeX table
    tex = [
        r"\begin{table}[t]",
        r"\centering",
        r"\caption{End-to-End WikiText-2 Perplexity on " + args.model.replace("_", r"\_") + rf" ({args.samples}$\times${args.seq_len} test tokens, FP32 evaluation). " + TEX_BITS_NOTE + "}",
        r"\label{tab:downstream_ppl}",
        r"\begin{tabular}{llrrr}",
        r"\toprule",
        r"\textbf{Execution Mode} & \textbf{Quantization Policy} & \textbf{W+A bits/elem} & \textbf{PPL ($\downarrow$)} & \textbf{$\Delta$ PPL} \\",
        r"\midrule",
    ] + tex_rows + [
        r"\bottomrule",
        r"\end{tabular}",
        r"\end{table}",
    ]
    tex_path = REPO_ROOT / "rtl" / "build" / "synth_reports" / "table_downstream_ppl.tex"
    tex_path.parent.mkdir(parents=True, exist_ok=True)
    tex_path.write_text("\n".join(tex) + "\n", encoding="utf-8")

    print(f"\nSaved JSON  -> {json_path}")
    print(f"Saved LaTeX -> {tex_path}")


if __name__ == "__main__":
    main()
