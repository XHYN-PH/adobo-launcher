#!/usr/bin/env python3
"""Build pinned vkd3d-shader and its offline adapter, without touching Android.

Requires the official 2.2 source and local JSON-4.10 Perl module recorded in
artifacts/shader-translation-2026-11-28/source.json and the companion README.
"""
import argparse
import hashlib
import json
import os
from pathlib import Path
import subprocess

ROOT = Path(__file__).resolve().parents[2]


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--output", required=True, type=Path)
    p.add_argument("--jobs", type=int, default=3, choices=range(1, 5))
    p.add_argument("--sanitize-adapter", action="store_true",
                   help="Instrument the C++ adapter only; the library remains the normal pinned build")
    args = p.parse_args()
    out = args.output.resolve(); out.mkdir(parents=True, exist_ok=True)
    source = ROOT / "reference/vkd3d-2.2"
    perl = ROOT / "reference/vkd3d-host-deps/JSON-4.10/lib"
    if not (source / "configure").is_file() or not (perl / "JSON.pm").is_file():
        raise SystemExit("Pinned host sources missing; see tools/shader_compare/README.md")
    build = out / "vkd3d-build"; build.mkdir(exist_ok=True)
    env = dict(os.environ, CC="clang", CFLAGS="-O2 -g", PERL5LIB=str(perl),
               CPPFLAGS=f"-I{ROOT / 'reference/dxvk-gplall/include/vulkan/include'} "
                        f"-I{ROOT / 'reference/spirv-headers/include'}")
    configure = [str(source / "configure"), "--disable-tests", "--disable-demos", "--without-ncurses",
                 "--without-xcb", "--without-xlib"]
    with (build / "configure.log").open("w") as log:
        subprocess.run(configure, cwd=build, env=env, stdout=log, stderr=subprocess.STDOUT, check=True)
    with (build / "build.log").open("w") as log:
        subprocess.run(["make", f"-j{args.jobs}", "all"], cwd=build, env=env,
                       stdout=log, stderr=subprocess.STDOUT, check=True)
    lib = build / ".libs"
    command = ["clang++", "-std=c++17", "-O2", "-g", "-I", str(source / "include"),
               str(Path(__file__).with_name("vkd3d_compile.cpp")), "-L", str(lib),
               f"-Wl,-rpath,{lib}", "-lvkd3d-shader", "-o", str(out / "vkd3d-compile")]
    if args.sanitize_adapter:
        command[2] = "-O1"
        command += ["-fsanitize=address,undefined", "-fno-omit-frame-pointer"]
    with (out / "vkd3d-adapter-build.log").open("w") as log:
        subprocess.run(command, stdout=log, stderr=subprocess.STDOUT, check=True)
    source_hashes = {str(p.relative_to(ROOT)): hashlib.sha256(p.read_bytes()).hexdigest()
                     for p in sorted((source / "libs/vkd3d-shader").glob("*")) if p.is_file()}
    meta = dict(configure=configure, environment={k: env[k] for k in ("CC", "CFLAGS", "PERL5LIB", "CPPFLAGS")},
                adapter_command=command, library_sha256=hashlib.sha256((lib / "libvkd3d-shader.so").read_bytes()).hexdigest(),
                source_sha256=source_hashes, adapter_sanitized=args.sanitize_adapter)
    (out / "vkd3d-build.json").write_text(json.dumps(meta, indent=2) + "\n")
    print(out / "vkd3d-compile")


if __name__ == "__main__":
    main()
