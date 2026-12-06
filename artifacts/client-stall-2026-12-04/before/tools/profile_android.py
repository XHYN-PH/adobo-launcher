#!/usr/bin/env python3
"""Sample a running Android game and collect symbolized CPU and frame evidence.

Run after the selected scene has warmed up. This tool does not launch the game,
change settings, disable mods, or turn on Vulkan validation. CPU sample shares
are shares of sampled user-space cycles, not GPU timings or frame-time shares.
"""
import argparse
import csv
import json
import os
from pathlib import Path
import subprocess
import sys
import uuid

ROOT = Path(__file__).resolve().parents[1]
PACKAGE = "com.xhyn.adobo.launcher"


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--serial", required=True)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--seconds", type=int, default=20)
    parser.add_argument("--frequency", type=int, default=500)
    parser.add_argument("--symbols", type=Path, required=True,
                        help="Directory containing the matching unstripped libmain.so")
    parser.add_argument("--ndk", type=Path, default=os.environ.get("ANDROID_NDK_HOME"))
    args = parser.parse_args()
    if not 1 <= args.seconds <= 30:
        parser.error("--seconds must be 1–30; use separate samples for separate scenes")
    if not 100 <= args.frequency <= 2000:
        parser.error("--frequency must be 100–2000")
    symbols = args.symbols.resolve()
    if not (symbols / "libmain.so").is_file():
        parser.error("--symbols must contain libmain.so")
    if not args.ndk:
        sdk = os.environ.get("ANDROID_SDK_ROOT") or os.environ.get("ANDROID_HOME")
        local = ROOT / "android/local.properties"
        if not sdk and local.exists():
            for line in local.read_text().splitlines():
                if line.startswith("sdk.dir="):
                    sdk = line.split("=", 1)[1]
        args.ndk = Path(sdk) / "ndk/27.2.12479018" if sdk else None
    if not args.ndk:
        parser.error("Set --ndk or ANDROID_NDK_HOME")
    reporter = args.ndk / "simpleperf/bin/linux/x86_64/simpleperf"
    if not reporter.is_file():
        parser.error(f"Host simpleperf not found: {reporter}")
    output = args.output.resolve()
    output.mkdir(parents=True, exist_ok=True)
    adb = ["adb", "-s", args.serial]

    def run(command, *, check=True, timeout=60):
        return subprocess.run([str(x) for x in command], capture_output=True,
                              text=True, check=check, timeout=timeout)

    pid = run(adb + ["shell", "pidof", PACKAGE], check=False).stdout.strip()
    if not pid or len(pid.split()) != 1:
        parser.error("Start the game and select a benchmark scene before profiling")
    wake = run(adb + ["shell", "dumpsys", "power"]).stdout
    if "mWakefulness=Asleep" in wake:
        parser.error("Wake and unlock the device before profiling")
    before = run(adb + ["shell", "cat", "/sdcard/Left4Dead2/save/perf_report.csv"]).stdout
    (output / "perf-before.csv").write_text(before)
    before_rows = list(csv.DictReader(before.splitlines()))
    before_elapsed = float(before_rows[-1]["elapsed_s"]) if before_rows else None
    remote = f"/data/local/tmp/l4d2-profile-{uuid.uuid4().hex}.data"
    record = adb + ["shell", "simpleperf", "record", "--app", PACKAGE,
                    "-e", "cpu-cycles:u", "-f", str(args.frequency), "-g",
                    "--duration", str(args.seconds), "-o", remote]
    result = run(record, check=False, timeout=args.seconds + 60)
    (output / "record.log").write_text(result.stdout + result.stderr)
    if result.returncode:
        raise RuntimeError(f"Recording failed; inspect {output / 'record.log'}")
    data = output / "cpu.data"
    run(adb + ["pull", remote, str(data)])
    # Delete only the uniquely named recording created by this invocation,
    # after its successful transfer to the host.
    run(adb + ["shell", "rm", remote])
    for name, keys in [("functions", "dso,symbol"), ("libraries", "dso"),
                       ("threads", "comm,tid")]:
        result = run([reporter, "report", "-i", data, "--symfs", symbols,
                      "--sort", keys, "--percent-limit", "0.5"])
        (output / f"{name}.txt").write_text(result.stdout + result.stderr)
        if "Samples: 0\n" in result.stdout:
            raise RuntimeError("No CPU samples recorded; check process and screen state")
    collector = run([sys.executable, ROOT / "tools/device_test.py", "--serial", args.serial,
                     "--output", output / "device", "--seconds", "0"], check=False)
    (output / "device-collection.log").write_text(collector.stdout + collector.stderr)
    final_pid = run(adb + ["shell", "pidof", PACKAGE], check=False).stdout.strip()
    metadata = {
        "serial": args.serial, "package": PACKAGE, "pid": pid, "final_pid": final_pid,
        "same_process_alive": pid == final_pid, "seconds": args.seconds,
        "frequency_hz": args.frequency, "event": "cpu-cycles:u", "call_graph": True,
        "symbol_directory": str(symbols), "device_collection_exit_code": collector.returncode,
        "last_completed_frame_window_before_record_s": before_elapsed,
        "scope": "Sampled user-space CPU cycles; not GPU execution or display latency",
        "record_command": record,
    }
    (output / "profile.json").write_text(json.dumps(metadata, indent=2) + "\n")
    print(output, flush=True)
    return 0 if pid == final_pid and collector.returncode == 0 else 1


if __name__ == "__main__":
    raise SystemExit(main())
