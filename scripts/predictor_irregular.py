"""
Can the Scale Predictor (25.29 kGE, 6.6 % of the 385 kGE core) save cycles anywhere?

With the default config (shared scale fetch on) plan_scales emits SCALE_PRED flags 0x0, so the
predictor issues no prefetches and saves 0 cycles (scripts/predictor_ablation.py).  This script
looks for the cases where it could matter: shared scale fetch OFF and irregular scale-access
patterns, all written with the existing ISA (lw, vmx.ld.a/b, scale.load, vmxdotp, vse32,
scale.pred) on the existing simulator.

Kernel (one generator for all patterns, so code shape is identical)
    Y[m, o] = sum over the entry list of output o of  A[m, k] . B_rec
    Per A row: the 12 A blocks (K = 384, MXFP8 k=32) are loaded into v8..v19 and their record
    addresses kept in a0..gp (A stationary, as in codegen "full-lane").  Each output o walks a
    list of B blocks whose addresses come from an index table in memory (gather: lw ptr; the
    table lives in L1/L2 like any other data), in chunks of 4:
        lw s3..s6 <- B record/element pointers      (+ lw s8..s11 <- B scale addresses)
        vmx.ld.b v20..v23
        4 x (scale.load t3, a_k, ptr, 0 ; vmxdotp[.z] v2/v3, v{8+k}, v{20+j}, t3, lane)
    8 outputs per vse32.  M = 4 rows, 256 outputs, so B (~100 KB MXFP8) lives in L2 after the
    first row and its scales overflow the 16-entry bank B.

Access patterns (B side; A is always row-stationary)
    strided        outputs in order, k blocks in order, [scale][block] records (= a normal GEMM)
    random_tiles   outputs (B rows) visited in a random permutation, k in order
    gather_blocks  each output visits its 12 k blocks in a random permutation
    sparse_rows    block-sparse (CSR-like) weights: each output keeps a random 50 % of its k
                   blocks, in ascending order (irregular gaps)
    interleaved2   two B tensors (e.g. SwiGLU gate / up) read alternately block by block into two
                   accumulators (v2, v3): the bank-B address stream ping-pongs between regions
    separate_scales  OCP-MX-style layout: packed elements in one array, E8M0 scales in another
                   (1 B stride).  vmx.ld.b reads only the 32 element bytes and scale.load reads the
                   separate array, so the shared scale fetch cannot supply the scale even if on.
    separate_sparse  separate_scales + sparse_rows

Predictor settings (bank-B prefetch, flags 0x2 | depth << 4; heuristic reuse predictor)
    off         enable_predictor=False
    learn       SCALE_PRED strides (0, 0): stride detector learns from the access stream
    hint        SCALE_PRED stride B = what a compiler would emit: RB (33) for record layouts, 1 for
                the separate scale array (plan_scales always emits RB)
    learn-ml    learn + perceptron reuse predictor (flags b2)
Shared scale fetch off (main study) and on (reference; plan_scales would set flags 0x0 there,
here the predictor is still allowed to prefetch to see whether it adds anything on top).
Timing: "ideal" (pipeline + caches, every earlier result), "ideal+pinned" (same, with the B
weights/scales pinned in the L2 scratchpad before the run, as the runtime does for static weights
that fit; preload untimed) and "rtl" (per-instruction cost of the RTL FSM, no caches: SCALE_LOAD
pays +3 cycles per byte fetched, prefetches included).

Mechanism caveat: a scale prefetch is a 1-byte sector read that misses L1 and makes L2 fetch the
whole 64 B line from DRAM, so in "ideal" (unpinned) timing the predictor also acts as a
next-line DATA prefetcher for the B blocks (vload stalls drop, not only scale stalls).
"ideal+pinned" removes that side effect and isolates the scale-latency benefit.

Metrics: cycles, instructions, energy (event-model ESTIMATE, leakage scaled by the enabled
sub-unit areas as in scripts/predictor_ablation.py), prefetches issued / used / useless / late,
prefetch accuracy = used / issued, coverage = bank-B demand misses removed / misses with the
predictor off, demotions.  Every run is checked bit-for-bit against the predictor-off run and
against a float64 reference (rel. error < 1e-5).

Output: rtl/build/pnr_reports/predictor_irregular.json
Run:  python scripts/predictor_irregular.py      (about a minute)
"""
from __future__ import annotations

