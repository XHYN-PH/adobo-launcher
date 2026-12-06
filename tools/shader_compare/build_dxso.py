#!/usr/bin/env python3
"""Build a CPU-only adapter using actual pinned DXVK compiler/storage sources.

Does not configure/rebuild SDL, DXVK DSOs, Java sources, or the Android package.
"""
import argparse
from concurrent.futures import ThreadPoolExecutor
import hashlib
import json
from pathlib import Path
import subprocess

ROOT = Path(__file__).resolve().parents[2]
DXVK = ROOT / "reference/dxvk-gplall"


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--output", type=Path, required=True)
    p.add_argument("--jobs", type=int, default=3, choices=range(1, 5))
    p.add_argument("--sanitize", action="store_true", help="Instrument actual compiler/adapter sources with ASan/UBSan")
    args = p.parse_args()
    out = args.output.resolve(); out.mkdir(parents=True, exist_ok=True)
    generated = out / "include"; generated.mkdir(exist_ok=True)
    subprocess.run(["glslangValidator", "-V", "--vn", "dxvk_dummy_frag", "-o",
                    str(generated / "dxvk_dummy_frag.h"),
                    str(DXVK / "src/dxvk/shaders/dxvk_dummy_frag.frag")], check=True, capture_output=True)
    sources = sorted((DXVK / "src/dxso").glob("*.cpp"))
    sources += sorted((DXVK / "src/spirv").glob("*.cpp"))
    sources += [DXVK / "src" / name for name in (
        "dxvk/dxvk_shader.cpp", "dxvk/dxvk_pipelayout.cpp", "dxvk/dxvk_shader_key.cpp",
        "d3d9/d3d9_fixed_function.cpp", "util/util_env.cpp",
        "util/util_string.cpp", "util/log/log.cpp", "util/log/log_debug.cpp",
        "util/sha1/sha1_util.cpp", "util/sha1/sha1.c")]
    sources += [Path(__file__).with_name("dxso_compile.cpp")]
    common = ["clang++", "-std=c++17", "-O2", "-g", "-fno-strict-aliasing",
              "-ffunction-sections", "-fdata-sections", "-DDXVK_NATIVE", "-pthread"]
    sanitizer = ["-fsanitize=address,undefined", "-fno-omit-frame-pointer"] if args.sanitize else []
    if args.sanitize:
        common[2] = "-O1"
    common += sanitizer
    for inc in (DXVK / "src", DXVK / "include/native/directx", DXVK / "include/native/windows",
                DXVK / "include/native", DXVK / "include/vulkan/include", DXVK / "include/spirv/include",
                ROOT / "runtime", generated):
        common += ["-I", str(inc)]

    def compile_one(source):
        key = hashlib.sha256(str(source).encode()).hexdigest()[:12]
        obj = out / (source.stem + "-" + key + ".o")
        flags = common if source.suffix == ".cpp" else ["clang", "-std=c11", *common[2:]]
        actual = source
        if source.name == "sha1.c":
            # DxvkShaderKey hashes nullptr/0. The upstream SHA helper calls
            # memcpy with that NULL pointer and zero length, which UBSan rejects.
            # Preserve the shared source/Android library: guard only this host copy.
            text = source.read_text()
            needle = "SHA1Update(SHA1_CTX *context, const uint8_t *data, size_t len)\n{\n"
            if text.count(needle) != 1:
                raise ValueError("Upstream SHA helper changed; review the host guard")
            actual = out / "host_sha1.c"
            actual.write_text(text.replace(needle, needle + "\tif (!len) return; /* Host-only empty-update guard. */\n"))
            flags += ["-I", str(source.parent)]
        command = flags + ["-c", str(actual), "-o", str(obj)]
        with (out / (obj.stem + ".log")).open("w") as log:
            subprocess.run(command, stdout=log, stderr=subprocess.STDOUT, check=True)
        return obj

    with ThreadPoolExecutor(args.jobs) as pool:
        objects = list(pool.map(compile_one, sources))
    command = ["clang++", "-Wl,--gc-sections", "-pthread", *sanitizer, *map(str, objects), "-ldl",
               "-o", str(out / "dxso-compile")]
    with (out / "link.log").open("w") as log:
        subprocess.run(command, stdout=log, stderr=subprocess.STDOUT, check=True)
    meta = dict(compiler=subprocess.check_output(["clang++", "--version"], text=True).splitlines()[0],
                compile_flags=common, link=command,
                sources={str(s.relative_to(ROOT)): hashlib.sha256(s.read_bytes()).hexdigest() for s in sources})
    meta["host_support_guard"] = dict(path=str(out / "host_sha1.c"),
        sha256=hashlib.sha256((out / "host_sha1.c").read_bytes()).hexdigest(),
        reason="No-op empty SHA1 update before NULL/zero memcpy; original source and Android DSOs unchanged")
    (out / "build.json").write_text(json.dumps(meta, indent=2) + "\n")
    print(out / "dxso-compile")


if __name__ == "__main__":
    main()
