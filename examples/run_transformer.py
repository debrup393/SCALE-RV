"""End-to-end flow of the architecture figure on the Transformer / LLM workload.

AI Workload -> Compiler/Runtime (Model Analysis, Precision Selection, Scale Management,
Code Generation) -> SCALE-RV processor -> Memory hierarchy -> Output report.

    python examples/run_transformer.py
"""
import os
import sys

sys.path.insert(0, os.path.join(os.path.dirname(__file__), ".."))

from scalerv import report  # noqa: E402
from scalerv.compiler import SCALERVRuntime  # noqa: E402
from scalerv.compiler.codegen import generate_gemm  # noqa: E402
from scalerv.workloads import TinyTransformer  # noqa: E402

wl = TinyTransformer(d_model=128, n_heads=4, d_ff=512, n_layers=1, seq=16)
calib = wl.sample_inputs(2, seed=7)          # calibration sequences for model analysis
x = wl.sample_inputs(1, seed=1)              # inference input

rt = SCALERVRuntime()
compiled = rt.compile(wl, calib, target="balanced")
print(report.analysis_report(compiled.profile), "\n")
print(report.precision_report(compiled), "\n")

# peek at the generated code of one layer
lp = compiled.profile.by_name()["blk0.ffn.up"]
prec = compiled.precisions[lp.name]
from scalerv.compiler.scale_mgmt import plan_scales  # noqa: E402

plan = plan_scales(lp.M, lp.K, lp.N, prec, rt.cfg, True)
asm = generate_gemm(lp.name, lp.M, lp.K, lp.N, prec, plan, 0x1000000, 0x100000, 0x1800000)
print("Generated SCALE-RV code (first 40 lines of blk0.ffn.up):")
print("\n".join(asm.splitlines()[:40]), "\n   ...\n")

logits, rep = rt.run(compiled, x)
print(report.inference_report(rep))
print("\nScale cache after inference:\n" + rt.proc.scale_unit.cache.format_table())
