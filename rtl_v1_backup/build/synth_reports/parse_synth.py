"""Superseded by clean_synth_table.py at the repository root.

The old parser here summed every statistics block in a log and counted the same cells 3-4 times.
It now runs clean_synth_table.py, which reads only the final `stat` hierarchy total.
"""
import runpy
from pathlib import Path

runpy.run_path(str(Path(__file__).resolve().parents[3] / "clean_synth_table.py"), run_name="__main__")
