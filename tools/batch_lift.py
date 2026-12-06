#!/usr/bin/env python3
"""
tools/batch_discover.py - Batch CFG discovery and lifting runner for L4D2 modules.
"""

import os
import sys
import json
import subprocess

PROJECT_DIR = "/home/xhyn/.gemini/antigravity/scratch/l4d2-android"
VENV_PY = os.path.join(PROJECT_DIR, ".venv/bin/python3")
GAME_DIR = "/home/xhyn/Downloads/Left-4-Dead-2-SteamRIP.com/Left 4 Dead 2"

REBASE_MAP = json.load(open(os.path.join(PROJECT_DIR, "analysis/rebase_map.json")))

# Ordered sequence for remaining modules
MODULES = [
    ("datacache.dll", os.path.join(GAME_DIR, "bin/datacache.dll"), "datacache"),
    ("vgui2.dll", os.path.join(GAME_DIR, "bin/vgui2.dll"), "vgui2"),
    ("vguimatsurface.dll", os.path.join(GAME_DIR, "bin/vguimatsurface.dll"), "vguimatsurface"),
    ("shaderapidx9.dll", os.path.join(GAME_DIR, "bin/shaderapidx9.dll"), "shaderapidx9"),
    ("materialsystem.dll", os.path.join(GAME_DIR, "bin/materialsystem.dll"), "materialsystem"),
    ("vphysics.dll", os.path.join(GAME_DIR, "bin/vphysics.dll"), "vphysics"),
    ("studiorender.dll", os.path.join(GAME_DIR, "bin/studiorender.dll"), "studiorender"),
    ("matchmaking.dll", os.path.join(GAME_DIR, "left4dead2/bin/matchmaking.dll"), "matchmaking"),
    ("serverbrowser.dll", os.path.join(GAME_DIR, "bin/serverbrowser.dll"), "serverbrowser"),
    ("client.dll", os.path.join(GAME_DIR, "left4dead2/bin/client.dll"), "client"),
    ("server.dll", os.path.join(GAME_DIR, "left4dead2/bin/server.dll"), "server"),
]

def process_module(name, path, prefix):
    base = REBASE_MAP[name]
    json_out = os.path.join(PROJECT_DIR, f"analysis/{prefix}.json")

    print(f"\n==========================================")
    print(f"[*] Processing {name} (base {base})...")
    print(f"==========================================")

    # 1. Discover
    if not os.path.exists(json_out):
        print(f"[*] Running discover on {name}...")
        cmd_disc = [VENV_PY, "tools/discover.py", path, json_out, base]
        res = subprocess.run(cmd_disc, cwd=PROJECT_DIR)
        if res.returncode != 0:
            print(f"[!] Error in discover for {name}")
            return False
    else:
        print(f"[+] {json_out} already exists.")

    # 2. Lift
    rej_file = os.path.join(PROJECT_DIR, f"gen/{prefix}_rejected.json")
    if not os.path.exists(rej_file):
        print(f"[*] Running lift on {name}...")
        cmd_lift = [VENV_PY, "tools/lift.py", path, json_out, "gen", prefix, base]
        res = subprocess.run(cmd_lift, cwd=PROJECT_DIR)
        if res.returncode != 0:
            print(f"[!] Error in lift for {name}")
            return False
    else:
        print(f"[+] gen/{prefix} shards already exist.")

    return True

def main():
    target = sys.argv[1] if len(sys.argv) > 1 else None
    for name, path, prefix in MODULES:
        if target and target not in (name, prefix):
            continue
        ok = process_module(name, path, prefix)
        if not ok:
            print(f"[FATAL] Failed on {name}")
            sys.exit(1)

if __name__ == "__main__":
    main()