import hashlib
import json
import sys
import time
from pathlib import Path

import numpy as np

REPO = Path(__file__).resolve().parent.parent
if str(REPO) not in sys.path:
    sys.path.insert(0, str(REPO))

from scalerv.config import SCALERVConfig  # noqa: E402
from scalerv.core.processor import SCALERVProcessor  # noqa: E402
from scalerv.energy import AREA_KGE_CORE, AREA_KGE_SCALE_UNIT, EnergyParams, compute_energy  # noqa: E402
from scalerv.mx.formats import pack_codes, quantize, record_size  # noqa: E402

PNR = REPO / "rtl" / "build" / "pnr_reports"

# ---------------------------------------------------------------- problem / layout
FMT, KBLK = "mxfp8", 32
M, NOUT, NKB = 4, 256, 12
K = NKB * KBLK
RB = record_size(FMT, KBLK)          # 33
EB = RB - 1                          # 32 element bytes
CH = 4                               # blocks per chunk
SEED = 11
A_ADDR = 0x0100000
B_ADDR = 0x0200000                   # record layout [scale][block]; 2nd tensor at B2_ADDR
B2_ADDR = 0x0280000
E_ADDR = 0x0300000                   # separate layout: packed elements
S_ADDR = 0x0380000                   # separate layout: scale array
T_ADDR = 0x0400000                   # gather tables (record/element ptrs, then scale ptrs)
Y_ADDR = 0x0500000
A_REGS = ["a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7", "t4", "t5", "t6", "gp"]
P_REGS = ["s3", "s4", "s5", "s6"]
S_REGS = ["s8", "s9", "s10", "s11"]

# ---------------------------------------------------------------- area / energy
AREA_PRED = 25.29
AREA_CACHE = AREA_KGE_SCALE_UNIT - AREA_PRED


def energy_uj(ev, mem, cycles, pred_on: bool) -> float:
    p = EnergyParams()
    e = compute_energy(ev, mem, cycles, p, scale_unit_present=False)
    area = AREA_CACHE + (AREA_PRED if pred_on else 0.0)
    return (e["total"] + cycles * p.leakage_per_cycle / AREA_KGE_CORE * area) / 1e6


