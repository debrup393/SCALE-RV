"""MX-aware memory hierarchy: DRAM (MX compressed data) -> L2 cache / scratchpad -> L1 (MX-aware).

Data is held functionally in DRAM; the caches are timing/traffic models (tags, LRU, dirty bits,
sector valid bits).  Every MX tensor lives in the record layout [Scale][MX Block][Scale]...

MX-awareness of L1:
  * sectored lines (8 B sectors): a scale-only fetch (Scale-Aware Unit miss / prefetch) fills a
    single sector instead of a full 64 B line;
  * MX regions registered by the runtime let the hierarchy attribute traffic to scale bytes vs
    element bytes (reported in the statistics).
L2 scratchpad mode: address ranges can be pinned (preloaded once, never evicted) - used to keep
MX weights on-chip across inference requests.
"""
from __future__ import annotations

from collections import Counter

from ..config import CacheConfig, SCALERVConfig


class DRAM:
    name = "DRAM"

    def __init__(self, size: int, latency: int, bytes_per_cycle: int):
        self.data = bytearray(size)
        self.size = size
        self.latency = latency
        self.bpc = bytes_per_cycle
        self.bytes_read = 0
        self.bytes_written = 0

    # timing / traffic interface used by the next-upper cache level
    def fill(self, addr: int, nbytes: int) -> int:
        self.bytes_read += nbytes
        return self.latency + -(-nbytes // self.bpc)

    def writeback(self, addr: int, nbytes: int) -> None:
        self.bytes_written += nbytes

    # functional interface
    def _chk(self, addr, n):
        if addr < 0 or addr + n > self.size:
            raise MemoryError(f"DRAM access out of range: 0x{addr:x}+{n}")

    def read(self, addr: int, n: int) -> bytes:
        self._chk(addr, n)
        return bytes(self.data[addr:addr + n])

    def write(self, addr: int, data) -> None:
        data = bytes(data)
        self._chk(addr, len(data))
        self.data[addr:addr + len(data)] = data

    def reset_stats(self):
        self.bytes_read = self.bytes_written = 0


class _Line:
    __slots__ = ("sectors", "dirty", "lru", "pinned")

    def __init__(self):
        self.sectors = 0
        self.dirty = False
        self.lru = 0
        self.pinned = False


class Cache:
    """Set-associative, write-back / write-allocate, LRU, optionally sectored."""

    def __init__(self, name: str, cfg: CacheConfig, nxt):
        self.name = name
        self.cfg = cfg
        self.nxt = nxt
        self.L = cfg.line
        self.assoc = cfg.assoc
        self.nsets = cfg.size // (cfg.line * cfg.assoc)
        self.latency = cfg.latency
        self.sec = cfg.sector if cfg.sector else cfg.line
        self.nsec = self.L // self.sec
        self.full = (1 << self.nsec) - 1
        self.sets = [dict() for _ in range(self.nsets)]
        self.stamp = 0
        self.hits = self.misses = 0
        self.bytes_accessed = 0
        self.fill_bytes = 0
        self.evictions = self.writebacks = 0

    def reset_stats(self):
        self.hits = self.misses = self.bytes_accessed = self.fill_bytes = 0
        self.evictions = self.writebacks = 0

    # ------------------------------------------------------------------
    def access(self, addr: int, n: int, write: bool = False, sector_only: bool = False) -> int:
        L = self.L
        first, last = addr // L, (addr + n - 1) // L
        lat = 0
        for la in range(first, last + 1):
            lo = max(addr, la * L)
            hi = min(addr + n, (la + 1) * L)
            lat = max(lat, self._access_line(la, lo, hi, write, sector_only))
        return lat

    def fill(self, addr: int, nbytes: int) -> int:          # called by the upper level on a miss
        return self.access(addr, nbytes)

    def writeback(self, addr: int, nbytes: int) -> None:    # dirty eviction from the upper level
        self.access(addr, nbytes, write=True)

    def _mask(self, la, lo, hi):
        base = la * self.L
        s0 = (lo - base) // self.sec
        s1 = (hi - 1 - base) // self.sec
        return ((1 << (s1 - s0 + 1)) - 1) << s0, s0

    def _access_line(self, la, lo, hi, write, sector_only):
        s = self.sets[la % self.nsets]
        tag = la // self.nsets
        self.stamp += 1
        self.bytes_accessed += hi - lo
        need, s0 = self._mask(la, lo, hi)
        line = s.get(tag)
        if line is not None and (line.sectors & need) == need:
            self.hits += 1
            line.lru = self.stamp
            line.dirty |= write
            return self.latency
        self.misses += 1
        if line is None:
            line = self._allocate(s, la)
            if line is None:                         # set full of pinned lines -> bypass
                return self.latency + self.nxt.fill(la * self.L, hi - lo)
            s[tag] = line
        if sector_only and self.nsec > 1:
            fill_mask = need & ~line.sectors
        else:
            fill_mask = self.full & ~line.sectors
        nbytes = bin(fill_mask).count("1") * self.sec
        first_sec = (fill_mask & -fill_mask).bit_length() - 1
        self.fill_bytes += nbytes
        lat = self.latency + self.nxt.fill(la * self.L + first_sec * self.sec, nbytes)
        line.sectors |= fill_mask
        line.lru = self.stamp
        line.dirty |= write
        return lat

    def _allocate(self, s: dict, la: int):
        if len(s) >= self.assoc:
            victims = [(ln.lru, t) for t, ln in s.items() if not ln.pinned]
            if not victims:
                return None
            _, vt = min(victims)
            v = s.pop(vt)
            self.evictions += 1
            if v.dirty:
                self.writebacks += 1
                v_la = vt * self.nsets + (la % self.nsets)
                self.nxt.writeback(v_la * self.L, bin(v.sectors).count("1") * self.sec)
        return _Line()

    # ------------------------------------------------------------------
    def pin(self, addr: int, n: int) -> int:
        """Preload and pin [addr, addr+n) (scratchpad mode). Returns bytes pinned."""
        pinned = 0
        for la in range(addr // self.L, (addr + n - 1) // self.L + 1):
            s = self.sets[la % self.nsets]
            tag = la // self.nsets
            line = s.get(tag)
            if line is None:
                line = self._allocate(s, la)
                if line is None:
                    continue
                s[tag] = line
            if line.sectors != self.full:
                self.nxt.fill(la * self.L, (self.nsec - bin(line.sectors).count("1")) * self.sec)
                line.sectors = self.full
            line.pinned = True
            pinned += self.L
        return pinned

    def unpin_all(self):
        for s in self.sets:
            for ln in s.values():
                ln.pinned = False

    def invalidate_range(self, addr: int, n: int, keep_pinned=True):
        if n <= 0:
            return
        for la in range(addr // self.L, (addr + n - 1) // self.L + 1):
            s = self.sets[la % self.nsets]
            tag = la // self.nsets
            ln = s.get(tag)
            if ln is not None and not (keep_pinned and ln.pinned):
                del s[tag]

    def invalidate_all(self):
        for s in self.sets:
            for t in [t for t, ln in s.items() if not ln.pinned]:
                del s[t]

    @property
    def hit_rate(self) -> float:
        tot = self.hits + self.misses
        return self.hits / tot if tot else 0.0


class MemoryHierarchy:
    def __init__(self, cfg: SCALERVConfig):
        self.cfg = cfg
        self.dram = DRAM(cfg.dram_size, cfg.dram_latency, cfg.dram_bytes_per_cycle)
        self.l2 = Cache("L2", cfg.l2, self.dram)
        self.l1 = Cache("L1", cfg.l1, self.l2)
        self.kind_bytes = Counter()          # MX-aware attribution: scale / mx / f32 / scalar ...
        self.mx_regions = []                 # (lo, hi, fmt, k, name)
        self.pinned_bytes = 0
        self.snoopers = []                   # callbacks(addr, n) for coherence (scale cache)

    # ---------------- processor-side (timed) ----------------
    def read(self, addr: int, n: int, kind: str = "scalar", sector_only: bool = False):
        lat = self.l1.access(addr, n, False, sector_only)
        self.kind_bytes[kind] += n
        return self.dram.read(addr, n), lat

    def write(self, addr: int, data, kind: str = "scalar") -> int:
        data = bytes(data)
        lat = self.l1.access(addr, len(data), True)
        self.kind_bytes[kind + "_wr"] += len(data)
        self.dram.write(addr, data)
        return 1                              # write buffer: store retires in one cycle

    # ---------------- host / runtime side (untimed DMA) ----------------
    def host_write(self, addr: int, data) -> None:
        data = bytes(data)
        self.dram.write(addr, data)
        self.l1.invalidate_range(addr, len(data))
        self.l2.invalidate_range(addr, len(data))
        for cb in self.snoopers:
            cb(addr, len(data))

    def host_read(self, addr: int, n: int) -> bytes:
        return self.dram.read(addr, n)

    def register_mx_region(self, lo: int, hi: int, fmt, k: int, name: str = ""):
        self.mx_regions = [r for r in self.mx_regions if r[1] <= lo or r[0] >= hi]
        self.mx_regions.append((lo, hi, fmt, k, name))

    def pin_l2(self, addr: int, n: int) -> bool:
        if self.pinned_bytes + n > self.cfg.l2_scratchpad_bytes:
            return False
        self.pinned_bytes += self.l2.pin(addr, n)
        return True

    def unpin_all(self):
        self.l2.unpin_all()
        self.pinned_bytes = 0

    def snapshot(self) -> dict:
        return {
            "l1_hits": self.l1.hits, "l1_misses": self.l1.misses, "l1_bytes": self.l1.bytes_accessed,
            "l2_hits": self.l2.hits, "l2_misses": self.l2.misses, "l2_bytes": self.l2.bytes_accessed,
            "dram_rd_bytes": self.dram.bytes_read, "dram_wr_bytes": self.dram.bytes_written,
            **{f"bytes_{k}": v for k, v in self.kind_bytes.items()},
        }
