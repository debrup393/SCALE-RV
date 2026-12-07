import re
import sys
from pathlib import Path

UNIT_TO_PS = {"fs": 1e-3, "ps": 1.0, "ns": 1e3, "us": 1e6, "ms": 1e9, "s": 1e12}


def detect_vcd_clock_ps(vcd_path: Path):
    stack = []
    target_scope = None
    clk_id = None
    timescale_ps = 1.0
    in_ts = False
    ts_buf = []

    with vcd_path.open("r", encoding="utf-8", errors="ignore") as f:
        for line in f:
            s = line.strip()
            if s.startswith("$timescale"):
                in_ts = True
                ts_buf.append(s)
                if "$end" in s:
                    in_ts = False
            elif in_ts:
                ts_buf.append(s)
                if "$end" in s:
                    in_ts = False

            if s.startswith("$scope "):
                parts = s.split()
                if len(parts) >= 3:
                    mod = parts[2]
                    stack.append(mod)
                    if mod == "u_sau" and len(stack) >= 2:
                        target_scope = list(stack[:-1])
                    elif mod in ("scalerv_core", "dut", "u_dut", "u_core") and target_scope is None:
                        target_scope = list(stack)
            elif s.startswith("$upscope"):
                if stack:
                    stack.pop()
            elif s.startswith("$var "):
                parts = s.split()
                if len(parts) >= 5 and target_scope and stack == target_scope:
                    if parts[4] in ("clk", "clock", "core_clock"):
                        clk_id = parts[3]
            elif s.startswith("$enddefinitions"):
                break

        m = re.search(r"(\d+)\s*(fs|ps|ns|us|ms|s)", " ".join(ts_buf))
        if m:
            timescale_ps = float(m.group(1)) * UNIT_TO_PS[m.group(2)]

        rise_times = []
        cur_t = 0
        if clk_id:
            target_rise = f"1{clk_id}"
            for line in f:
                s = line.strip()
                if not s:
                    continue
                if s[0] == "#":
                    cur_t = int(s[1:])
                elif s == target_rise:
                    if not rise_times or cur_t > rise_times[-1]:
                        rise_times.append(cur_t)
                        if len(rise_times) >= 4:
                            break

    if len(rise_times) >= 3:
        vcd_period_ps = (rise_times[2] - rise_times[1]) * timescale_ps
    elif len(rise_times) == 2:
        vcd_period_ps = (rise_times[1] - rise_times[0]) * timescale_ps
    else:
        vcd_period_ps = 10000.0
    return timescale_ps, vcd_period_ps


def rescale_vcd(src: Path, dst: Path, target_period_ps: float):
    ts_ps, old_period_ps = detect_vcd_clock_ps(src)
    factor = ts_ps * (target_period_ps / old_period_ps)
    print(f"[{src.name}] ts={ts_ps:g}ps | period={old_period_ps:.2f}ps -> {target_period_ps:.2f}ps (scale={factor:.6f})")

    in_ts = False
    in_header = True
    with src.open("r", encoding="utf-8", errors="ignore") as fin, dst.open("w", encoding="utf-8") as fout:
        for line in fin:
            if in_header:
                s = line.strip()
                if s.startswith("$timescale"):
                    in_ts = True
                    if "$end" in s:
                        in_ts = False
                        fout.write("$timescale 1ps $end\n")
                    continue
                if in_ts:
                    if "$end" in s:
                        in_ts = False
                        fout.write("$timescale 1ps $end\n")
                    continue
                fout.write(line)
                if s.startswith("$enddefinitions"):
                    in_header = False
            else:
                if line.startswith("#"):
                    t_new = int(round(int(line[1:].strip()) * factor))
                    fout.write(f"#{t_new}\n")
                else:
                    fout.write(line)
    print(f"  -> Wrote {dst}")


if __name__ == "__main__":
    rescale_vcd(Path(sys.argv[1]), Path(sys.argv[2]), float(sys.argv[3]))
