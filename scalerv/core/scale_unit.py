"""Scale-Aware Unit: Scale Cache + Scale Predictor + Scale Management.

Scale Cache
    Two banks with one row per index -> | Index | Scale A | Scale B | Valid |
    * bank A holds operand-A (activation) shared scales, bank B operand-B (weight) scales;
    * fully associative per bank (tag = byte address of the scale in the MX record layout),
      8-bit E8M0 payload, valid bit, LRU replacement;
    * a *busy* bit protects an entry between the SCALE_LOAD that returned its index and the
      VMXDOTP that consumes it (so prefetches can never evict an in-flight scale);
    * every entry remembers when its data arrives (``ready``) so late prefetches are modelled.

Scale Predictor
    Access History  -> per-bank stride detector (last address, stride, 2-bit confidence),
                       optionally seeded by SCALE_PRED stride hints from the compiler.
    Reuse Prediction-> "heuristic": 2-bit saturating counters indexed by a hash of the 4 KiB
                       region (learns per tensor whether scales get reused before eviction);
                       "ml": hashed perceptron over (region, prefetched?, bank) features.
                       After its consuming VMXDOTP, an entry predicted dead is demoted to
                       the LRU position (dead-block demotion), protecting live scales.
    Prefetch & Cache-> on every demand access, the next ``depth`` scale addresses along a
                       confident stride are fetched (sector fills) and installed.

Scale Management
    load_update()   - fill / update an entry (demand miss, prefetch, VLSU shared fetch,
                      SCALE_STORE write-update)
    broadcast()     - read the (Scale A, Scale B) pair of an index and send it to the
                      VMXDOTP execution unit
    evict_replace() - LRU victim selection + training of the reuse predictor on eviction
"""
from __future__ import annotations

from collections import Counter

from ..config import SCALERVConfig

BANK_A, BANK_B = 0, 1


class ScaleEntry:
    __slots__ = ("index", "tag", "scale", "valid", "lru", "ready", "busy", "uses", "prefetched")

    def __init__(self, index: int):
        self.index = index
        self.tag = -1
        self.scale = 0
        self.valid = False
        self.lru = 0
        self.ready = 0
        self.busy = False
        self.uses = 0            # demand accesses (SCALE_LOADs) served by this entry
        self.prefetched = False


class ScaleCacheBank:
    def __init__(self, name: str, n: int):
        self.name = name
        self.entries = [ScaleEntry(i) for i in range(n)]
        self.tags: dict[int, int] = {}
        self.stamp = 0

    def lookup(self, tag: int):
        i = self.tags.get(tag)
        return None if i is None else self.entries[i]

    def touch(self, e: ScaleEntry):
        self.stamp += 1
        e.lru = self.stamp

    def victim(self):
        for e in self.entries:
            if not e.valid:
                return e, False
        cands = [e for e in self.entries if not e.busy]
        if not cands:                      # all busy: override protection (counted as an event)
            return min(self.entries, key=lambda e: e.lru), True
        return min(cands, key=lambda e: e.lru), False

    def install(self, tag, scale, ready, prefetched=False, uses=0):
        e, forced = self.victim()
        evicted = (e.tag, e.prefetched, e.uses) if e.valid else None
        if e.valid:
            self.tags.pop(e.tag, None)
        e.tag, e.scale, e.valid, e.ready = tag, scale & 0xFF, True, ready
        e.busy, e.uses, e.prefetched = False, uses, prefetched
        self.tags[tag] = e.index
        self.touch(e)
        return e, evicted, forced

    def demote(self, e: ScaleEntry):
        others = [x.lru for x in self.entries if x.valid and x is not e]
        e.lru = (min(others) - 1) if others else 0

    def invalidate_entry(self, e: ScaleEntry):
        if e.valid:
            self.tags.pop(e.tag, None)
        e.valid, e.busy, e.tag = False, False, -1

    def invalidate_all(self):
        for e in self.entries:
            self.invalidate_entry(e)

    def invalidate_range(self, lo: int, hi: int):
        for e in self.entries:
            if e.valid and lo <= e.tag < hi:
                self.invalidate_entry(e)


