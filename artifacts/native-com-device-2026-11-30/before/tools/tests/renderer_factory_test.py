#!/usr/bin/env python3
"""Fault-inject the real renderer factory and adapter; preserve logs as evidence."""
import argparse
import json
from pathlib import Path
import subprocess

ROOT = Path(__file__).resolve().parents[2]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--tsan", action="store_true")
    args = parser.parse_args()
    output = args.output.resolve()
    output.mkdir(parents=True, exist_ok=True)
    include = ROOT / "reference/dxvk-gplall/include"
    flags = ["-fsanitize=thread", "-no-pie"] if args.tsan else ["-fsanitize=address,undefined"]
    exe = output / "factory-test"
    command = ["g++" if args.tsan else "clang++", "-std=c++17", "-O1", "-g", "-pthread", *flags,
               "-I", str(ROOT / "runtime")]
    for path in [include / "native/directx", include / "native/windows", include / "native", include]:
        command += ["-I", str(path)]
    command += [str(ROOT / p) for p in ["runtime/renderer_backend.cpp", "runtime/renderers/dxvk/adapter.cpp",
                                       "tools/tests/renderer_factory_test.cpp"]]
    subprocess.run([*command, "-o", str(exe)], check=True)
    cases = [
        ("default", [], "dxvk", "game", "default-or-explicit-dxvk"),
        ("explicit", ["renderer=dxvk", "mode=game"], "dxvk", "game", "default-or-explicit-dxvk"),
        ("native-unavailable", ["renderer=native-vulkan"], "native-vulkan", "game", "native-game-unavailable"),
        ("probe-unavailable", ["renderer=native-vulkan", "mode=renderer-probe"], "native-vulkan", "renderer-probe", "probe-unavailable"),
        ("fixture-unavailable", ["renderer=native-vulkan", "mode=fixture-replay"], "native-vulkan", "fixture-replay", "fixture-unavailable"),
        ("fixture-present-unavailable", ["renderer=native-vulkan", "mode=fixture-present"], "native-vulkan", "fixture-present", "fixture-unavailable"),
        ("media-unavailable", ["renderer=native-vulkan", "mode=media-present"], "native-vulkan", "media-present", "media-unavailable"),
        ("invalid-renderer", ["renderer=native-vulkan junk"], "dxvk", "game", "invalid-renderer"),
        ("empty-renderer", ["renderer="], "dxvk", "game", "invalid-renderer"),
        ("missing-equals", ["renderer"], "dxvk", "game", "invalid-renderer"),
        ("invalid-mode", ["mode=game junk"], "dxvk", "game", "invalid-mode"),
        ("duplicates", ["renderer=native-vulkan", "renderer=broken"], "dxvk", "game", "invalid-renderer"),
        ("whitespace", [" \trenderer = dxvk\r\n", "mode = game\n"], "dxvk", "game", "default-or-explicit-dxvk"),
        ("long-value", ["renderer=" + "x" * 512], "dxvk", "game", "invalid-renderer"),
        ("runtime-game-stays-dxvk", ["shader_source=runtime", "shader_profile=portable", "reference_anisotropy=4"], "dxvk", "game", "default-or-explicit-dxvk"),
        ("resident-game-stays-dxvk", ["buffer_source=resident"], "dxvk", "game", "default-or-explicit-dxvk"),
        ("invalid-buffer-source", ["buffer_source=broken"], "dxvk", "game", "invalid-shader-config"),
        ("invalid-shader-source", ["shader_source=broken"], "dxvk", "game", "invalid-shader-config"),
        ("invalid-shader-profile", ["shader_profile=broken"], "dxvk", "game", "invalid-shader-config"),
        ("invalid-shader-anisotropy", ["reference_anisotropy=17"], "dxvk", "game", "invalid-shader-config"),
        ("invalid-shader-anisotropy-sign", ["reference_anisotropy=-1"], "dxvk", "game", "invalid-shader-config"),
        ("invalid-shader-anisotropy-overflow", ["reference_anisotropy=" + "9" * 512], "dxvk", "game", "invalid-shader-config"),
    ]
    results = []
    for name, options, requested, mode, reason in cases:
        for fault in range(4):
            result = subprocess.run([str(exe), str(fault), *options], capture_output=True, text=True)
            log = result.stdout + result.stderr
            (output / f"{name}-{fault}.log").write_text(log)
            assert result.returncode == 0, (name, fault, log)
            assert f"requested={requested} mode={mode} selected=dxvk active=uninitialized driver=test-selected-driver reason={reason}" in log
            assert log.count("Renderer first successful present:") == 1
            assert "ERROR: AddressSanitizer" not in log and "runtime error:" not in log
            results.append({"case": name, "fault": fault, "passed": True})
    (output / "result.json").write_text(json.dumps(results, indent=2) + "\n")
    print(f"{len(results)} factory/parser/failure/concurrency cases passed")


if __name__ == "__main__":
    main()
