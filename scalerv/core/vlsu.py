"""Vector Load/Store Unit.

* MX Block Load (k = 8/16/32): reads one [Scale][MX Block] record from the MX-aware L1.  When
  Shared Scale Fetch is enabled the scale byte is read in the *same* access and forwarded to
  the Scale-Aware Unit (so a later SCALE_LOAD hits).
* Shared Scale Fetch: scale-only (sector) fetch used by the Scale-Aware Unit on a miss or
  for a prefetch.
* FP32 vector load/store for accumulators, MX block store for re-quantised outputs.
"""
from __future__ import annotations

from collections import Counter

import numpy as np

from ..memory.hierarchy import MemoryHierarchy
from ..mx.formats import FORMAT_BY_CODE, ElemFormat, block_bytes, record_size

TAGGED_HEADER = 2          # [fmt tag][E8M0 scale] in front of a self-describing (Full-Lane) record


class VectorLoadStoreUnit:
    def __init__(self, mem: MemoryHierarchy, ev: Counter):
        self.mem = mem
        self.ev = ev

    def mx_block_load(self, rec_addr: int, fmt: ElemFormat, k: int, with_scale: bool):
        """-> (scale or None, packed uint8 array, latency)"""
        R = record_size(fmt, k)
        self.ev["vlsu_mx_load"] += 1
        if with_scale:
            data, lat = self.mem.read(rec_addr, R, "mx")
            self.ev["vlsu_shared_scale"] += 1
            return data[0], np.frombuffer(data[1:], dtype=np.uint8), lat
        data, lat = self.mem.read(rec_addr + 1, R - 1, "mx")
        return None, np.frombuffer(data, dtype=np.uint8), lat

    def mx_tagged_load(self, rec_addr: int, k: int):
        """Self-describing record [tag][scale][block] (Full-Lane mixed-format tensors).

        The tag selects the element format, so the record size is only known once the tag byte
        has arrived: the access is modelled as one read of the actual record plus one cycle of
        tag decode.  -> (fmt, scale, packed uint8 array, record bytes, latency)"""
        tag = self.mem.host_read(rec_addr, 1)[0]
        fmt = FORMAT_BY_CODE.get(tag & 3)
        if fmt is None:
            raise RuntimeError(f"VMX_LDX: bad format tag 0x{tag:02x} at 0x{rec_addr:x}")
        size = TAGGED_HEADER + block_bytes(fmt, k)
        data, lat = self.mem.read(rec_addr, size, "mx")
        self.ev["vlsu_mx_load"] += 1
        self.ev["vlsu_tagged_load"] += 1
        return fmt, data[1], np.frombuffer(data[2:], dtype=np.uint8), size, lat + 1

    def shared_scale_fetch(self, addr: int, prefetch: bool = False):
        data, lat = self.mem.read(addr, 1, "scale_pf" if prefetch else "scale", sector_only=True)
        self.ev["vlsu_scale_prefetch" if prefetch else "vlsu_scale_fetch"] += 1
        return data[0], lat

    def mx_block_store(self, addr: int, packed: bytes) -> int:
        self.ev["vlsu_mx_store"] += 1
        return self.mem.write(addr, packed, "mx")

    def scale_store(self, addr: int, value: int) -> int:
        self.ev["vlsu_scale_store"] += 1
        return self.mem.write(addr, bytes([value & 0xFF]), "scale")

    def f32_load(self, addr: int, lanes: int):
        data, lat = self.mem.read(addr, 4 * lanes, "f32")
        self.ev["vlsu_f32_load"] += 1
        return np.frombuffer(data, dtype=np.float32).copy(), lat

    def f32_store(self, addr: int, vals: np.ndarray) -> int:
        self.ev["vlsu_f32_store"] += 1
        return self.mem.write(addr, np.asarray(vals, dtype=np.float32).tobytes(), "f32")
