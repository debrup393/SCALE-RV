"""SCALE-RV: A Scale-Aware RISC-V Vector Architecture for Adaptive Microscaling AI Inference.

Scale Caching + Adaptive Precision + Efficient Vector Execution
"""
from .config import CacheConfig, SCALERVConfig  # noqa: F401
from .core.processor import SCALERVProcessor  # noqa: F401
from .energy import EnergyParams, compute_energy  # noqa: F401
from .isa import assemble, decode, disasm  # noqa: F401
from .memory import MemoryHierarchy  # noqa: F401

__version__ = "1.0.0"
