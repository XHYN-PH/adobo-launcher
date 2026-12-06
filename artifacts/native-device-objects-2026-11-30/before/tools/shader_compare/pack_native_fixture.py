#!/usr/bin/env python3
"""Bundle paired M2B SPIR-V/ABI maps for one exact M2A packet.

Repair the legacy compiler's statically sized float-bank declaration when the
shader indexes it dynamically. No arithmetic or constant values are changed.
The pack is developer test data, not an APK asset.
"""
import argparse
import hashlib
import json
from pathlib import Path
import struct
import subprocess
import tempfile
import zlib

from spirv_reflect import reflect

ROOT = Path(__file__).resolve().parents[2]
USAGES = ["POSITION", "BLENDWEIGHT", "BLENDINDICES", "NORMAL", "PSIZE", "TEXCOORD",
          "TANGENT", "BINORMAL", "TESSFACTOR", "POSITIONT", "COLOR", "FOG", "DEPTH", "SAMPLE"]


def repair_relative_constants(code, descriptors, stage):
    """Extend only dynamically indexed float4 UBO arrays to the captured bank.

    vkd3d 2.2 d3dbc_scan_operand() counts the highest literal register even for
    relative addressing. A c60[a0] operand consequently declares just 61 slots.
    The source ABI supplies 256 VS / 224 PS registers; those bounds and contents
    must be reflected in both SPIR-V and the descriptor upload.
    """
    words = list(struct.unpack(f"<{len(code) // 4}I", code))
    instructions = []
    at = 5
    while at < len(words):
        count, op = words[at] >> 16, words[at] & 65535
        if not count or at + count > len(words):
            raise ValueError("Invalid SPIR-V instruction extent")
        instructions.append((op, words[at + 1:at + count]))
        at += count
    types, constants, decorations, variables = {}, {}, {}, {}
    for op, a in instructions:
        if op in (21, 22, 23, 28, 30, 32):  # Int, Float, Vector, Array, Struct, Pointer
            types[a[0]] = (op, a[1:])
        elif op == 43:  # OpConstant
            constants[a[1]] = a
        elif op == 71:  # OpDecorate
            decorations.setdefault(a[0], {})[a[1]] = a[2:]
        elif op == 59:  # OpVariable
            variables[a[1]] = a
    changes, replacements = [], {}
    for b in descriptors:
        if b["type"] != 2 or b["register"] != 0:
            continue
        candidates = [v for v in variables if decorations.get(v, {}).get(34) == [b["set"]]
                      and decorations.get(v, {}).get(33) == [b["binding"]]]
        if len(candidates) != 1:
            raise ValueError("Float-bank descriptor identity")
        var = candidates[0]
        dynamic = any(op in (65, 66) and len(a) >= 5 and a[2] == var and a[4] not in constants
                      for op, a in instructions)
        if not dynamic:
            continue
        pointer_op, pointer = types[variables[var][0]]
        struct_op, members = types[pointer[1]]
        if pointer_op != 32 or pointer[0] != 2 or struct_op != 30 or len(members) != 1:
            raise ValueError("Relative constant bank shape")
        array_id = members[0]
        array_op, array = types[array_id]
        vector_op, vector = types[array[0]]
        scalar_op, scalar = types[vector[0]]
        if (array_op != 28 or vector_op != 23 or vector[1] != 4 or scalar_op != 22
                or scalar != [32] or decorations.get(array_id, {}).get(6) != [16]):
            raise ValueError("Relative constant bank requires float4/stride16")
        old_constant = constants[array[1]]
        if len(old_constant) != 3:
            raise ValueError("Relative bank array length type")
        capacity = 256 if stage == "vs" else 224
        if old_constant[2] > capacity:
            raise ValueError("Shader float bank exceeds captured capacity")
        if old_constant[2] == capacity:
            continue
        new_id = words[3]
        words[3] += 1
        if array_id in replacements:
            raise ValueError("Aliased relative bank layouts outside subset")
        replacements[array_id] = (old_constant[0], new_id, capacity)
        changes.append(dict(stage=stage, set=b["set"], binding=b["binding"],
                            original_registers=old_constant[2], registers=capacity,
                            reason="dynamically indexed captured float bank"))
    if not changes:
        return code, []
    output = words[:5]
    for op, original in instructions:
        a = list(original)
        if op == 28 and a[0] in replacements:
            constant_type, new_id, capacity = replacements[a[0]]
            output.extend([(4 << 16) | 43, constant_type, new_id, capacity])
            a[2] = new_id
        output.extend([((len(a) + 1) << 16) | op, *a])
    return struct.pack(f"<{len(output)}I", *output), changes


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--fixture", required=True, type=Path)
    p.add_argument("--report", type=Path,
                   default=ROOT / "artifacts/shader-translation-2026-11-28/accepted/report.json")
    p.add_argument("--output", required=True, type=Path)
    p.add_argument("--compiler-profile", choices=["portable", "portable-reference"], default="portable")
    p.add_argument("--reference-anisotropy", required=True, type=int, choices=range(17),
                   help="Effective reference override, not the guest sampler value")
    args = p.parse_args()
    raw = args.fixture.read_bytes()
    digest = hashlib.sha256(raw).hexdigest()
    report = json.loads(args.report.read_text())
    case = next(x for x in report["cases"] if x["fixture_sha256"] == digest)
    body = bytearray(struct.pack("<III", zlib.crc32(raw), 2 if args.compiler_profile == "portable-reference" else 1, args.reference_anisotropy))
    rows, repairs, outputs = {}, [], {}
    for stage in ("vs", "ps"):
        row = report["results"][case["shaders"][stage]]["vkd3d-" + args.compiler_profile]
        if row["metadata"].get("profile") != args.compiler_profile:
            raise ValueError("Compiler numeric-profile identity mismatch")
        if row["status"] != "valid":
            raise ValueError("Unvalidated compiler output")
        code = (Path(row["directory"]) / "round-0.spv").read_bytes()
        if hashlib.sha256(code).hexdigest() != row["spirv_sha256"]:
            raise ValueError("Compiler output hash mismatch")
        code, changes = repair_relative_constants(code, row["metadata"]["descriptors"], stage)
        with tempfile.TemporaryDirectory(prefix="l4d2-native-spv-") as folder:
            shader = Path(folder) / "shader.spv"
            shader.write_bytes(code)
            subprocess.run(["spirv-val", "--target-env", "vulkan1.1", str(shader)], check=True)
        body += struct.pack("<I", len(code) // 4) + code
        rows[stage] = (row, reflect(code))
        repairs.extend(changes)
        outputs[stage] = dict(source_spirv_sha256=row["spirv_sha256"],
                              packed_spirv_sha256=hashlib.sha256(code).hexdigest())
    attrs = rows["vs"][0]["metadata"]["inputs"]
    body += struct.pack("<I", len(attrs))
    for a in attrs:
        body += struct.pack("<III", a["register"], USAGES.index(a["semantic"].upper()), a["semantic_index"])
    bindings = []
    for stage, (row, refl) in rows.items():
        for b in row["metadata"]["descriptors"]:
            size = stride = 0
            if b["type"] == 2:
                descriptor = next(x for x in refl["descriptors"]
                                  if x["set"] == b["set"] and x["binding"] == b["binding"])
                layout = descriptor["type"]["pointee"]
                if len(layout["members"]) != 1:
                    raise ValueError("Constant-bank member count")
                member = layout["members"][0]
                if member["decorations"]["Offset"] != [0] or member["type"]["kind"] != "Array":
                    raise ValueError("Constant-bank layout")
                size, stride = layout["known_member_extent"], member["type"]["stride"]
            bindings.append((int(stage == "ps"), b["type"], b["register"], b["set"], b["binding"], size, stride))
    body += struct.pack("<I", len(bindings))
    for b in bindings:
        body += struct.pack("<7I", *b)
    packet = b"L4VK0002" + struct.pack("<III", len(body), zlib.crc32(body), 2) + body
    args.output.parent.mkdir(parents=True, exist_ok=True)
    with args.output.open("xb") as f:
        f.write(packet)
    meta = dict(fixture_sha256=digest, profile="reference-any-denorm-signed-zero" if args.compiler_profile == "portable-reference" else "portable-any-denorm", compiler_profile=args.compiler_profile,
                pack_sha256=hashlib.sha256(packet).hexdigest(),
                reference_sampler_anisotropy=args.reference_anisotropy,
                shader_sources=case["shaders"], report_sha256=hashlib.sha256(args.report.read_bytes()).hexdigest(),
                constant_bank_repairs=repairs, spirv=outputs, attributes=attrs, bindings=bindings)
    args.output.with_suffix(".json").write_text(json.dumps(meta, indent=2) + "\n")
    print(args.output)


if __name__ == "__main__":
    main()
