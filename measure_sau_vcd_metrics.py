import json
import re
from pathlib import Path

VCD_FILES = [
    ("Full-Lane (t=3.9)", Path("sim/gemm_large_full_lane_t39_v2.vcd")),
    ("Uniform MXFP8 (k=32)", Path("sim/gemm_large_mxfp8_k32_v2.vcd")),
    ("Core Regression", Path("rtl/build/scalerv_core.vcd")),
]

# (logical_name, candidate signal suffixes in priority order)
SIGNAL_SPECS = [
    ("clk",         ["u_sau.clk", "clk"]),
    ("rst_n",       ["u_sau.rst_n", "rst_n"]),
    ("lk_tag",      ["u_sau.lk_tag", "s_lk_tag", "lk_tag"]),
    ("lk_hit",      ["u_sau.lk_hit", "s_lk_hit", "s_lk_hit_raw", "lk_hit"]),
    ("touch",       ["u_sau.touch", "s_touch", "touch"]),
    ("fill",        ["u_sau.fill", "s_fill", "fill"]),
    ("fill_demand", ["u_sau.fill_demand", "s_fill_demand", "fill_demand"]),
    ("fill_tag",    ["u_sau.fill_tag", "s_fill_tag", "fill_tag"]),
    ("fill_busy",   ["u_sau.fill_busy", "s_fill_busy", "fill_busy"]),
    ("pf_ok",       ["u_sau.pf_ok", "s_pf_ok", "pf_ok"]),
    ("pf_addr",     ["u_sau.pf_addr", "s_pf_addr", "pf_addr"]),
    ("pf_depth",    ["u_sau.pf_depth", "s_pf_depth", "pf_depth"]),
    ("bc_valid",    ["u_sau.bc_valid", "bc_valid"]),
    ("bc_release",  ["u_sau.bc_release", "bc_release"]),
    ("d_valid",     ["d_valid", "u_vec.d_valid"]),
    ("d_done",      ["d_done", "u_vec.d_done"]),
    ("d_skipped",   ["d_skipped", "u_vec.d_skipped"]),
    ("dmem_req",    ["dmem_req"]),
    ("dmem_ready",  ["dmem_ready"]),
]


def parse_vcd_header(vcd_path: Path):
    scope = []
    signals = []
    with vcd_path.open("r", encoding="utf-8", errors="ignore") as f:
        for line in f:
            s = line.strip()
            if not s:
                continue
            if s.startswith("$scope"):
                toks = s.split()
                if len(toks) >= 3:
                    scope.append(toks[2])
            elif s.startswith("$upscope"):
                if scope:
                    scope.pop()
            elif s.startswith("$var"):
                toks = s.split()
                if len(toks) >= 5:
                    width = int(toks[2])
                    code = toks[3]
                    ref = re.sub(r"\[.*\]", "", toks[4])
                    full = ".".join(scope + [ref])
                    signals.append((full, ref, width, code))
            elif s.startswith("$enddefinitions"):
                break
    return signals


def match_signals(signals):
    matched = {}
    for name, cands in SIGNAL_SPECS:
        for cand in cands:
            hit = None
            for full, ref, width, code in signals:
                if full.endswith("." + cand) or full == cand or ref == cand:
                    hit = (full, width, code)
                    break
            if hit:
                matched[name] = hit
                break
    return matched


def bits_to_int(val: str):
    if not val or any(c in "xzXZ" for c in val):
        return None
    return int(val, 2)