class ScaleCache:
    def __init__(self, n: int):
        self.n = n
        self.banks = (ScaleCacheBank("A", n), ScaleCacheBank("B", n))

    def table(self):
        """Rows exactly as in the architecture figure: (Index, Scale A, Scale B, Valid)."""
        rows = []
        for i in range(self.n):
            a, b = self.banks[0].entries[i], self.banks[1].entries[i]
            rows.append({"index": i,
                         "scale_a": a.scale if a.valid else None,
                         "scale_b": b.scale if b.valid else None,
                         "valid_a": a.valid, "valid_b": b.valid,
                         "tag_a": a.tag if a.valid else None, "tag_b": b.tag if b.valid else None})
        return rows

    def format_table(self) -> str:
        out = ["Index | Scale A       | Scale B       | Valid",
               "------+---------------+---------------+------"]
        for r in self.table():
            sa = f"0x{r['scale_a']:02x} (2^{r['scale_a'] - 127:+d})" if r["scale_a"] is not None else "-"
            sb = f"0x{r['scale_b']:02x} (2^{r['scale_b'] - 127:+d})" if r["scale_b"] is not None else "-"
            v = ("A" if r["valid_a"] else ".") + ("B" if r["valid_b"] else ".")
            out.append(f"{r['index']:5d} | {sa:13s} | {sb:13s} | {v}")
        return "\n".join(out)


# --------------------------------------------------------------------------------------------
# Scale Predictor
# --------------------------------------------------------------------------------------------
class StrideDetector:
    """Access-history entry: last address, stride, 2-bit confidence (optionally hinted)."""
    __slots__ = ("last", "stride", "conf", "hint")

    def __init__(self):
        self.last, self.stride, self.conf, self.hint = None, 0, 0, 0

    def reset(self):
        self.last, self.stride, self.conf = None, self.hint, 3 if self.hint else 0

    def observe(self, addr: int):
        if self.last is not None:
            d = addr - self.last
            if self.hint:
                self.stride, self.conf = self.hint, 3
            elif d == self.stride and d != 0:
                self.conf = min(self.conf + 1, 3)
            else:
                self.conf = max(self.conf - 1, 0)
                if self.conf == 0:
                    self.stride = d
        self.last = addr

    def candidates(self, addr: int, depth: int):
        if self.conf >= 2 and self.stride:
            return [addr + self.stride * i for i in range(1, depth + 1)]
        return []


class ReusePredictor:
    def __init__(self, mode: str = "heuristic", table_bits: int = 8):
        if mode not in ("heuristic", "ml"):
            raise ValueError("predictor_mode must be 'heuristic' or 'ml'")
        self.mode = mode
        self.T = 1 << table_bits
        self.reset()

    def reset(self):
        self.ctr = [[2] * self.T for _ in range(2)]                      # heuristic
        self.w_region = [[0] * self.T for _ in range(2)]                  # perceptron
        self.w_pf = [[0, 0] for _ in range(2)]
        self.w_bias = [0, 0]
        self.theta = 6

    def _h(self, addr: int) -> int:
        r = addr >> 12
        return (r ^ (r >> 8) ^ (r >> 16)) & (self.T - 1)

    def _y(self, bank, addr, pf):
        return self.w_region[bank][self._h(addr)] + self.w_pf[bank][int(pf)] + self.w_bias[bank]

    def predict(self, bank: int, addr: int, prefetched: bool) -> bool:
        if self.mode == "heuristic":
            return self.ctr[bank][self._h(addr)] >= 2
        return self._y(bank, addr, prefetched) >= 0

    def train(self, bank: int, addr: int, prefetched: bool, reused: bool):
        if self.mode == "heuristic":
            i = self._h(addr)
            c = self.ctr[bank][i]
            self.ctr[bank][i] = min(c + 1, 3) if reused else max(c - 1, 0)
            return
        y = self._y(bank, addr, prefetched)
        if (y >= 0) != reused or abs(y) <= self.theta:
            d = 1 if reused else -1
            clamp = lambda v: max(-32, min(31, v + d))  # noqa: E731
            i = self._h(addr)
            self.w_region[bank][i] = clamp(self.w_region[bank][i])
            self.w_pf[bank][int(prefetched)] = clamp(self.w_pf[bank][int(prefetched)])
            self.w_bias[bank] = clamp(self.w_bias[bank])


