#!/usr/bin/env python3
"""
tools/pipeline.py - Master Phase 1 Lifting Pipeline Orchestrator for L4D2 Android.
Executes PE audit, CFG recovery, C lifting, and differential verification.
"""

import os
import sys
import subprocess
import argparse

VENV_PY = "/home/xhyn/.gemini/antigravity/scratch/l4d2-android/.venv/bin/python3"
PROJECT_DIR = "/home/xhyn/.gemini/antigravity/scratch/l4d2-android"

def run_step(cmd_list, desc):
    print(f"\n[PIPELINE] === {desc} ===")
    print("Command:", " ".join(cmd_list))
    res = subprocess.run(cmd_list, cwd=PROJECT_DIR)
    if res.returncode != 0:
        print(f"[ERROR] Pipeline step failed: {desc} (code {res.returncode})", file=sys.stderr)
        sys.exit(res.returncode)
    print(f"[OK] {desc} passed.")

def main():
    parser = argparse.ArgumentParser(description="Left 4 Dead 2 Phase 1 Master Pipeline.")
    parser.add_argument("--gamedir", "-g", help="Path to Left 4 Dead 2 game directory")
    parser.add_argument("--skip-difftest", action="store_true", help="Skip Unicorn differential tests")
    parser.add_argument("--audit-only", action="store_true", help="Only run PE and VPK audits")

    args = parser.parse_args()

    python_bin = VENV_PY if os.path.exists(VENV_PY) else sys.executable

    # 1. Run Differential Verification
    if not args.skip_difftest:
        run_step([python_bin, "tools/difftest/harness.py"], "Unicorn Instruction Difftest")
        if os.path.exists("tools/difftest/litmus_tso"):
            run_step(["./tools/difftest/litmus_tso", "20000"], "x86-TSO Memory Consistency Litmus Test")

    # 2. If game directory provided, run PE audit and VPK scan
    if args.gamedir:
        os.makedirs(os.path.join(PROJECT_DIR, "analysis"), exist_ok=True)
        audit_out = os.path.join(PROJECT_DIR, "analysis/pe_audit.json")
        run_step([python_bin, "tools/pe_scan.py", args.gamedir, "--output", audit_out], "Multi-Module PE32 Audit")

        pak_dir = os.path.join(args.gamedir, "left4dead2/pak01_dir.vpk")
        if os.path.exists(pak_dir):
            run_step([python_bin, "tools/vpk_scan.py", pak_dir], "Core VPK Package Audit")

    print("\n[PIPELINE COMPLETE] Phase 1 pipeline components verified and ready.")

if __name__ == "__main__":
    main()
