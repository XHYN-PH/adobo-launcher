#!/usr/bin/env python3
"""Independently inspect a bounded L4DRAW02 packet and export its shader inputs.

Raw attachment bytes remain the comparison authority. PNGs clamp linear values
for inspection; they do not reproduce the game's later HDR/tonemap passes.
"""
import argparse
import hashlib
import json
from pathlib import Path
import struct
import zlib

MAX_BYTES = 64 * 1024 * 1024


def digest(data):
    return hashlib.sha256(data).hexdigest()


class Reader:
    def __init__(self, data):
        self.data, self.at = data, 0

    def raw(self, n):
        if n < 0 or n > len(self.data) - self.at:
            raise ValueError("Truncated fixture")
        value = self.data[self.at:self.at + n]
        self.at += n
        return value

    def words(self, n):
        return list(struct.unpack(f"<{n}I", self.raw(n * 4)))

    def integer(self):
        return self.words(1)[0]

    def count(self, bound):
        n = self.integer()
        if n > bound:
            raise ValueError("Fixture count exceeds bound")
        return n

    def blob(self):
        return self.raw(self.count(MAX_BYTES))


def inspect(path, output):
    if path.stat().st_size > MAX_BYTES:
        raise ValueError("Fixture exceeds byte bound")
    data = path.read_bytes()
    r = Reader(data)
    if r.raw(8) != b"L4DRAW02":
        raise ValueError("Fixture magic")
    version, size, crc = r.words(3)
    if version != 2 or size != len(data) - 20 or zlib.crc32(data[20:]) != crc:
        raise ValueError("Fixture version, size or checksum")
    keys = ("category driver native_vertices frame_low frame_high indexed topology primitives "
            "base_bits min_vertex vertices start_index start_vertex width height format depth_format "
            "clear_depth_bits seed_depth vp_x vp_y vp_w vp_h vp_min_z_bits vp_max_z_bits "
            "scissor_left scissor_top scissor_right scissor_bottom").split()
    report = dict(zip(keys, r.words(len(keys))))
    report.update(path=str(path.resolve()), sha256=digest(data), bytes=len(data), version=version)
    if report["width"] > 2048 or report["height"] > 2048 or not report["width"] * report["height"]:
        raise ValueError("Target dimension bound")
    report["frame"] = report.pop("frame_low") | report.pop("frame_high") << 32
    report["declaration"] = []
    for _ in range(r.count(65)):
        a, b = r.words(2)
        report["declaration"].append(dict(stream=a & 65535, offset=a >> 16, type=b & 255,
                                           method=(b >> 8) & 255, usage=(b >> 16) & 255,
                                           usage_index=b >> 24))
    exports = {}
    report["shaders"] = {}
    for stage in ("vs", "ps"):
        code = r.raw(r.count(65536) * 4)
        exports[stage + ".dxso"] = code
        report["shaders"][stage] = dict(bytes=len(code), sha256=digest(code),
                                        version=f"{struct.unpack_from('<I', code)[0]:08x}")
    exports["constants.bin"] = r.raw(2080 * 4)
    report["render_states"] = r.words(103)
    report["clip_planes_bits"] = r.words(24)
    report["transforms_sha256"] = digest(r.raw(176 * 4))
    report["streams"] = [dict(zip(("buffer", "offset", "stride", "frequency"), r.words(4)))
                         for _ in range(16)]
    report["samplers"] = [dict(texture=r.integer(), states=r.words(13)) for _ in range(20)]
    report["indices"] = r.integer()
    report["buffers"] = []
    for _ in range(r.count(17)):
        b = dict(zip(("id", "index", "usage", "pool", "format", "fvf"), r.words(6)))
        payload = r.blob()
        b.update(bytes=len(payload), sha256=digest(payload))
        report["buffers"].append(b)
    report["textures"] = []
    for _ in range(r.count(20)):
        t = dict(zip(("id", "type", "width", "height", "depth", "levels", "format", "usage", "pool",
                      "lod"), r.words(10)))
        t["subresources"] = []
        for _ in range(r.count(78)):
            face, mip = r.words(2)
            payload = r.blob()
            t["subresources"].append(dict(face=face, mip=mip, bytes=len(payload), sha256=digest(payload)))
        report["textures"].append(t)
    image = r.blob()
    if r.at != len(data):
        raise ValueError("Trailing fixture data")
    report["reference"] = dict(bytes=len(image), sha256=digest(image))
    output.mkdir(parents=True, exist_ok=False)
    for name, payload in exports.items():
        (output / name).write_bytes(payload)
    (output / "reference.bin").write_bytes(image)
    import numpy as np
    from PIL import Image
    w, h, fmt = report["width"], report["height"], report["format"]
    if fmt == 113:  # D3DFMT_A16B16G16R16F; little-endian RGBA halves
        pixels = np.frombuffer(image, dtype="<f2").reshape(h, w, 4).astype(np.float32)
        pixels = np.clip(np.nan_to_num(pixels[:, :, :3], nan=0, posinf=1, neginf=0), 0, 1)
        pixels = (pixels * 255).astype(np.uint8)
    elif fmt in (21, 22, 32):
        pixels = np.frombuffer(image, dtype=np.uint8).reshape(h, w, 4)[:, :, :3]
        if fmt in (21, 22):
            pixels = pixels[:, :, ::-1]
    else:
        raise ValueError(f"Unsupported preview format {fmt}")
    report["reference"]["visible_rgb_pixels"] = int(np.any(pixels != 0, axis=2).sum())
    Image.fromarray(pixels).save(output / "reference.png")
    (output / "manifest.json").write_text(json.dumps(report, indent=2) + "\n")
    return report


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("fixture", type=Path)
    p.add_argument("--output", required=True, type=Path)
    args = p.parse_args()
    result = inspect(args.fixture, args.output)
    print(json.dumps({k: result[k] for k in ("sha256", "bytes", "category", "reference", "shaders")}, indent=2))


if __name__ == "__main__":
    main()