def analyze_vcd(label: str, vcd_path: Path):
    signals = parse_vcd_header(vcd_path)
    matched = match_signals(signals)
    if "clk" not in matched:
        print(f"[SKIP] {vcd_path}: no clk signal found.")
        return None

    code_to_names = {}
    for name, (_, _, code) in matched.items():
        code_to_names.setdefault(code, []).append(name)

    state = {name: "0" for name in matched}
    prev_state = dict(state)

    counters = {
        "total_cycles": 0,
        "touch_lookups": 0,
        "touch_hits": 0,
        "bc_valid_cycles": 0,
        "bc_releases": 0,
        "fill_total": 0,
        "fill_demand": 0,
        "fill_prefetch": 0,
        "fill_busy_cycles": 0,
        "pf_issued": 0,
        "d_done_count": 0,
        "d_skipped_count": 0,
        "dmem_req_cycles": 0,
    }

    # Prefetch tracking: tags installed by speculative prefetch (fill=1, fill_demand=0)
    # and addresses issued by prefetcher (pf_ok=1)
    prefetched_tags = {}       # tag -> count of prefetches installed
    useful_pf_tags = set()     # tags prefetched and later consumed on a cache hit
    pf_issued_addrs = set()
    pf_addr_used = set()
    prev_touch_hit_tag = None

    def sample_posedge(s):
        # Skip reset cycles if rst_n exists and is low
        if "rst_n" in s and s["rst_n"] != "1":
            return
        counters["total_cycles"] += 1

        lk_hit = (s.get("lk_hit") == "1")
        touch = (s.get("touch") == "1")
        fill = (s.get("fill") == "1")
        fill_dem = (s.get("fill_demand") == "1")
        fill_busy = (s.get("fill_busy") == "1")
        pf_ok = (s.get("pf_ok") == "1")
        bc_valid = (s.get("bc_valid") == "1")
        bc_rel = (s.get("bc_release") == "1")

        lk_tag = bits_to_int(s.get("lk_tag", ""))
        fill_tag = bits_to_int(s.get("fill_tag", ""))
        pf_addr = bits_to_int(s.get("pf_addr", ""))

        if bc_valid:
            counters["bc_valid_cycles"] += 1
        if bc_rel:
            counters["bc_releases"] += 1
        if fill_busy:
            counters["fill_busy_cycles"] += 1
        if s.get("d_done") == "1":
            counters["d_done_count"] += 1
        if s.get("d_skipped") == "1":
            counters["d_skipped_count"] += 1
        if s.get("dmem_req") == "1":
            counters["dmem_req_cycles"] += 1

        # Lookup / hit tracking
        if touch:
            counters["touch_lookups"] += 1
            if lk_hit:
                counters["touch_hits"] += 1
                if lk_tag is not None:
                    if lk_tag in prefetched_tags:
                        useful_pf_tags.add(lk_tag)
                    if lk_tag in pf_issued_addrs:
                        pf_addr_used.add(lk_tag)
        elif lk_hit and lk_tag is not None:
            if lk_tag in prefetched_tags:
                useful_pf_tags.add(lk_tag)
            if lk_tag in pf_issued_addrs:
                pf_addr_used.add(lk_tag)

        # Demand vs. speculative prefetch fills
        if fill:
            counters["fill_total"] += 1
            if fill_dem:
                counters["fill_demand"] += 1
            else:
                counters["fill_prefetch"] += 1
                if fill_tag is not None:
                    prefetched_tags[fill_tag] = prefetched_tags.get(fill_tag, 0) + 1

        if pf_ok:
            counters["pf_issued"] += 1
            if pf_addr is not None:
                pf_issued_addrs.add(pf_addr)

    in_body = False
    has_ts = False
    with vcd_path.open("r", encoding="utf-8", errors="ignore") as f:
        for line in f:
            s = line.strip()
            if not s:
                continue
            if not in_body:
                if s.startswith("$enddefinitions"):
                    in_body = True
                continue

            c0 = s[0]
            if c0 == "#":
                if has_ts:
                    # Check if previous timestamp had a rising clock edge;
                    # sample pre-edge settled values (prev_state) for synchronous RTL semantics.
                    if prev_state.get("clk") == "0" and state.get("clk") == "1":
                        sample_posedge(prev_state)
                    prev_state = dict(state)
                has_ts = True
            elif c0 in "01xXzZ":
                code = s[1:]
                if code in code_to_names:
                    v = c0.lower()
                    for nm in code_to_names[code]:
                        state[nm] = v
            elif c0 in "bB":
                parts = s.split()
                if len(parts) == 2 and parts[1] in code_to_names:
                    v = parts[0][1:].lower()
                    for nm in code_to_names[parts[1]]:
                        state[nm] = v

    if has_ts and prev_state.get("clk") == "0" and state.get("clk") == "1":
        sample_posedge(prev_state)

    # Compute derived rates
    # Total scale accesses = cache hits (touch_hits or bc_releases) + demand fills
    hits = counters["touch_hits"] if counters["touch_hits"] > 0 else max(0, counters["bc_releases"] - counters["fill_demand"])
    demand_misses = counters["fill_demand"]
    total_accesses = hits + demand_misses
    hit_rate = (100.0 * hits / total_accesses) if total_accesses > 0 else None

    # Prefetch accuracy: fraction of prefetched scale fills / addresses subsequently hit
    if len(prefetched_tags) > 0:
        pf_accuracy = 100.0 * len(useful_pf_tags) / len(prefetched_tags)
        pf_useful = len(useful_pf_tags)
    elif len(pf_issued_addrs) > 0:
        pf_accuracy = 100.0 * len(pf_addr_used) / len(pf_issued_addrs)
        pf_useful = len(pf_addr_used)
    else:
        pf_accuracy = None
        pf_useful = 0

    pf_coverage = (100.0 * pf_useful / (pf_useful + demand_misses)) if (pf_useful + demand_misses) > 0 else None
    fill_stall_pct = (100.0 * counters["fill_busy_cycles"] / counters["total_cycles"]) if counters["total_cycles"] > 0 else 0.0
    bc_duty_pct = (100.0 * counters["bc_valid_cycles"] / counters["total_cycles"]) if counters["total_cycles"] > 0 else 0.0

    result = {
        "workload": label,
        "vcd_file": str(vcd_path),
        "matched_signals": {k: v[0] for k, v in matched.items()},
        "counters": counters,
        "derived": {
            "scale_cache_hits": hits,
            "scale_demand_misses": demand_misses,
            "scale_hit_rate_pct": round(hit_rate, 2) if hit_rate is not None else None,
            "prefetch_unique_filled": len(prefetched_tags),
            "prefetch_useful_hits": pf_useful,
            "prefetch_accuracy_pct": round(pf_accuracy, 2) if pf_accuracy is not None else None,
            "prefetch_coverage_pct": round(pf_coverage, 2) if pf_coverage is not None else None,
            "fill_busy_stall_pct": round(fill_stall_pct, 2),
            "bc_valid_duty_pct": round(bc_duty_pct, 2),
        },
    }
    return result


results = []
for lbl, path in VCD_FILES:
    if not path.exists():
        print(f"[MISSING] {path}")
        continue
    print(f"Analyzing {path} ({path.stat().st_size / 1e6:.2f} MB)...", flush=True)
    r = analyze_vcd(lbl, path)
    if r:
        results.append(r)
        d = r["derived"]
        c = r["counters"]
        print(
            f"  -> Cycles={c['total_cycles']:,} | Hits={d['scale_cache_hits']:,} | "
            f"DemandMiss={d['scale_demand_misses']:,} | HitRate={d['scale_hit_rate_pct']}% | "
            f"PF_Issued={c['pf_issued']:,} | PF_Fills={c['fill_prefetch']:,} | "
            f"PF_Acc={d['prefetch_accuracy_pct']}% | FillBusy={d['fill_busy_stall_pct']}% | "
            f"d_done={c['d_done_count']:,}"
        )

Path("sau_vcd_runtime_metrics.json").write_text(json.dumps(results, indent=2), encoding="utf-8")
print("\nSaved sau_vcd_runtime_metrics.json")
