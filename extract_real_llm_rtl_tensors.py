import os
os.environ["CUDA_VISIBLE_DEVICES"] = ""  # Strict CPU-only: leaves RTX A1000 untouched

import json
import numpy as np
import torch
from datasets import load_dataset
from transformers import AutoModelForCausalLM, AutoTokenizer

ROOT = "/mnt/f/SCALE-RV-audit-fixes"
OUT_DIR = os.path.join(ROOT, "real_llm_rtl_tensors")
os.makedirs(OUT_DIR, exist_ok=True)

MODEL_ID = "Qwen/Qwen2.5-1.5B"
SEQ_LEN = 64
M, K, N = 64, 256, 64  # Exact gemm_large geometry: Y[64x64] = A[64x256] @ B[64x256]^T

print(f"[1/3] Loading {MODEL_ID} on CPU (bfloat16)...")
tokenizer = AutoTokenizer.from_pretrained(MODEL_ID, local_files_only=True)
model = AutoModelForCausalLM.from_pretrained(
    MODEL_ID,
    dtype=torch.bfloat16,
    device_map="cpu",
    low_cpu_mem_usage=True,
    local_files_only=True,
)
model.eval()

print("[2/3] Tokenizing real WikiText-2 test text (64 tokens)...")
ds = load_dataset("Salesforce/wikitext", "wikitext-2-raw-v1", split="test")
non_empty = [t for t in ds["text"] if len(t.strip()) > 80]
sample_text = "\n\n".join(non_empty[:10])
input_ids = tokenizer(sample_text, return_tensors="pt").input_ids[:, :SEQ_LEN]
assert input_ids.shape == (1, SEQ_LEN), f"Unexpected token shape: {input_ids.shape}"

TARGETS = [
    ("L00_mlp_down",  "model.layers.0.mlp.down_proj"),
    ("L14_mlp_down",  "model.layers.14.mlp.down_proj"),
    ("L27_mlp_down",  "model.layers.27.mlp.down_proj"),
    ("L14_attn_o",    "model.layers.14.self_attn.o_proj"),
]

captured = {}
hooks = []

def make_hook(tag):
    def _hook(mod, inp, _out):
        x = inp[0].detach().float().squeeze(0).cpu().numpy()   # [SEQ_LEN, in_features]
        w = mod.weight.detach().float().cpu().numpy()          # [out_features, in_features]
        captured[tag] = (x, w)
    return _hook

mod_dict = dict(model.named_modules())
for tag, mod_name in TARGETS:
    assert mod_name in mod_dict, f"Module not found: {mod_name}"
    hooks.append(mod_dict[mod_name].register_forward_hook(make_hook(tag)))

print("[3/3] Running single 64-token CPU forward pass...")
with torch.no_grad():
    _ = model(input_ids, use_cache=False)

for h in hooks:
    h.remove()


def crest_stats(mat: np.ndarray, k: int = 32, thresh: float = 3.9):
    blocks = mat.reshape(-1, k)
    vmax = np.max(np.abs(blocks), axis=1)
    vrms = np.sqrt(np.mean(blocks * blocks, axis=1) + 1e-12)
    cf = vmax / vrms
    promo = cf > thresh
    return float(100.0 * np.mean(promo)), int(np.sum(promo)), int(blocks.shape[0]), float(np.max(cf))


manifest = {"model": MODEL_ID, "dataset": "Salesforce/wikitext (wikitext-2-raw-v1 test)", "shape": [M, K, N], "tiles": {}}
npz_payload = {}

print("\n=== Extracted Real Qwen2.5-1.5B Operand Tiles (M=64, K=256, N=64, t=3.9) ===")
for tag, mod_name in TARGETS:
    x_full, w_full = captured[tag]
    # Un-cherry-picked contiguous [0:64, 0:256] slice
    A = np.ascontiguousarray(x_full[:M, :K], dtype=np.float32)
    B = np.ascontiguousarray(w_full[:N, :K], dtype=np.float32)
    Y_ref = np.ascontiguousarray(A @ B.T, dtype=np.float32)

    pa_pct, pa_cnt, a_tot, a_max_cf = crest_stats(A)
    pw_pct, pw_cnt, b_tot, b_max_cf = crest_stats(B)
    full_pa_pct, _, _, _ = crest_stats(x_full)
    full_pw_pct, _, _, _ = crest_stats(w_full)

    npz_payload[f"{tag}_A"] = A
    npz_payload[f"{tag}_B"] = B
    npz_payload[f"{tag}_Y_fp32"] = Y_ref
    manifest["tiles"][tag] = {
        "module": mod_name,
        "full_A_shape": list(x_full.shape),
        "full_B_shape": list(w_full.shape),
        "tile_A_promo_pct": round(pa_pct, 2),
        "tile_A_promo_blocks": f"{pa_cnt}/{a_tot}",
        "tile_A_max_crest": round(a_max_cf, 3),
        "tile_B_promo_pct": round(pw_pct, 2),
        "tile_B_promo_blocks": f"{pw_cnt}/{b_tot}",
        "tile_B_max_crest": round(b_max_cf, 3),
        "full_layer_A_promo_pct": round(full_pa_pct, 2),
        "full_layer_B_promo_pct": round(full_pw_pct, 2),
    }
    print(
        f"  {tag:14s} | A promo={pa_pct:5.2f}% ({pa_cnt:3d}/{a_tot}, maxCF={a_max_cf:.2f}) "
        f"| B promo={pw_pct:5.2f}% ({pw_cnt:3d}/{b_tot}, maxCF={b_max_cf:.2f}) "
        f"| full-layer A/B={full_pa_pct:5.2f}%/{full_pw_pct:5.2f}%"
    )

npz_path = os.path.join(OUT_DIR, "qwen25_1p5b_real_tiles.npz")
json_path = os.path.join(OUT_DIR, "qwen25_1p5b_real_tiles_manifest.json")
np.savez(npz_path, **npz_payload)
with open(json_path, "w", encoding="utf-8") as f:
    json.dump(manifest, f, indent=2)

print(f"\nSaved real tensors -> {npz_path}")
print(f"Saved manifest     -> {json_path}")
