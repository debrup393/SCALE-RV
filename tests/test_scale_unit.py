from collections import Counter

import pytest

from scalerv.config import SCALERVConfig
from scalerv.core.scale_unit import BANK_A, BANK_B, ScaleAwareUnit, ScaleCacheBank, StrideDetector, ReusePredictor
from scalerv.core.vlsu import VectorLoadStoreUnit
from scalerv.memory import MemoryHierarchy


def make(**kw):
    cfg = SCALERVConfig().with_(**kw)
    mem = MemoryHierarchy(cfg)
    ev = Counter()
    mem.host_write(0x1000, bytes(range(256)))
    return ScaleAwareUnit(cfg, VectorLoadStoreUnit(mem, ev), ev), ev, mem


def test_bank_lru_replacement():
    b = ScaleCacheBank("A", 4)
    for t in range(4):
        b.install(100 + t, t, 0)
    b.touch(b.lookup(100))                    # 100 becomes MRU -> 101 is LRU
    _, evicted, _ = b.install(200, 9, 0)
    assert evicted[0] == 101 and b.lookup(101) is None and b.lookup(100) is not None


def test_busy_entries_are_protected():
    b = ScaleCacheBank("A", 2)
    e0, _, _ = b.install(1, 1, 0)
    e0.busy = True
    b.install(2, 2, 0)
    b.install(3, 3, 0)                         # must evict 2, not busy 1
    assert b.lookup(1) is not None and b.lookup(2) is None


def test_scale_load_hit_miss_and_values():
    su, ev, _ = make(enable_predictor=False)
    idx, ready = su.scale_load(0x1005, 0x1010, now=0)
    assert ev["scache_miss"] == 2 and ready > 1
    assert su.broadcast(idx) == (0x05, 0x10)
    idx2, ready2 = su.scale_load(0x1005, 0x1011, now=1000)
    assert ev["scache_hit"] == 1 and ev["scache_miss"] == 3
    assert su.broadcast(idx2) == (0x05, 0x11)


def test_disabled_cache_always_misses():
    su, ev, _ = make(enable_scale_cache=False, enable_predictor=False)
    for _ in range(3):
        su.broadcast(su.scale_load(0x1005, 0x1006, 0)[0])
    assert ev["scache_hit"] == 0 and ev["scache_miss"] == 6


def test_stride_prefetch_turns_misses_into_hits():
    su, ev, _ = make(enable_shared_scale_fetch=False)
    su.configure(0, 17, 0x2)                   # bank-B stride hint = 17 B records
    now = 0
    for i in range(12):
        idx, ready = su.scale_load(0x1000, 0x1000 + 17 * i, now)
        su.broadcast(idx)
        now = ready + 50
    assert ev["scale_prefetch"] > 0
    assert ev["scache_miss_B"] <= 2 and ev["scache_hit_B"] >= 10


def test_stride_detector_learns():
    s = StrideDetector()
    for a in range(0, 200, 33):
        s.observe(a)
    assert s.stride == 33 and s.candidates(198, 2) == [231, 264]


@pytest.mark.parametrize("mode", ["heuristic", "ml"])
def test_reuse_predictor_learns(mode):
    r = ReusePredictor(mode)
    for _ in range(20):
        r.train(BANK_B, 0x5000, False, False)
        r.train(BANK_A, 0x9000, False, True)
    assert not r.predict(BANK_B, 0x5000, False)
    assert r.predict(BANK_A, 0x9000, False)


def test_scale_store_write_update_and_coherence():
    su, ev, mem = make()
    su.scale_store(0x2000, 0x7A, now=0)
    assert mem.host_read(0x2000, 1) == b"\x7a"
    idx, _ = su.scale_load(0x2000, 0x1003, now=10)
    assert ev["scache_hit_A"] == 1 and su.broadcast(idx)[0] == 0x7A
    mem.host_write(0x2000, b"\x10")            # DMA write snoops the scale cache
    idx, _ = su.scale_load(0x2000, 0x1003, now=20)
    assert su.broadcast(idx)[0] == 0x10


def test_table_matches_figure_columns():
    su, _, _ = make()
    su.broadcast(su.scale_load(0x1001, 0x1002, 0)[0])
    row = su.cache.table()[0]
    assert {"index", "scale_a", "scale_b", "valid_a", "valid_b"} <= set(row)
    assert "Index | Scale A" in su.cache.format_table()
