#!/usr/bin/env python3
"""Check the actual corpus's relative-bank repair and unchanged instructions."""
import argparse
import json
from pathlib import Path
import struct
import subprocess
import sys
import tempfile
ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "tools/shader_compare"))
from pack_native_fixture import repair_relative_constants
from spirv_reflect import reflect


def instructions(code):
    w = struct.unpack(f"<{len(code)//4}I", code)
    at, result = 5, []
    while at < len(w):
        size, op = w[at] >> 16, w[at] & 65535
        result.append((op, w[at+1:at+size]))
        at += size
    return result


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--output", required=True, type=Path)
    args = p.parse_args()
    args.output.mkdir(parents=True, exist_ok=True)
    report = json.loads((ROOT / "artifacts/shader-translation-2026-11-28/accepted/report.json").read_text())
    results = []
    for digest, rows in report["results"].items():
        row = rows["vkd3d-portable"]
        stage = report["unique_shaders"][digest]["stage"]
        code = (Path(row["directory"]) / "round-0.spv").read_bytes()
        new, repairs = repair_relative_constants(code, row["metadata"]["descriptors"], stage)
        assert repair_relative_constants(new, row["metadata"]["descriptors"], stage) == (new, [])
        if repairs:
            original_bound = struct.unpack_from("<I", code, 12)[0]
            original = instructions(code)
            changed = [(op, a) for op, a in instructions(new)
                       if not (op == 43 and a[1] >= original_bound)]
            assert len(original) == len(changed)
            for (op, a), (op2, b) in zip(original, changed):
                assert op == op2
                if op == 28 and a != b:
                    assert a[:2] == b[:2] and b[2] >= original_bound
                else:
                    assert a == b, "Arithmetic, interfaces and original constants must not change"
            r = reflect(new)
            bank = next(x for x in r["descriptors"] if x["set"] == 0 and x["binding"] == 0)
            assert bank["type"]["pointee"]["known_member_extent"] == 4096
        else:
            assert new == code
        with tempfile.TemporaryDirectory(prefix="native-bank-test-") as folder:
            path = Path(folder) / "shader.spv"; path.write_bytes(new)
            subprocess.run(["spirv-val", "--target-env", "vulkan1.1", str(path)], check=True)
        results.append(dict(shader=digest, stage=stage, repairs=repairs, passed=True))
    assert sum(bool(x["repairs"]) for x in results) == 2
    (args.output / "result.json").write_text(json.dumps(results, indent=2) + "\n")
    print("Five actual shaders pass: two relative banks repaired, all arithmetic/original constants preserved, idempotence and Vulkan validation pass")


if __name__ == "__main__":
    main()
