#!/usr/bin/env python3
"""Collect bounded, repeatable on-device single-player evidence via ADB."""
import argparse
import datetime
import json
from pathlib import Path
import subprocess
import time

PACKAGE = "com.xhyn.adobo.launcher"


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--serial", required=True)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--seconds", type=int, default=30)
    parser.add_argument("--launch", action="store_true")
    args = parser.parse_args()
    if not 0 <= args.seconds <= 30:
        parser.error("Each sample must last 0–30 seconds; repeat samples for a soak")
    args.output.mkdir(parents=True, exist_ok=True)
    adb = ["adb", "-s", args.serial]

    def run(*command, binary=False):
        return subprocess.run(adb + list(command), capture_output=True, text=not binary, timeout=45)

    if args.launch:
        run("shell", "am", "force-stop", PACKAGE)
        launch = run("shell", "am", "start", "-W", "-n", PACKAGE + "/.L4D2Activity")
        (args.output / "launch.txt").write_text(launch.stdout + launch.stderr)
    pid = run("shell", "pidof", PACKAGE).stdout.strip()
    time.sleep(args.seconds)
    final_pid = run("shell", "pidof", PACKAGE).stdout.strip()
    metadata = {"time": datetime.datetime.now(datetime.timezone.utc).isoformat(),
                "serial": args.serial, "initial_pid": pid, "final_pid": final_pid,
                "sample_seconds": args.seconds, "same_process_alive": bool(pid) and pid == final_pid}
    if pid:
        logcat = run("logcat", "-d", "--pid=" + pid, "-v", "threadtime").stdout
        (args.output / "logcat.txt").write_text(logcat)
        metadata["fatal_detected"] = any(marker in logcat for marker in
            ("[FATAL]", "Fatal signal ", "FATAL EXCEPTION:", "no recompiled code at"))
    else:
        metadata["fatal_detected"] = False
    renderer_log = run("shell", "cat", "/sdcard/Left4Dead2/save/app_process64_d3d9.log")
    (args.output / "dxvk.log").write_text(renderer_log.stdout + renderer_log.stderr)
    metadata["renderer_error_detected"] = any(marker in renderer_log.stdout for marker in
        ("VK_ERROR_DEVICE_LOST", "Command submission failed", "Failed to create Vulkan"))
    (args.output / "screen.png").write_bytes(run("exec-out", "screencap", "-p", binary=True).stdout)
    for name, command in {
        "perf.csv": ("shell", "cat", "/sdcard/Left4Dead2/save/perf_report.csv"),
        "thermal.txt": ("shell", "dumpsys", "thermalservice"),
        "memory.txt": ("shell", "dumpsys", "meminfo", PACKAGE),
        "console.txt": ("shell", "tail", "-120", "/sdcard/Left4Dead2/left4dead2/console.log"),
    }.items():
        result = run(*command)
        (args.output / name).write_text(result.stdout + result.stderr)
    (args.output / "result.json").write_text(json.dumps(metadata, indent=2) + "\n")
    print(json.dumps(metadata), flush=True)
    # A native fatal dialog can leave a process alive while rendering is stuck.
    # This collection check is still not a gameplay/map acceptance assertion.
    return 0 if (metadata["same_process_alive"] and not metadata["fatal_detected"]
                 and not metadata["renderer_error_detected"]) else 1


if __name__ == "__main__":
    raise SystemExit(main())
