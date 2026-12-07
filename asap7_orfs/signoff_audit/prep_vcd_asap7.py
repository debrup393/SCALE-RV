import re
import sys
from pathlib import Path

UNIT_TO_PS = {"fs": 1e-3, "ps": 1.0, "ns": 1e3, "us": 1e6, "ms": 1e9, "s": 1e12}


def inspect_vcd(vcd_path: Path):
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

        ts_str = " ".join(ts_buf)
        m = re.search(r"(\d+)\s*(fs|ps|ns|us|ms|s)", ts_str)
        if m:
            timescale_ps = float(m.group(1)) * UNIT_TO_PS[m.group(2)]

        # Detect exact VCD clock period from consecutive rising edges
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

    if not target_scope:
        target_scope = ["TOP", "scalerv_core"]

    if len(rise_times) >= 3:
        # Use 2nd-to-3rd edge to skip any t=0 initialization quirk
        vcd_period_ps = (rise_times[2] - rise_times[1]) * timescale_ps
    elif len(rise_times) == 2:
        vcd_period_ps = (rise_times[1] - rise_times[0]) * timescale_ps
    else:
        vcd_period_ps = 10000.0

    return target_scope, timescale_ps, vcd_period_ps


def flatten_and_scale_vcd(src: Path, dst: Path, target_period_ps: float):
    target_scope, timescale_ps, vcd_period_ps = inspect_vcd(src)
    scale_to_ps = timescale_ps * (target_period_ps / vcd_period_ps)
    t_len = len(target_scope)

    print(
        f"[{src.name}] scope={'/'.join(target_scope)} | "
        f"vcd_ts={timescale_ps:g}ps | detected_period={vcd_period_ps:.2f}ps -> {target_period_ps:.2f}ps"
    )

    stack = []
    in_ts = False
    in_header = True
    flattened_vars = 0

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

                if s.startswith("$scope "):
                    parts = s.split()
                    mod = parts[2] if len(parts) >= 3 else ""
                    stack.append(mod)
                    if len(stack) > t_len and stack[:t_len] == target_scope:
                        # Suppress nested child scope so its vars live directly under target_scope
                        continue
                    fout.write(line)
                    continue

                if s.startswith("$upscope"):
                    was_nested = len(stack) > t_len and stack[:t_len] == target_scope
                    if stack:
                        stack.pop()
                    if was_nested:
                        continue
                    fout.write(line)
                    continue

                if s.startswith("$var ") and len(stack) > t_len and stack[:t_len] == target_scope:
                    parts = s.split()
                    if len(parts) >= 6 and parts[-1] == "$end":
                        prefix = ".".join(stack[t_len:]) + "."
                        var_name = " ".join(parts[4:-1])
                        fout.write(f"  $var {parts[1]} {parts[2]} {parts[3]} {prefix}{var_name} $end\n")
                        flattened_vars += 1
                        continue

                fout.write(line)
                if s.startswith("$enddefinitions"):
                    in_header = False
            else:
                if line.startswith("#"):
                    t_raw = int(line[1:].strip())
                    t_new = int(round(t_raw * scale_to_ps))
                    fout.write(f"#{t_new}\n")
                else:
                    fout.write(line)

    print(f"  -> Wrote {dst} (flattened {flattened_vars:,d} submodule signals)")


if __name__ == "__main__":
    src_vcd = Path(sys.argv[1])
    dst_vcd = Path(sys.argv[2])
    target_ps = float(sys.argv[3])
    flatten_and_scale_vcd(src_vcd, dst_vcd, target_ps)