class ScalePredictor:
    def __init__(self, cfg: SCALERVConfig, ev: Counter):
        self.enabled = cfg.enable_predictor
        self.ev = ev
        self.history = (StrideDetector(), StrideDetector())
        self.reuse = ReusePredictor(cfg.predictor_mode)
        self.prefetch_en = [True, True]
        self.depth = cfg.prefetch_depth

    def configure(self, stride_a: int, stride_b: int, flags: int):
        """SCALE_PRED: stride hints (0 = learn) and flags (see ISA)."""
        self.prefetch_en = [bool(flags & 1), bool(flags & 2)]
        mode = "ml" if flags & 4 else "heuristic"
        if mode != self.reuse.mode:
            self.reuse = ReusePredictor(mode)
        if flags & 8:
            self.reuse.reset()
        depth = (flags >> 4) & 7
        if depth:
            self.depth = depth
        for h, s in zip(self.history, (stride_a, stride_b)):
            h.hint = s
            h.reset()

    def access(self, bank: int, addr: int):
        """Record a demand access; return prefetch candidates."""
        if not self.enabled:
            return []
        self.ev["predictor_ops"] += 1
        h = self.history[bank]
        h.observe(addr)
        return h.candidates(addr, self.depth) if self.prefetch_en[bank] else []

    def predict_reuse(self, bank: int, addr: int, prefetched: bool) -> bool:
        if not self.enabled:
            return True
        self.ev["predictor_ops"] += 1
        return self.reuse.predict(bank, addr, prefetched)

    def train(self, bank: int, addr: int, prefetched: bool, reused: bool):
        if self.enabled:
            self.ev["predictor_ops"] += 1
            self.reuse.train(bank, addr, prefetched, reused)


