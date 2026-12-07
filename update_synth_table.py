"""Superseded by clean_synth_table.py.

The old parser in this file added up every statistics block in a Yosys log, which counted
the same cells 3-4 times. It now runs clean_synth_table.py, which reads only the final
hierarchy total.
"""
import runpy
from pathlib import Path

runpy.run_path(str(Path(__file__).with_name("clean_synth_table.py")), run_name="__main__")
