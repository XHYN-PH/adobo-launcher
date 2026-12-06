#!/usr/bin/env python3
"""Run an engine CFG through the existing console on a connected test device.

The console must initially be closed. Commands return it to that state unless
--keep-console is used. No native console offsets or injected code are used.
"""
import argparse
from pathlib import Path
import subprocess
import tempfile
import time
import uuid


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--serial", required=True)
    parser.add_argument("--command", action="append", required=True)
    parser.add_argument("--keep-console", action="store_true")
    parser.add_argument("--paced-keys", action="store_true",
                        help="Use Android input --duration/--delay for reliable physical key polling")
    parser.add_argument("--console-open", action="store_true")
    args = parser.parse_args()
    adb = ["adb", "-s", args.serial]
    marker = "BENCH_" + uuid.uuid4().hex[:12]

    def run(*command):
        return subprocess.run(adb + list(command), capture_output=True, text=True, timeout=30, check=True)

    contents = "echo " + marker + "\n" + "\n".join(args.command) + "\n"
    if not args.keep_console:
        contents += "hideconsole\ngameui_hide\n"
    with tempfile.TemporaryDirectory(prefix="l4d2-command-") as folder:
        cfg = Path(folder) / "codexsettingscommand.cfg"
        cfg.write_text(contents)
        run("push", str(cfg), "/storage/emulated/0/Android/data/com.xhyn.adobo.launcher/files/Left4Dead2/left4dead2/cfg/codexsettingscommand.cfg")
    key_options = ["--duration", "20", "--delay", "90"] if args.paced_keys else []
    if not args.console_open:
        run("shell", "input", "keyevent", *key_options, "KEYCODE_GRAVE")
    time.sleep(0.3)
    if args.paced_keys:
        keys = ["KEYCODE_SPACE" if c == " " else "KEYCODE_" + c.upper()
                for c in "exec codexsettingscommand"]
        run("shell", "input", "keyevent", *key_options, *keys)
    else:
        run("shell", "input", "text", "exec%scodexsettingscommand")
    # SDL queues phone text as short key presses across render frames. Enter
    # must follow the queued text, otherwise it submits a truncated CFG name.
    time.sleep(2)
    run("shell", "input", "keyevent", *key_options, "KEYCODE_ENTER")
    time.sleep(1)
    tail = run("shell", "cat", "/storage/emulated/0/Android/data/com.xhyn.adobo.launcher/files/Left4Dead2/left4dead2/console.log").stdout
    if marker not in tail:
        print(tail[-3000:])
        raise SystemExit("Command execution was not confirmed in console.log")
    print(marker)
    print(tail[tail.index(marker):][-4000:])


if __name__ == "__main__":
    main()
