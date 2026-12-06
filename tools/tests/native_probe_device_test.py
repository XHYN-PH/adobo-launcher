#!/usr/bin/env python3
"""Check an explicitly configured in-app native probe, then exit it cleanly.

Requires files/renderer-test.conf to request native-vulkan/renderer-probe.
Resets its own probe log after saving the prior contents. Does not change
renderer configuration, driver markers, game settings or add-ons.
This is a presentation/lifecycle smoke test, not game or performance acceptance.
"""
import argparse
import io
import json
from pathlib import Path
import re
import subprocess
import time
from PIL import Image, ImageCms

PACKAGE = "com.xhyn.adobo.launcher"


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--serial", required=True)
    parser.add_argument("--driver", choices=["system", "turnip"], required=True)
    parser.add_argument("--cycles", type=int, default=10)
    parser.add_argument("--version-code", type=int, help="Reject an unexpected installed build")
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    if not 0 <= args.cycles <= 10:
        parser.error("cycles must be 0–10")
    args.output.mkdir(parents=True, exist_ok=True)
    adb = ["adb", "-s", args.serial]
    pid = ""
    metadata = {"driver": args.driver, "cycles": [], "passed": False}

    def run(*command, binary=False):
        result = subprocess.run(adb + list(command), capture_output=True, text=not binary, timeout=30, check=True)
        return result.stdout

    def logs():
        # Some devices suppress app logcat output. The probe also keeps its
        # own bounded file; retain both sources without depending on log tags.
        native = subprocess.run(adb + ["shell", "cat", "/sdcard/Left4Dead2/save/native_probe.log"],
                                capture_output=True, text=True, timeout=15)
        return native.stdout if native.returncode == 0 else run("logcat", "-d", "--pid=" + pid, "-v", "threadtime")

    def until(predicate, seconds=12):
        end = time.monotonic() + seconds
        while time.monotonic() < end:
            log = logs()
            assert "probe FAILED:" not in log and "Fatal signal " not in log and "[FATAL]" not in log, log[-4000:]
            if predicate(log):
                return log
            time.sleep(0.2)
        raise AssertionError("Probe did not reach the required checkpoint")

    def counts(log):
        matches = re.findall(r"\[NATIVE-VK\] (?:sample|background|probe-complete) presents=(\d+)", log)
        return max(map(int, matches), default=0)

    def screen(name):
        data = run("exec-out", "screencap", "-p", binary=True)
        (args.output / name).write_bytes(data)
        picture = Image.open(io.BytesIO(data))
        # Android can encode screenshots in Display-P3. Compare in sRGB rather
        # than mistaking the profile's encoded primaries for renderer errors.
        if picture.info.get("icc_profile"):
            profile = ImageCms.ImageCmsProfile(io.BytesIO(picture.info["icc_profile"]))
            return ImageCms.profileToProfile(picture, profile, ImageCms.createProfile("sRGB"), outputMode="RGB")
        return picture.convert("RGB")

    def check_pattern(picture, log):
        matches = re.findall(r"\[NATIVE-VK\] swapchain .*extent=(\d+)x(\d+).* content=(\d+),(\d+),(\d+),(\d+)", log)
        assert matches, "No swapchain extent/content report"
        width, height, x, y, w, h = map(int, matches[-1])
        assert picture.size == (width, height), (picture.size, width, height)
        corners = [(x + w // 24, y + h // 18), (x + w - w // 24 - 1, y + h // 18),
                   (x + w // 24, y + h - h // 18 - 1), (x + w - w // 24 - 1, y + h - h // 18 - 1)]
        expected = [(255, 0, 0), (0, 255, 0), (0, 0, 255), (255, 255, 0)]
        values = [picture.getpixel(p) for p in corners]
        assert all(max(abs(a - b) for a, b in zip(actual, target)) <= 25
                   for actual, target in zip(values, expected)), values
        if x > 10:
            assert max(picture.getpixel((x // 2, height // 2))) <= 10
        metadata["pattern"] = {"extent": [width, height], "content": [x, y, w, h], "corners_rgb": values}

    try:
        package = run("shell", "dumpsys", "package", PACKAGE)
        metadata["version_code"] = int(re.search(r"versionCode=(\d+)", package)[1])
        metadata["version_name"] = re.search(r"versionName=([^\s]+)", package)[1]
        if args.version_code is not None:
            assert metadata["version_code"] == args.version_code, metadata
        run("shell", "am", "force-stop", PACKAGE)
        previous = subprocess.run(adb + ["shell", "cat", "/sdcard/Left4Dead2/save/native_probe.log"],
                                  capture_output=True, text=True, timeout=15)
        if previous.returncode == 0:
            (args.output / "prior-probe.log").write_text(previous.stdout)
        run("shell", "rm", "-f", "/sdcard/Left4Dead2/save/native_probe.log")
        run("shell", "am", "start", "-W", "-n", PACKAGE + "/.L4D2Activity")
        for _ in range(25):
            pid = run("shell", "pidof", PACKAGE).strip()
            if pid:
                break
            time.sleep(0.2)
        assert pid
        metadata["pid"] = pid
        log = until(lambda text: counts(text) >= 300)
        assert f"active=native-vulkan driver={args.driver} mode=renderer-probe" in log
        assert "Renderer factory: " not in log and "Loading and relocating all 17" not in log
        first = screen("initial.png")
        check_pattern(first, log)
        time.sleep(0.25)
        second = screen("animation.png")
        assert first.tobytes() != second.tobytes(), "Pattern did not visibly change"
        run("shell", "input", "tap", str(first.width // 2), str(first.height // 2))
        until(lambda text: "[NATIVE-VK] input tap=1 " in text)
        for cycle in range(args.cycles):
            run("shell", "input", "keyevent", "KEYCODE_HOME")
            background = until(lambda text: text.count("[NATIVE-VK] background presents=") >= cycle + 1)
            previous = counts(background)
            run("shell", "am", "start", "-W", "-n", PACKAGE + "/.L4D2Activity")
            log = until(lambda text: counts(text) >= previous + 300 and
                        len(re.findall(r"reason=SDL-resize-or-resume", text)) >= cycle + 1)
            assert run("shell", "pidof", PACKAGE).strip() == pid
            metadata["cycles"].append({"cycle": cycle + 1, "same_pid": True, "presents": counts(log)})
            print(json.dumps(metadata["cycles"][-1]), flush=True)
        check_pattern(screen("resumed.png"), log)
        run("shell", "input", "keyevent", "KEYCODE_ESCAPE")
        log = until(lambda text: "[NATIVE-VK] teardown " in text)
        teardown = re.findall(r"\[NATIVE-VK\] teardown .+", log)[-1]
        assert " live=0 " in teardown, teardown
        assert "[NATIVE-VK] probe-complete " in log
        assert "ERROR: AddressSanitizer" not in log and "VK_ERROR_DEVICE_LOST" not in log
        metadata.update({"passed": True, "presents": counts(log), "teardown": teardown})
    finally:
        if pid:
            (args.output / "native-probe.log").write_text(logs())
            (args.output / "logcat.txt").write_text(run("logcat", "-d", "--pid=" + pid, "-v", "threadtime"))
        (args.output / "result.json").write_text(json.dumps(metadata, indent=2) + "\n")
    print(json.dumps(metadata), flush=True)


if __name__ == "__main__":
    main()
