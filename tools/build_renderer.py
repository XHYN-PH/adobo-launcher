#!/usr/bin/env python3
"""Build pinned SDL3 and DXVK Native D3D9 with host-selected Vulkan loading."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess

ROOT = Path(__file__).resolve().parents[1]
SDL_COMMIT = "f00dc919ca35b9756316e86c4777392de442f9b2"
DXVK_COMMIT = "e9a8af02fa6412a4cd30d7abb7cc8c99c3c228b4"


def run(command, cwd=ROOT, log=None, env=None):
    command = [str(x) for x in command]
    if log:
        print(log.name, flush=True)
        with log.open("w") as stream:
            subprocess.run(command, cwd=cwd, env=env, stdout=stream,
                           stderr=subprocess.STDOUT, check=True)
    else:
        subprocess.run(command, cwd=cwd, env=env, check=True)


def checkout(directory, url, tag, commit):
    if not (directory / ".git").exists():
        run(["git", "clone", "--depth", "1", "--branch", tag, url, directory])
    head = subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=directory, text=True).strip()
    if head != commit:
        raise RuntimeError(f"{directory}: expected {commit}, found {head}; preserve local changes first")


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--ndk", type=Path, default=os.environ.get("ANDROID_NDK_HOME"))
    parser.add_argument("--jobs", type=int, default=3)
    parser.add_argument("--log-dir", type=Path, default=ROOT / "artifacts/renderer-build")
    args = parser.parse_args()
    if args.jobs < 1:
        parser.error("--jobs must be positive")
    if not args.ndk:
        sdk = os.environ.get("ANDROID_SDK_ROOT") or os.environ.get("ANDROID_HOME")
        if not sdk:
            for line in (ROOT / "android/local.properties").read_text().splitlines():
                if line.startswith("sdk.dir="):
                    sdk = line.split("=", 1)[1]
        args.ndk = Path(sdk) / "ndk/27.2.12479018" if sdk else None
    if not args.ndk or not args.ndk.is_dir():
        parser.error("Set --ndk or ANDROID_NDK_HOME to Android NDK 27.2.12479018")
    args.ndk = args.ndk.resolve()
    logs = args.log_dir.resolve()
    logs.mkdir(parents=True, exist_ok=True)
    sdl = ROOT / "reference/sdl3"
    dxvk = ROOT / "reference/dxvk-gplall"
    prefix = ROOT / "reference/renderer/android-arm64"
    build = ROOT / "build_renderer"
    build.mkdir(exist_ok=True)
    checkout(sdl, "https://github.com/libsdl-org/SDL.git", "release-3.4.20", SDL_COMMIT)
    checkout(dxvk, "https://github.com/Digger1955/dxvk-gplall.git", "DXVK-GPLALL-2.6.9-1", DXVK_COMMIT)
    run(["git", "submodule", "update", "--init", "--recursive", "--depth", "1"], cwd=dxvk)
    patches = sorted((ROOT / "patches/dxvk-gplall").glob("*.patch"))
    for patch in patches:
        applied = subprocess.run(["git", "apply", "--reverse", "--check", str(patch)], cwd=dxvk,
                                 stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
        if applied.returncode:
            run(["git", "apply", "--check", patch], cwd=dxvk)
            run(["git", "apply", patch], cwd=dxvk)
    run(["cmake", "-S", sdl, "-B", build / "sdl3", "-G", "Ninja",
         f"-DCMAKE_TOOLCHAIN_FILE={args.ndk}/build/cmake/android.toolchain.cmake",
         "-DANDROID_ABI=arm64-v8a", "-DANDROID_PLATFORM=android-31", "-DANDROID_STL=c++_shared",
         "-DANDROID_SUPPORT_FLEXIBLE_PAGE_SIZES=ON",
         "-DCMAKE_BUILD_TYPE=Release", f"-DCMAKE_INSTALL_PREFIX={prefix}", "-DCMAKE_INSTALL_LIBDIR=lib",
         "-DSDL_SHARED=ON", "-DSDL_STATIC=OFF", "-DSDL_TEST_LIBRARY=OFF", "-DSDL_TESTS=OFF",
         "-DSDL_EXAMPLES=OFF", "-DSDL_ANDROID_JAR=OFF"], log=logs / "sdl-configure.log")
    run(["cmake", "--build", build / "sdl3", "-j", args.jobs], log=logs / "sdl-build.log")
    run(["cmake", "--install", build / "sdl3"], log=logs / "sdl-install.log")
    llvm = args.ndk / "toolchains/llvm/prebuilt/linux-x86_64/bin"
    cross = build / "android-arm64.ini"
    cross.write_text(f"""[binaries]
