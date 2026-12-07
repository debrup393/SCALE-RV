"""AI workloads: Transformer / LLM, CNN / Vision and other DNNs (MLP).

The models are small, deterministic, synthetic-weight networks sized so that a full inference
runs on the cycle-level simulator in seconds.  They keep the properties that matter for MX
inference: LayerNorm with outlier channels in front of attention (as in real LLMs),
block-pruned FFN / FC weights (sparsity), ReLU activations (activation sparsity), residuals.
Every matmul goes through ``mm(name, A, B=None)`` (see compiler.ir).
"""
from __future__ import annotations

import math

import numpy as np


class Workload:
    name = "workload"
    task = "classification"

    def __init__(self):
        self.weights: dict[str, np.ndarray] = {}
        self.kinds: dict[str, str] = {}

    def _add(self, name, W, kind):
        self.weights[name] = np.asarray(W, np.float32)
        self.kinds[name] = kind

    def _dyn(self, name, kind):
        self.kinds[name] = kind

    def forward(self, x, mm):  # pragma: no cover - interface
        raise NotImplementedError

    def sample_inputs(self, n: int, seed: int = 0):  # pragma: no cover - interface
        raise NotImplementedError


def _block_prune(W, k, frac, rng):
    """Zero a fraction of (row, k-block) blocks - structured block sparsity."""
    if frac <= 0:
        return W
    N, K = W.shape
    nb = -(-K // k)
    mask = rng.random((N, nb)) < frac
    Wp = W.copy()
    for n, b in zip(*np.nonzero(mask)):
        Wp[n, b * k:(b + 1) * k] = 0
    return Wp


def _layernorm(x, g, b, eps=1e-5):
    mu = x.mean(-1, keepdims=True)
    var = x.var(-1, keepdims=True)
    return (x - mu) / np.sqrt(var + eps) * g + b


def _gelu(x):
    return 0.5 * x * (1 + np.tanh(math.sqrt(2 / math.pi) * (x + 0.044715 * x ** 3)))


def _softmax(x):
    x = x - x.max(-1, keepdims=True)
    e = np.exp(x)
    return e / e.sum(-1, keepdims=True)


# ============================================================================================
class TinyTransformer(Workload):
    """Decoder-only transformer (pre-LN): attention (Q/K/V, scores, context, out-proj),
    GELU FFN, LM head ("output projection")."""
    name = "transformer"
    task = "lm"

    def __init__(self, d_model=128, n_heads=4, d_ff=512, n_layers=1, vocab=256, seq=16, seed=0,
                 ffn_block_sparsity=0.25, n_outliers=4, outlier_gain=12.0):
        super().__init__()
        rng = np.random.default_rng(seed)
        self.d, self.h, self.dff, self.L, self.V, self.S = d_model, n_heads, d_ff, n_layers, vocab, seq
        self.dh = d_model // n_heads
        d = d_model
        self.emb = rng.normal(0, 1, (vocab, d)).astype(np.float32)
        self.pos = (0.5 * rng.normal(0, 1, (seq, d))).astype(np.float32)
        self.ln = {}
        for l in range(n_layers):
            p = f"blk{l}"
            for n in ("q", "k", "v", "o"):
                self._add(f"{p}.attn.{n}", rng.normal(0, 1 / math.sqrt(d), (d, d)), "attention")
            self._dyn(f"{p}.attn.score", "attention")
            self._dyn(f"{p}.attn.context", "attention")
            up = rng.normal(0, 1 / math.sqrt(d), (d_ff, d))
            down = rng.normal(0, 1 / math.sqrt(d_ff), (d, d_ff))
            self._add(f"{p}.ffn.up", _block_prune(up, 32, ffn_block_sparsity, rng), "ffn")
            self._add(f"{p}.ffn.down", _block_prune(down, 32, ffn_block_sparsity, rng), "ffn")
            g1 = np.ones(d)
            g1[rng.choice(d, n_outliers, replace=False)] = outlier_gain     # outlier channels
            self.ln[f"{p}.ln1"] = (g1, np.zeros(d))
            self.ln[f"{p}.ln2"] = (np.ones(d), np.zeros(d))
        gf = np.ones(d)
        gf[rng.choice(d, n_outliers, replace=False)] = outlier_gain
        self.ln["final"] = (gf, np.zeros(d))
        self._add("lm_head", rng.normal(0, 1 / math.sqrt(d), (vocab, d)), "output")

    def sample_inputs(self, n: int, seed: int = 0):
        return np.random.default_rng(seed + 1000).integers(0, self.V, size=(n, self.S))

    def forward(self, tokens, mm):
        tokens = np.atleast_2d(tokens)
        outs = []
        mask = np.triu(np.full((self.S, self.S), -1e9), 1)
        for seq in tokens:
            x = (self.emb[seq] + self.pos[: len(seq)]).astype(np.float64)
            S = len(seq)
            for l in range(self.L):
                p = f"blk{l}"
                h = _layernorm(x, *self.ln[f"{p}.ln1"])
                q, k, v = (mm(f"{p}.attn.{n}", h) for n in ("q", "k", "v"))
                ctx = np.zeros((S, self.d))
                for hd in range(self.h):
                    sl = slice(hd * self.dh, (hd + 1) * self.dh)
                    sc = mm(f"{p}.attn.score", q[:, sl], k[:, sl]) / math.sqrt(self.dh)
                    P = _softmax(sc + mask[:S, :S])
                    ctx[:, sl] = mm(f"{p}.attn.context", P, np.ascontiguousarray(v[:, sl].T))
                x = x + mm(f"{p}.attn.o", ctx)
                h = _layernorm(x, *self.ln[f"{p}.ln2"])
                x = x + mm(f"{p}.ffn.down", _gelu(mm(f"{p}.ffn.up", h)))
            x = _layernorm(x, *self.ln["final"])
            outs.append(mm("lm_head", x))
        return np.stack(outs)


# ============================================================================================
def _im2col(x, kh=3, kw=3, pad=1):
    B, C, H, W = x.shape
    xp = np.pad(x, ((0, 0), (0, 0), (pad, pad), (pad, pad)))
    cols = np.empty((B, H, W, C, kh, kw), dtype=np.float64)
    for i in range(kh):
        for j in range(kw):
            cols[:, :, :, :, i, j] = xp[:, :, i:i + H, j:j + W].transpose(0, 2, 3, 1)
    return cols.reshape(B * H * W, C * kh * kw)


def _maxpool2(x):
    B, C, H, W = x.shape
    return x.reshape(B, C, H // 2, 2, W // 2, 2).max(axis=(3, 5))


class TinyCNN(Workload):
    """conv3x3(3->16) ReLU pool -> conv3x3(16->32) ReLU pool -> FC(512->10); convs via im2col."""
    name = "cnn"
    task = "classification"

    def __init__(self, img=16, c1=16, c2=32, classes=10, seed=0, fc_block_sparsity=0.2):
        super().__init__()
        rng = np.random.default_rng(seed)
        self.img, self.c1, self.c2 = img, c1, c2
        self._add("conv1", rng.normal(0, math.sqrt(2 / 27), (c1, 3 * 9)), "conv_first")
        self._add("conv2", rng.normal(0, math.sqrt(2 / (c1 * 9)), (c2, c1 * 9)), "conv")
        fin = c2 * (img // 4) ** 2
        self._add("fc", _block_prune(rng.normal(0, math.sqrt(1 / fin), (classes, fin)), 32,
                                     fc_block_sparsity, rng), "output")

    def sample_inputs(self, n: int, seed: int = 0):
        rng = np.random.default_rng(seed + 2000)
        x = rng.normal(0, 1, (n, 3, self.img, self.img))
        x = (x + np.roll(x, 1, 2) + np.roll(x, 1, 3) + np.roll(np.roll(x, 1, 2), 1, 3)) / 2  # smooth
        return x

    def forward(self, x, mm):
        B = x.shape[0]
        H = self.img
        y = mm("conv1", _im2col(x)).reshape(B, H, H, self.c1).transpose(0, 3, 1, 2)
        y = _maxpool2(np.maximum(y, 0))
        H //= 2
        y = mm("conv2", _im2col(y)).reshape(B, H, H, self.c2).transpose(0, 3, 1, 2)
        y = _maxpool2(np.maximum(y, 0))
        return mm("fc", y.reshape(B, -1))


# ============================================================================================
class MLP(Workload):
    """Other DNNs: 3-layer MLP with ReLU and a block-pruned hidden layer."""
    name = "mlp"
    task = "classification"

    def __init__(self, din=256, hidden=512, classes=10, seed=0, block_sparsity=0.3):
        super().__init__()
        rng = np.random.default_rng(seed)
        self.din = din
        self._add("fc1", rng.normal(0, math.sqrt(2 / din), (hidden, din)), "fc")
        self._add("fc2", _block_prune(rng.normal(0, math.sqrt(2 / hidden), (hidden, hidden)), 32,
                                      block_sparsity, rng), "fc")
        self._add("fc3", rng.normal(0, math.sqrt(1 / hidden), (classes, hidden)), "output")

    def sample_inputs(self, n: int, seed: int = 0):
        return np.random.default_rng(seed + 3000).normal(0, 1, (n, self.din))

    def forward(self, x, mm):
        h = np.maximum(mm("fc1", x), 0)
        h = np.maximum(mm("fc2", h), 0)
        return mm("fc3", h)


WORKLOADS = {"transformer": TinyTransformer, "llm": TinyTransformer, "cnn": TinyCNN, "vision": TinyCNN,
             "mlp": MLP, "dnn": MLP}


def get_workload(name: str, **kw) -> Workload:
    return WORKLOADS[name.lower()](**kw)
