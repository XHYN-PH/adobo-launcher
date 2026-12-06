#!/usr/bin/env python3
"""
VPK v1 / v2 Scanner and Integrity Parser for Left 4 Dead 2 Addon Engine.
Reads VPK directory structure, chunk archives, and embedded metadata.
Does NOT extract or rewrite Valve content; powers the addon UI and integrity checks.
"""

import sys
import os
import struct
import hashlib
import json

VPK_MAGIC = 0x55AA1234

class VpkEntry:
    def __init__(self, ext, path, name, crc, preload_bytes, archive_index, entry_offset, entry_length):
        self.ext = ext
        self.path = path
        self.name = name
        self.crc = crc
        self.preload_bytes = preload_bytes
        self.archive_index = archive_index
        self.entry_offset = entry_offset
        self.entry_length = entry_length

    @property
    def full_path(self):
        if self.path and self.path != " ":
            return f"{self.path}/{self.name}.{self.ext}"
        return f"{self.name}.{self.ext}"

    def to_dict(self):
        return {
            "path": self.full_path,
            "crc": f"0x{self.crc:08X}",
            "archive_index": self.archive_index,
            "is_inline": self.archive_index == 0x7FFF,
            "preload_bytes": self.preload_bytes,
            "offset": self.entry_offset,
            "length": self.entry_length,
            "total_size": self.preload_bytes + self.entry_length
        }

def read_cstring(f):
    chars = []
    while True:
        b = f.read(1)
        if not b or b == b'\x00':
            break
        chars.append(b)
    return b''.join(chars).decode('latin-1', errors='replace')

def parse_vpk(filepath):
    if not os.path.isfile(filepath):
        raise FileNotFoundError(f"VPK file not found: {filepath}")

    file_size = os.path.getsize(filepath)
    with open(filepath, "rb") as f:
        header_data = f.read(12)
        if len(header_data) < 12:
            raise ValueError("File too small to be a valid VPK")

        magic, version, tree_size = struct.unpack("<III", header_data)
        if magic != VPK_MAGIC:
            raise ValueError(f"Invalid VPK magic 0x{magic:08X} (expected 0x{VPK_MAGIC:08X})")

        header_info = {
            "magic": f"0x{magic:08X}",
            "version": version,
            "tree_size": tree_size,
            "file_size": file_size
        }

        if version == 1:
            header_size = 12
        elif version == 2:
            v2_extra = f.read(16)
            if len(v2_extra) < 16:
                raise ValueError("Truncated VPK v2 header")
            file_data_sec, archive_md5_sec, other_md5_sec, sig_sec = struct.unpack("<IIII", v2_extra)
            header_size = 28
            header_info.update({
                "file_data_section_size": file_data_sec,
                "archive_md5_section_size": archive_md5_sec,
                "other_md5_section_size": other_md5_sec,
                "signature_section_size": sig_sec
            })
        else:
            raise ValueError(f"Unsupported VPK version {version}")

        entries = []
        # Parse directory tree
        tree_start = f.tell()
        tree_end = tree_start + tree_size

        while f.tell() < tree_end:
            ext = read_cstring(f)
            if not ext:
                break
            while f.tell() < tree_end:
                path = read_cstring(f)
                if not path:
                    break
                while f.tell() < tree_end:
                    name = read_cstring(f)
                    if not name:
                        break
                    entry_data = f.read(18)
                    if len(entry_data) < 18:
                        raise ValueError("Unexpected EOF reading directory entry")
                    crc, preload_bytes, archive_index, entry_offset, entry_length, term = struct.unpack("<IHIIHH", entry_data)
                    if term != 0xFFFF:
                        pass # Non-standard terminator, continue

                    # If preload bytes exist, skip over them in the directory tree
                    if preload_bytes > 0:
                        f.seek(preload_bytes, os.SEEK_CUR)

                    entries.append(VpkEntry(ext, path, name, crc, preload_bytes, archive_index, entry_offset, entry_length))

    return header_info, entries

def scan_addon_info(entries):
    """
    Search for addon metadata files (addoninfo.txt, mission files, sound/materials).
    """
    metadata = {
        "has_addoninfo": False,
        "missions": [],
        "sound_files": 0,
        "material_files": 0,
        "model_files": 0,
        "map_files": 0
    }
    for e in entries:
        p_lower = e.full_path.lower()
        if p_lower == "addoninfo.txt":
            metadata["has_addoninfo"] = True
        elif p_lower.startswith("missions/") and p_lower.endswith(".txt"):
            metadata["missions"].append(e.full_path)
        elif p_lower.endswith(".bsp"):
            metadata["map_files"] += 1
        elif p_lower.endswith(".mdl"):
            metadata["model_files"] += 1
        elif p_lower.endswith(".vmt") or p_lower.endswith(".vtf"):
            metadata["material_files"] += 1
        elif p_lower.endswith(".wav") or p_lower.endswith(".mp3"):
            metadata["sound_files"] += 1
    return metadata

def main():
    if len(sys.argv) < 2:
        print("Usage: vpk_scan.py <path_to_vpk> [--json] [--list]")
        sys.exit(1)

    vpk_path = sys.argv[1]
    output_json = "--json" in sys.argv
    list_files = "--list" in sys.argv

    try:
        header, entries = parse_vpk(vpk_path)
        addon_meta = scan_addon_info(entries)

        result = {
            "vpk_path": vpk_path,
            "header": header,
            "total_files": len(entries),
            "addon_metadata": addon_meta
        }
        if list_files:
            result["entries"] = [e.to_dict() for e in entries]

        if output_json:
            print(json.dumps(result, indent=2))
        else:
            print("=" * 60)
            print(f"VPK Audit: {os.path.basename(vpk_path)}")
            print("=" * 60)
            print(f"Version:      {header['version']}")
            print(f"Total Files:  {len(entries)}")
            print(f"Tree Size:    {header['tree_size']} bytes")
            print(f"Addon Info:   {'Present' if addon_meta['has_addoninfo'] else 'Not Found'}")
            print(f"Missions:     {len(addon_meta['missions'])}")
            for m in addon_meta["missions"]:
                print(f"  - {m}")
            print(f"Maps (BSP):   {addon_meta['map_files']}")
            print(f"Models (MDL): {addon_meta['model_files']}")
            print(f"Materials:    {addon_meta['material_files']}")
            print(f"Audio:        {addon_meta['sound_files']}")
            print("=" * 60)

    except Exception as e:
        print(f"Error parsing VPK: {e}", file=sys.stderr)
        sys.exit(2)

if __name__ == "__main__":
    main()
