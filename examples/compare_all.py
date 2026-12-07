"""Ablation study on all three workload classes of the figure (Transformer/LLM, CNN/Vision,
other DNNs): baseline -> + scale cache -> + predictor -> + shared scale fetch -> + sparsity ->
full SCALE-RV with adaptive precision.

    python examples/compare_all.py [transformer cnn mlp] [--target performance|balanced|accuracy]
"""
import os
import sys
import time

sys.path.insert(0, os.path.join(os.path.dirname(__file__), ".."))

from scalerv import report  # noqa: E402
from scalerv.compiler import run_ablation  # noqa: E402
from scalerv.workloads import get_workload  # noqa: E402

args = sys.argv[1:]
target = "balanced"
if "--target" in args:
    i = args.index("--target")
    target = args[i + 1]
    del args[i:i + 2]
names = args or ["transformer", "cnn", "mlp"]
for name in names:
    wl = get_workload(name)
    t0 = time.time()
    _, results = run_ablation(wl, wl.sample_inputs(1, seed=1), wl.sample_inputs(2, seed=7), target)
    print(f"\n######## {wl.name}  target={target}  ({time.time() - t0:.0f} s)\n")
    print(report.ablation_report(results))
