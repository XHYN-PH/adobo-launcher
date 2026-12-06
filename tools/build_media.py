#!/usr/bin/env python3
"""Build the pinned, minimal LGPL FFmpeg Bink decoder for Android ARM64."""
import argparse
import hashlib
import os
from pathlib import Path
import subprocess
import tarfile
import urllib.request

ROOT = Path(__file__).resolve().parents[1]
VERSION = "7.1.1"
SHA256 = "733984395e0dbbe5c046abda2dc49a5544e7e0e1e2366bba849222ae9e3a03b1"


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--ndk", type=Path, default=os.environ.get("ANDROID_NDK_HOME"))
    parser.add_argument("--jobs", type=int, default=6)
    args = parser.parse_args()
    if args.ndk is None:
        sdk = os.environ.get("ANDROID_SDK_ROOT") or os.environ.get("ANDROID_HOME")
        if not sdk:
            for line in (ROOT / "android/local.properties").read_text().splitlines():
                if line.startswith("sdk.dir="):
                    sdk = line.split("=", 1)[1]
        args.ndk = Path(sdk) / "ndk/27.2.12479018" if sdk else None
    if not args.ndk or not args.ndk.is_dir():
        parser.error("Set --ndk or ANDROID_NDK_HOME to an Android NDK")
    directory = ROOT / "reference/ffmpeg"
    directory.mkdir(parents=True, exist_ok=True)
    archive = directory / f"ffmpeg-{VERSION}.tar.xz"
    if not archive.exists():
        urllib.request.urlretrieve(f"https://ffmpeg.org/releases/{archive.name}", archive)
    if hashlib.sha256(archive.read_bytes()).hexdigest() != SHA256:
        raise RuntimeError("FFmpeg source checksum mismatch")
    source = directory / f"ffmpeg-{VERSION}"
    if not source.is_dir():
        with tarfile.open(archive) as tar:
            tar.extractall(directory, filter="data")
    build = directory / "build-android"
    build.mkdir(exist_ok=True)
    prefix = directory / "android-arm64"
    llvm = args.ndk.resolve() / "toolchains/llvm/prebuilt/linux-x86_64/bin"
    command = [source / "configure", f"--prefix={prefix}", "--target-os=android",
               "--arch=aarch64", "--enable-cross-compile",
               f"--cc={llvm}/aarch64-linux-android31-clang", f"--ar={llvm}/llvm-ar",
               f"--ranlib={llvm}/llvm-ranlib", f"--strip={llvm}/llvm-strip",
               "--disable-everything", "--disable-autodetect", "--disable-programs",
               "--disable-doc", "--disable-network", "--disable-avdevice",
               "--disable-avfilter", "--disable-swscale", "--disable-shared",
               # Bink is a software decoder. Size optimization (-Oz) leaves
               # its bit reader and IDCT helpers out of line on ARM64, spending
               # frame time on calls in the hottest loops. Keep the same minimal
               # codec set, but compile it for playback speed.
               "--enable-static", "--enable-pic", "--disable-small", "--optflags=-O3",
               "--enable-avformat", "--enable-avcodec", "--enable-avutil",
               "--enable-swresample", "--enable-demuxer=bink",
               "--enable-decoder=bink,binkaudio_dct,binkaudio_rdft", "--enable-protocol=file"]
    for name, cmd in [("configure", command), ("build", ["make", f"-j{args.jobs}"]),
                      ("install", ["make", "install"])]:
        with (build / f"{name}.log").open("w") as log:
            subprocess.run([str(x) for x in cmd], cwd=build, stdout=log,
                           stderr=subprocess.STDOUT, check=True)
    print(prefix)


if __name__ == "__main__":
    main()