# ---------------------------------------------------------------- patterns
def build_pattern(name: str, rng):
    """-> list of outputs; each output = list of (k, tensor_id, row, acc) entries.
    tensor_id 0 = B, 1 = B2 (interleaved2 only); acc 0 -> v2, 1 -> v3."""
    rows = np.arange(NOUT)
    ks = np.arange(NKB)
    outs = []
    if name in ("strided", "separate_scales"):
        outs = [[(k, 0, n, 0) for k in ks] for n in rows]
    elif name == "random_tiles":
        outs = [[(k, 0, n, 0) for k in ks] for n in rng.permutation(NOUT)]
    elif name == "gather_blocks":
        outs = [[(k, 0, n, 0) for k in rng.permutation(NKB)] for n in rows]
    elif name in ("sparse_rows", "separate_sparse"):
        for n in rows:
            keep = np.sort(rng.choice(NKB, NKB // 2, replace=False))
            outs.append([(k, 0, n, 0) for k in keep])
    elif name == "interleaved2":
        outs = [[(k, t, n, t) for k in ks for t in (0, 1)] for n in rows]
    else:
        raise ValueError(name)
    return outs


PATTERNS = ("strided", "random_tiles", "gather_blocks", "sparse_rows", "interleaved2",
            "separate_scales", "separate_sparse")


def separate(name: str) -> bool:
    return name.startswith("separate")


def gen_program(name, outs, pred_stride_b: int, pred_flags: int) -> tuple[str, list, list]:
    """Assembly + the two gather tables (pointer words, scale-address words)."""
    sep = separate(name)
    two = name == "interleaved2"
    ptrs, sptrs = [], []
    for o in outs:
        for k, tid, n, acc in o:
            if sep:
                ptrs.append(E_ADDR + (n * NKB + k) * EB - 1)     # vmx.ld.b reads ptr+1 .. ptr+32
                sptrs.append(S_ADDR + n * NKB + k)
            else:
                ptrs.append((B2_ADDR if tid else B_ADDR) + (n * NKB + k) * RB)
    ystride = NOUT * 4 * (2 if two else 1)
    L = []
    e = L.append
    e(f"# predictor_irregular: pattern={name}")
    e(f"    vsetmx x0, {FMT}, {FMT}, {KBLK}, fp32")
    e("    scale.inv")
    e("    li t0, 0")
    e(f"    li t1, {pred_stride_b}")
    e(f"    scale.pred t0, t1, 0x{pred_flags:x}")
    e(f"    li s0, 0x{Y_ADDR:x}")
    e(f"    li s1, {M}")
    e(f"    li s2, 0x{A_ADDR:x}")
    e("m_loop:")
    for t in range(NKB):
        e(f"    vmx.ld.a v{8 + t}, {t}(s2)")
        e(f"    addi {A_REGS[t]}, s2, {t * RB}")
    e(f"    li s7, 0x{T_ADDR:x}")
    if sep:
        e(f"    li ra, 0x{T_ADDR + 4 * len(ptrs):x}")
    for oi, o in enumerate(outs):
        lane = oi % 8
        started = set()
        for c0 in range(0, len(o), CH):
            ch = o[c0:c0 + CH]
            for j in range(len(ch)):
                e(f"    lw {P_REGS[j]}, {4 * j}(s7)")
                if sep:
                    e(f"    lw {S_REGS[j]}, {4 * j}(ra)")
            for j in range(len(ch)):
                e(f"    vmx.ld.b v{20 + j}, 0({P_REGS[j]})")
            for j, (k, tid, n, acc) in enumerate(ch):
                sreg = S_REGS[j] if sep else P_REGS[j]
                z = ".z" if acc not in started else ""
                started.add(acc)
                e(f"    scale.load t3, {A_REGS[k]}, {sreg}, 0")
                e(f"    vmxdotp{z} v{2 + acc}, v{8 + k}, v{20 + j}, t3, {lane}")
            e(f"    addi s7, s7, {4 * len(ch)}")
            if sep:
                e(f"    addi ra, ra, {4 * len(ch)}")
        if lane == 7:
            off = (oi // 8) * 32
            e(f"    vse32 v2, {off}(s0)")
            if two:
                e(f"    vse32 v3, {off + NOUT * 4}(s0)")
    e(f"    li t0, {ystride}")
    e("    add s0, s0, t0")
    e(f"    addi s2, s2, {NKB * RB}")
    e("    addi s1, s1, -1")
    e("    beqz s1, m_done")
    e("    j m_loop")
    e("m_done:")
    e("    halt")
    return "\n".join(L) + "\n", ptrs, sptrs


def operands(rng):
    A = rng.normal(0, 1, (M, K))
    B = rng.normal(0, 1, (NOUT, K))
    B2 = rng.normal(0, 1, (NOUT, K))
    return quantize(A, FMT, KBLK), quantize(B, FMT, KBLK), quantize(B2, FMT, KBLK)


def reference(name, outs, qa, qb, qb2):
    Ad = qa.dequantize().reshape(M, NKB, KBLK)
    Bd = [qb.dequantize().reshape(NOUT, NKB, KBLK), qb2.dequantize().reshape(NOUT, NKB, KBLK)]
    two = name == "interleaved2"
    Y = np.zeros((M, (2 if two else 1) * NOUT))
    for oi, o in enumerate(outs):
        for k, tid, n, acc in o:
            Y[:, acc * NOUT + oi] += Ad[:, k] @ Bd[tid][n, k]
    return Y


# ---------------------------------------------------------------- one run
PRED = {
    "off": None,
    "learn": dict(stride=0, ml=False),
    "hint": dict(stride=None, ml=False),
    "learn-ml": dict(stride=0, ml=True),
}


def run(name, outs, data, shared: bool, pred: str, timing: str, pin: bool = False):
    qa, qb, qb2 = data
    spec = PRED[pred]
    cfg = SCALERVConfig().with_(timing_model=timing, enable_shared_scale_fetch=shared,
                                enable_predictor=spec is not None, enable_zero_skip=True)
    if spec is None:
        stride, flags = 0, 0x0
    else:
        stride = spec["stride"] if spec["stride"] is not None else (1 if separate(name) else RB)
        flags = 0x2 | (0x4 if spec["ml"] else 0) | ((cfg.prefetch_depth & 7) << 4)
    asm, ptrs, sptrs = gen_program(name, outs, stride, flags)
    p = SCALERVProcessor(cfg)
    p.mem.host_write(A_ADDR, qa.to_bytes())
    if separate(name):
        p.mem.host_write(E_ADDR, pack_codes(qb.codes, qb.fmt).tobytes())
        p.mem.host_write(S_ADDR, qb.scales.astype(np.uint8).tobytes())
    else:
        p.mem.host_write(B_ADDR, qb.to_bytes())
        p.mem.host_write(B2_ADDR, qb2.to_bytes())
    p.mem.host_write(T_ADDR, np.asarray(ptrs + sptrs, dtype=np.uint32).tobytes())
    if pin:          # static weights pinned in the L2 scratchpad (untimed preload, before the window)
        nb = NOUT * NKB
        regions = ([(E_ADDR, nb * EB), (S_ADDR, nb)] if separate(name)
                   else [(B_ADDR, nb * RB)] + ([(B2_ADDR, nb * RB)] if name == "interleaved2" else []))
        for lo, n in regions:
            if not p.mem.pin_l2(lo, n):
                raise RuntimeError("weights do not fit the L2 scratchpad")
    p.load_program(asm)
    s0 = p.snapshot()
    p.run(max_instructions=5_000_000)
    d = SCALERVProcessor.delta(p.snapshot(), s0)
    ev = d["ev"]
    ncol = (2 if name == "interleaved2" else 1) * NOUT
    Y = np.frombuffer(p.mem.host_read(Y_ADDR, M * ncol * 4), dtype=np.float32).reshape(M, ncol)
    # prefetches still resident and never used are useless too
    resid = sum(1 for e in p.scale_unit.cache.banks[1].entries if e.valid and e.prefetched and e.uses == 0)
    issued = int(ev.get("scale_prefetch", 0))
    useless = int(ev.get("scache_useless_prefetch", 0)) + resid
    return {
        "cycles": int(d["cycles"]), "instructions": int(d["instructions"]),
        "energy_uj": energy_uj(ev, d["mem"], d["cycles"], spec is not None),
        "stalls": dict(d["stalls"]),
        "prefetch_issued": issued, "prefetch_used": issued - useless, "prefetch_useless": useless,
        "prefetch_accuracy": (issued - useless) / issued if issued else None,
        "late_fills": int(ev.get("scache_late_fill", 0)),
        "bankB_hits": int(ev.get("scache_hit_B", 0)), "bankB_misses": int(ev.get("scache_miss_B", 0)),
        "bankA_misses": int(ev.get("scache_miss_A", 0)),
        "demotions": int(ev.get("scache_demote", 0)),
        "scale_fetch_bytes": int(d["mem"].get("bytes_scale", 0)),
        "scale_prefetch_bytes": int(d["mem"].get("bytes_scale_pf", 0)),
        "dram_kb": (d["mem"].get("dram_rd_bytes", 0) + d["mem"].get("dram_wr_bytes", 0)) / 1024,
        "pred_stride_b": stride, "pred_flags": flags,
        "_Y": Y,
    }


def sim_hash() -> str:
    h = hashlib.md5()
    for f in ("scalerv/core/processor.py", "scalerv/core/scale_unit.py", "scalerv/core/vlsu.py",
              "scalerv/memory/hierarchy.py", "scalerv/core/vector_core.py"):
        h.update((REPO / f).read_bytes())
    return h.hexdigest()


def main() -> None:
    h0 = sim_hash()
    t0 = time.time()
    rng = np.random.default_rng(SEED)
    data = operands(rng)
    results = {}
    for name in PATTERNS:
        outs = build_pattern(name, np.random.default_rng(SEED + 1 + PATTERNS.index(name)))
        Yref = reference(name, outs, *data)
        shared_opts = (False,) if separate(name) else (False, True)
        res = {}
        for timing, pin in (("ideal", False), ("ideal", True), ("rtl", False)):
            for shared in shared_opts:
                key = f"{timing}{'+pinned' if pin else ''}/shared_{'on' if shared else 'off'}"
                rows = {pr: run(name, outs, data, shared, pr, timing, pin) for pr in PRED}
                off = rows["off"]
                for pr, r in rows.items():
                    Y = r.pop("_Y")
                    if pr == "off":
                        err = float(np.linalg.norm(Y - Yref) / np.linalg.norm(Yref))
                        if err > 1e-5:
                            raise RuntimeError(f"{name} {key}: kernel result wrong (rel err {err:.2e})")
                        off["rel_err_vs_float64"] = err
                        Yoff = Y
                    elif not np.array_equal(Y, Yoff):
                        raise RuntimeError(f"{name} {key} {pr}: result differs from predictor off")
                for pr, r in rows.items():
                    r["cycles_saved_vs_off"] = off["cycles"] - r["cycles"]
                    r["cycles_saved_pct"] = 100.0 * (off["cycles"] - r["cycles"]) / off["cycles"]
                    r["energy_saved_pct"] = 100.0 * (off["energy_uj"] - r["energy_uj"]) / off["energy_uj"]
                    r["bankB_miss_coverage"] = ((off["bankB_misses"] - r["bankB_misses"]) / off["bankB_misses"]
                                                if off["bankB_misses"] else None)
                res[key] = rows
                print(f"  {name:<16} {key:<24} off {off['cycles']:>8,}  " + "  ".join(
                    f"{pr} {r['cycles_saved_pct']:+6.2f}% (pf {r['prefetch_issued']:,}, "
                    f"acc {('%.2f' % r['prefetch_accuracy']) if r['prefetch_accuracy'] is not None else '-'})"
                    for pr, r in rows.items() if pr != "off"), file=sys.stderr)
        results[name] = res
    # verdict helpers
    best = []
    for name, res in results.items():
        for key, rows in res.items():
            for pr, r in rows.items():
                if pr != "off":
                    best.append((r["cycles_saved_pct"], name, key, pr, r["energy_saved_pct"]))
    best.sort(reverse=True)
    h1 = sim_hash()
    data_out = {
        "description": "Scale Predictor on/off under irregular scale-access patterns "
                       "(scripts/predictor_irregular.py). Hand-written gather kernels in the existing "
                       "ISA, simulator. Energy: event-model estimate, leakage scaled by enabled "
                       "sub-unit area (predictor 25.29 kGE).",
        "problem": {"M": M, "outputs": NOUT, "k_blocks": NKB, "format": f"{FMT} k={KBLK}",
                    "record_bytes": RB, "chunk": CH, "seed": SEED},
        "predictor_area_kge": AREA_PRED, "core_area_kge": AREA_KGE_CORE,
        "predictor_settings": {k: v for k, v in PRED.items()},
        "sim_source_md5_start": h0, "sim_source_md5_end": h1,
        "sim_source_changed_during_run": h0 != h1,
        "runtime_s": round(time.time() - t0, 1),
        "top_savings": [{"cycles_saved_pct": c, "pattern": n, "setting": k, "predictor": p,
                         "energy_saved_pct": e} for c, n, k, p, e in best[:10]],
        "worst": [{"cycles_saved_pct": c, "pattern": n, "setting": k, "predictor": p,
                   "energy_saved_pct": e} for c, n, k, p, e in best[-5:]],
        "best_by_setting": {k: max(((c, n, p, e) for c, n, kk, p, e in best if kk == k), default=None)
                            for k in sorted({b[2] for b in best})},
        "patterns": results,
    }
    PNR.mkdir(parents=True, exist_ok=True)
    out = PNR / "predictor_irregular.json"
    out.write_text(json.dumps(data_out, indent=2) + "\n", encoding="utf-8")
    print(f"Saved {out}")
    if h0 != h1:
        print("WARNING: simulator sources changed during the run; rerun.", file=sys.stderr)


if __name__ == "__main__":
    main()
