#!/usr/bin/env python3
"""Stage the pinned DroidDeck Android Turnip driver and AdrenoTools sources."""
import hashlib
import os
from pathlib import Path
import shutil
import subprocess
import urllib.request
import zipfile

ROOT = Path(__file__).resolve().parents[1]
VERSION = "1.0.0"
ADRENOTOOLS = "8fae8ce254dfc1344527e05301e43f37dea2df80"
ARCHIVES = {
    f"DD-Turnip-v{VERSION}.zip": "50d80ae267617f425893ba6590c4b2a0a64957280ecb3eeef6138085a77b89f4",
    f"DD-Turnip-v{VERSION}-source.tar.xz": "14fe1b5042916f75f23b992d7d2515007b29641cd49d78491e9c48341af632e5",
}
DRIVER_SHA256 = "14fbbab228d0183c95ddd906c3bd46cea5a327f86e441ef788acf4f24ec9cfb7"


def main():
    directory = ROOT / f"reference/drivers/DD-Turnip-v{VERSION}"
    directory.mkdir(parents=True, exist_ok=True)
    base = f"https://github.com/Droid-Deck/Drivers/releases/download/DD-Turnip-v{VERSION}/"
    for name, expected in ARCHIVES.items():
        path = directory / name
        if not path.exists():
            urllib.request.urlretrieve(base + name, path)
        if hashlib.sha256(path.read_bytes()).hexdigest() != expected:
            raise RuntimeError(f"Checksum mismatch: {path}")
    bundle = directory / "bundle"
    with zipfile.ZipFile(directory / f"DD-Turnip-v{VERSION}.zip") as archive:
        archive.extractall(bundle)  # The complete archive was verified above.
    driver = bundle / "android/libvulkan_freedreno.so"
    if hashlib.sha256(driver.read_bytes()).hexdigest() != DRIVER_SHA256:
        raise RuntimeError("Android driver checksum mismatch")
    sources = ROOT / "reference/libadrenotools"
    if not sources.exists():
        subprocess.run(["git", "clone", "--no-checkout", "https://github.com/bylaws/libadrenotools.git", str(sources)], check=True)
        subprocess.run(["git", "-C", str(sources), "checkout", "--detach", ADRENOTOOLS], check=True)
    head = subprocess.check_output(["git", "-C", str(sources), "rev-parse", "HEAD"], text=True).strip()
    if head != ADRENOTOOLS:
        raise RuntimeError(f"Expected AdrenoTools {ADRENOTOOLS}, found {head}; preserve local work before changing it")
    subprocess.run(["git", "-C", str(sources), "submodule", "update", "--init", "--recursive"], check=True)
    for target in [ROOT / "reference/prebuilts/libvulkan_freedreno.so",
                   ROOT / "android/app/src/main/jniLibs/arm64-v8a/libvulkan_freedreno.so"]:
        target.parent.mkdir(parents=True, exist_ok=True)
        temporary = target.with_suffix(".so.new")
        shutil.copy2(driver, temporary)
        os.replace(temporary, target)  # Break any old prebuilt hard links.
    licenses = ROOT / "android/app/src/main/assets/licenses"
    notices = licenses / "DroidDeck-Turnip"
    notices.mkdir(parents=True, exist_ok=True)
    shutil.copy2(bundle / "NOTICE", notices / "NOTICE")
    shutil.copytree(bundle / "LICENSES", notices / "LICENSES", dirs_exist_ok=True)
    shutil.copy2(sources / "LICENSE", licenses / "AdrenoTools-BSD-2-Clause.txt")
    shutil.copy2(sources / "lib/linkernsbypass/LICENSE", licenses / "LinkerNSBypass-BSD-2-Clause.txt")
    print(f"DroidDeck Turnip {VERSION}: Android driver and source checksums verified; AdrenoTools pinned")


if __name__ == "__main__":
    main()
