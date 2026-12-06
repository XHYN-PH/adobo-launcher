#!/usr/bin/env python3
"""
package_assets.py - Packages Castle Crashers assets for Android APK.

Stages:
1. castle.exe (patched for MS-ADPCM audio loading)
2. steam_settings/ (with english language config)
3. data/
   - Core PAK archives: game/, levels/, bsps/
   - Fonts and Shaders: fonts/, shaders/, pbplocal/
   - Audio: all 466 .xma files converted to MS-ADPCM (wFormatTag=2) RIFF....WAVE
4. Zips everything into app/src/main/assets/gamedata.zip for fast first-launch extraction.
"""

import os
import sys
import time
import zipfile
import subprocess
import struct
from concurrent.futures import ThreadPoolExecutor

PROJECT_ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
GAME_DIR = os.path.join(PROJECT_ROOT, "game")
ANDROID_ASSETS_DIR = os.path.join(PROJECT_ROOT, "android-port", "android", "app", "src", "main", "assets")
ZIP_OUT = os.path.join(ANDROID_ASSETS_DIR, "gamedata.zip")
STAGING_DIR = os.path.join(PROJECT_ROOT, "android-port", "build", "assets_staging")

def verify_adpcm_wav(path):
    with open(path, "rb") as f:
        data = f.read(100)
    riff, sz, wave = struct.unpack("<4sI4s", data[:12])
    assert riff == b"RIFF" and wave == b"WAVE", f"Invalid RIFF header in {path}"
    fmt, fmt_sz = struct.unpack("<4sI", data[12:20])
    assert fmt == b"fmt " and fmt_sz == 50, f"Invalid fmt chunk in {path}"
    tag = struct.unpack("<H", data[20:22])[0]
    assert tag == 2, f"Invalid format tag {tag} in {path}"

def convert_audio_file(args):
    src, dst = args
    os.makedirs(os.path.dirname(dst), exist_ok=True)
    cmd = ["ffmpeg", "-y", "-i", src, "-acodec", "adpcm_ms", "-f", "wav", dst]
    res = subprocess.run(cmd, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    if res.returncode != 0:
        raise RuntimeError(f"ffmpeg conversion failed for {src}")
    verify_adpcm_wav(dst)
    return os.path.getsize(dst)

def main():
    print(f"=== Castle Crashers Asset Packaging ===")
    print(f"Game Directory: {GAME_DIR}")
    print(f"Output Zip:     {ZIP_OUT}")
    
    os.makedirs(ANDROID_ASSETS_DIR, exist_ok=True)
    os.makedirs(STAGING_DIR, exist_ok=True)

    t0 = time.time()

    # 1. Stage castle.exe
    src_exe = os.path.join(GAME_DIR, "castle.exe")
    dst_exe = os.path.join(STAGING_DIR, "castle.exe")
    with open(src_exe, "rb") as f:
        exe_bytes = f.read()
    with open(dst_exe, "wb") as f:
        f.write(exe_bytes)
    print(f"[1/4] Staged castle.exe ({len(exe_bytes):,} bytes)")

    # 2. Stage steam_settings
    print(f"[2/4] Staging steam_settings/...")
    src_steam = os.path.join(GAME_DIR, "steam_settings")
    dst_steam = os.path.join(STAGING_DIR, "steam_settings")
    for root, dirs, files in os.walk(src_steam):
        rel = os.path.relpath(root, src_steam)
        target_dir = os.path.join(dst_steam, rel)
        os.makedirs(target_dir, exist_ok=True)
        for fn in files:
            src_f = os.path.join(root, fn)
            dst_f = os.path.join(target_dir, fn)
            with open(src_f, "rb") as f_in, open(dst_f, "wb") as f_out:
                f_out.write(f_in.read())

    # 3. Stage non-audio data
    print(f"[3/4] Staging PAK archives, fonts, and shaders...")
    src_data = os.path.join(GAME_DIR, "data")
    dst_data = os.path.join(STAGING_DIR, "data")
    os.makedirs(dst_data, exist_ok=True)

    for subdir in ["game", "levels", "bsps", "fonts", "shaders", "pbplocal"]:
        s = os.path.join(src_data, subdir)
        d = os.path.join(dst_data, subdir)
        os.makedirs(d, exist_ok=True)
        if not os.path.exists(s):
            continue
        for root, dirs, files in os.walk(s):
            rel = os.path.relpath(root, s)
            target_sub = os.path.join(d, rel)
            os.makedirs(target_sub, exist_ok=True)
            for fn in files:
                sf = os.path.join(root, fn)
                df = os.path.join(target_sub, fn)
                with open(sf, "rb") as f_in, open(df, "wb") as f_out:
                    f_out.write(f_in.read())

    # 4. Convert all 466 .xma audio files to MS-ADPCM RIFF....WAVE
    print(f"[4/4] Converting 466 .xma audio files to MS-ADPCM...")
    audio_tasks = []
    for aud_dir in ["music", "sounds"]:
        s_dir = os.path.join(src_data, aud_dir)
        d_dir = os.path.join(dst_data, aud_dir)
        os.makedirs(d_dir, exist_ok=True)
        for fn in os.listdir(s_dir):
            if fn.endswith(".xma"):
                src_aud = os.path.join(s_dir, fn)
                dst_aud = os.path.join(d_dir, fn)
                audio_tasks.append((src_aud, dst_aud))

    print(f"Converting {len(audio_tasks)} audio files with 12 workers...")
    t_aud = time.time()
    with ThreadPoolExecutor(max_workers=12) as ex:
        audio_sizes = list(ex.map(convert_audio_file, audio_tasks))
    print(f"Audio conversion completed in {time.time() - t_aud:.2f}s ({sum(audio_sizes)/(1024*1024):.1f} MiB).")

    # 5. Build gamedata.zip
    print(f"Building {ZIP_OUT}...")
    t_zip = time.time()
    total_files = 0
    with zipfile.ZipFile(ZIP_OUT, "w", compression=zipfile.ZIP_DEFLATED, compresslevel=6) as zf:
        for root, dirs, files in os.walk(STAGING_DIR):
            for fn in files:
                full_p = os.path.join(root, fn)
                rel_p = os.path.relpath(full_p, STAGING_DIR)
                zf.write(full_p, rel_p)
                total_files += 1

    zip_size_mb = os.path.getsize(ZIP_OUT) / (1024 * 1024)
    print(f"Asset packaging complete! Wrote {total_files} files into {ZIP_OUT} ({zip_size_mb:.2f} MiB in {time.time() - t_zip:.2f}s).")
    print(f"Total time: {time.time() - t0:.2f}s.")

if __name__ == "__main__":
    main()