c = '{llvm}/aarch64-linux-android31-clang'
cpp = '{llvm}/aarch64-linux-android31-clang++'
ar = '{llvm}/llvm-ar'
strip = '{llvm}/llvm-strip'
pkg-config = 'pkg-config'
[host_machine]
system = 'android'
cpu_family = 'aarch64'
cpu = 'armv8-a'
endian = 'little'
[properties]
needs_exe_wrapper = true
[built-in options]
pkg_config_path = ['{prefix}/lib/pkgconfig']
c_args = ['-fPIC']
cpp_args = ['-fPIC', '-fvisibility=hidden', '-fvisibility-inlines-hidden']
c_link_args = ['-Wl,-z,max-page-size=16384']
cpp_link_args = ['-Wl,-z,max-page-size=16384']
""")
    meson = ROOT / ".venv/bin/meson"
    if not meson.exists():
        meson = Path(shutil.which("meson") or "meson")
    setup = [meson, "setup"]
    if (build / "dxvk/meson-private/coredata.dat").exists():
        setup.append("--reconfigure")
    setup += [build / "dxvk", dxvk, "--cross-file", cross, "--buildtype", "release", "--prefix", prefix,
              "-Dnative_sdl3=enabled", "-Dnative_sdl2=disabled", "-Dnative_glfw=disabled",
              "-Denable_dxgi=false", "-Denable_d3d8=false", "-Denable_d3d9=true",
              "-Denable_d3d10=false", "-Denable_d3d11=false"]
    run(setup, log=logs / "dxvk-configure.log")
    run([meson, "compile", "-C", build / "dxvk", "-j", args.jobs], log=logs / "dxvk-build.log")
    run([meson, "install", "-C", build / "dxvk", "--no-rebuild"], log=logs / "dxvk-install.log")
    java = ROOT / "android/app/src/main/java/org/libsdl/app"
    java.mkdir(parents=True, exist_ok=True)
    for old in java.glob("*.java"):
        old.unlink()
    for source in (sdl / "android-project/app/src/main/java/org/libsdl/app").glob("*.java"):
        shutil.copy2(source, java / source.name)
    # CMake imports the libraries from prefix; leave only additional libraries
    # (e.g. the C++ runtime) in jniLibs to avoid duplicate AGP packaging inputs.
    packaged = ROOT / "android/app/src/main/jniLibs/arm64-v8a"
    for old in ["libSDL2.so", "libdxvk_d3d9.so", "libhardware.so"]:
        (packaged / old).unlink(missing_ok=True)
    licenses = ROOT / "android/app/src/main/assets/licenses"
    licenses.mkdir(parents=True, exist_ok=True)
    shutil.copy2(sdl / "LICENSE.txt", licenses / "SDL3-zlib.txt")
    shutil.copy2(dxvk / "LICENSE", licenses / "DXVK-zlib.txt")
    submodules = subprocess.check_output(["git", "submodule", "status", "--recursive"], cwd=dxvk, text=True)
    manifest = {
        "sdl": {"version": "3.4.20", "commit": SDL_COMMIT},
        "dxvk": {"version": "GPLALL-2.6.9-1", "commit": DXVK_COMMIT,
                 "submodules": submodules.strip().splitlines()},
        "ndk": (args.ndk / "source.properties").read_text(),
        "android_api": 31, "abi": "arm64-v8a", "vulkan": "DD-Turnip 1.0.0 / system fallback", "default_async": False,
        "default_gpl": "Auto on Turnip, fast-link capability gated",
        "mesa_disk_cache": "app-private, 256 MiB",
        "patches": {str(p.relative_to(ROOT)): digest(p) for p in patches},
        "libraries": {name: digest(prefix / "lib" / name) for name in ["libSDL3.so", "libdxvk_d3d9.so"]},
    }
    (prefix / "build-manifest.json").write_text(json.dumps(manifest, indent=2) + "\n")
    shutil.copy2(prefix / "build-manifest.json", licenses / "renderer-build.json")
    print(prefix, flush=True)


if __name__ == "__main__":
    main()