# --------------------------------------------------------------------------------------------
# Scale-Aware Unit (cache + predictor + management)
# --------------------------------------------------------------------------------------------
class ScaleAwareUnit:
    def __init__(self, cfg: SCALERVConfig, vlsu, ev: Counter):
        self.cfg = cfg
        self.enabled = cfg.enable_scale_cache
        self.cache = ScaleCache(cfg.scale_cache_entries if self.enabled else 2)
        self.predictor = ScalePredictor(cfg, ev)
        self.vlsu = vlsu
        self.ev = ev
        self.mem_limit = vlsu.mem.dram.size
        vlsu.mem.snoopers.append(self.invalidate_range)      # coherence with DMA writes

    # ---------------- Scale Management ----------------
    def load_update(self, bank: int, tag: int, scale: int, ready: int, prefetched: bool = False,
                    uses: int = 0):
        b = self.cache.banks[bank]
        e = b.lookup(tag) if self.enabled else None
        if e is not None:                                  # update in place
            e.scale, e.ready = scale & 0xFF, min(e.ready, ready)
            self.ev["scache_write"] += 1
            return e
        e, evicted, forced = b.install(tag, scale, ready, prefetched=prefetched, uses=uses)
        self.ev["scache_write"] += 1
        if forced:
            self.ev["scache_busy_override"] += 1
        if evicted is not None:
            self.evict_replace(bank, evicted)
        return e

    def evict_replace(self, bank: int, evicted):
        tag, prefetched, uses = evicted
        self.ev["scache_evict"] += 1
        if prefetched and uses == 0:
            self.ev["scache_useless_prefetch"] += 1
        self.predictor.train(bank, tag, prefetched, uses >= 2)

    def broadcast(self, packed_idx: int):
        """Send (Scale A, Scale B) of the indexed entries to the vector core."""
        ia, ib = packed_idx & 0xFF, (packed_idx >> 8) & 0xFF
        banks = self.cache.banks
        ea, eb = banks[0].entries[ia], banks[1].entries[ib]
        if not (ea.valid and eb.valid):
            raise RuntimeError(f"VMXDOTP used an invalid scale-cache index pair ({ia},{ib})")
        ea.busy = eb.busy = False
        self.ev["scache_read"] += 2
        self.ev["scale_broadcast"] += 1
        if self.enabled and self.predictor.enabled:          # dead-block demotion
            for bank, e in ((0, ea), (1, eb)):
                if not self.predictor.predict_reuse(bank, e.tag, e.prefetched):
                    banks[bank].demote(e)
                    self.ev["scache_demote"] += 1
        return ea.scale, eb.scale

    # ---------------- ISA operations ----------------
    def _demand(self, bank: int, addr: int, now: int):
        b = self.cache.banks[bank]
        self.ev["scale_access"] += 1
        if self.enabled:
            self.ev["scache_read"] += 1
            e = b.lookup(addr)
            if e is not None:
                self.ev["scache_hit"] += 1
                self.ev[f"scache_hit_{b.name}"] += 1
                if e.ready > now + 1:
                    self.ev["scache_late_fill"] += 1
                e.uses += 1
                b.touch(e)
                e.busy = True
                ready = max(now + 1, e.ready)
            else:
                self.ev["scache_miss"] += 1
                self.ev[f"scache_miss_{b.name}"] += 1
                scale, lat = self.vlsu.shared_scale_fetch(addr)
                e = self.load_update(bank, addr, scale, now + lat, uses=1)
                e.busy = True
                ready = now + lat
            for p in self.predictor.access(bank, addr):
                if 0 <= p < self.mem_limit and b.lookup(p) is None:
                    scale, lat = self.vlsu.shared_scale_fetch(p, prefetch=True)
                    self.load_update(bank, p, scale, now + lat, prefetched=True)
                    self.ev["scale_prefetch"] += 1
        else:                                    # no scale cache: always fetch from memory
            self.ev["scache_miss"] += 1
            scale, lat = self.vlsu.shared_scale_fetch(addr)
            e, _, _ = b.install(addr, scale, now + lat, uses=1)
            e.busy = True
            ready = now + lat
        return e.index, ready

    def scale_load(self, addr_a: int, addr_b: int, now: int):
        ia, ra = self._demand(BANK_A, addr_a, now)
        ib, rb = self._demand(BANK_B, addr_b, now)
        return (ib << 8) | ia, max(ra, rb)

    def shared_fetch_fill(self, bank: int, addr: int, scale: int, ready: int):
        """Scale delivered by the VLSU together with an MX block load."""
        if not self.enabled:
            return
        self.ev["scale_shared_fill"] += 1
        self.load_update(bank, addr, scale, ready)

    def scale_store(self, addr: int, value: int, now: int) -> int:
        lat = self.vlsu.scale_store(addr, value)
        if self.enabled:
            self.cache.banks[1].invalidate_range(addr, addr + 1)
            self.load_update(BANK_A, addr, value, now + 1)      # write-update / allocate
        return lat

    def configure(self, stride_a: int, stride_b: int, flags: int):
        self.predictor.configure(stride_a, stride_b, flags)

    def invalidate_all(self):
        for b in self.cache.banks:
            b.invalidate_all()
        for h in self.predictor.history:
            h.reset()

    def invalidate_range(self, lo: int, n: int):
        for b in self.cache.banks:
            b.invalidate_range(lo, lo + n)
