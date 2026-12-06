#!/usr/bin/env python3
"""Compile the verified M2A corpus with both real translators and validate SPIR-V.

Host API timings exclude file I/O/validation/reflection. No GPU render or FPS
claim is possible from these checks. Every output directory must be new.
"""
import argparse
import hashlib
import json
import os
from pathlib import Path
import platform
import statistics
import subprocess

from spirv_reflect import reflect, GRAMMAR

ROOT = Path(__file__).resolve().parents[2]


def sha(data):
    return hashlib.sha256(data).hexdigest()


def stats(values):
    values = sorted(values)
    return dict(samples=len(values), median_ns=statistics.median(values),
                p95_ns=values[min(len(values) - 1, int(len(values) * .95))], min_ns=values[0])


def interface_check(vertex, pixel):
    """Conservative scalar/vector location check, not Vulkan pipeline validation."""
    def locations(rows):
        result = {}
        for row in rows:
            dec = row["decorations"]
            if "Location" not in dec:
                continue
            t = row["type"]["pointee"]
            count = t.get("count", 1)
            base = t["component"] if t["kind"] == "Vector" else t
            if base["kind"] not in ("Float", "Int"):
                raise ValueError("Interface type outside this corpus check")
            for c in range(count):
                key = (dec["Location"][0], dec.get("Component", [0])[0] + c)
                result[key] = (base["kind"], base["bits"], base.get("signed"))
        return result
    outputs, inputs = locations(vertex["outputs"]), locations(pixel["inputs"])
    missing = [list(k) for k in inputs if k not in outputs]
    mismatch = [list(k) for k, value in inputs.items() if k in outputs and value != outputs[k]]
    shapes = {}
    for row in vertex["outputs"]:
        dec = row["decorations"]
        if "Location" in dec:
            t = row["type"]["pointee"]
            shapes[(dec["Location"][0], dec.get("Component", [0])[0])] = (t["kind"], t.get("count", 1))
    bad_shapes = []
    for row in pixel["inputs"]:
        dec = row["decorations"]
        if "Location" in dec:
            key = (dec["Location"][0], dec.get("Component", [0])[0]); t = row["type"]["pointee"]
            if shapes.get(key) != (t["kind"], t.get("count", 1)):
                bad_shapes.append(list(key))
    return dict(passed=not missing and not mismatch and not bad_shapes, missing_components=missing,
                type_mismatches=mismatch, shape_mismatches=bad_shapes,
                scope="scalar/vector locations/types/shapes only; maintenance4 not assumed; no GPU pipeline/render test")


def descriptor_check(vertex, pixel):
    def shape(t):
        return {k: ([shape(v) if isinstance(v, dict) else v for v in value] if isinstance(value, list)
                    else shape(value) if isinstance(value, dict) else value)
                for k, value in t.items() if k != "name"}
    seen, conflicts, shared = {}, [], []
    for row in vertex["descriptors"] + pixel["descriptors"]:
        key = (row["set"], row["binding"]); typ = shape(row["type"])
        if key in seen:
            shared.append(list(key))
            if seen[key] != typ:
                conflicts.append(list(key))
        seen[key] = typ
    return dict(passed=not conflicts, conflicting_bindings=conflicts, shared_bindings=shared,
                scope="binding payload type/layout compatibility only; no device limits or GPU descriptor validation")


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--corpus", type=Path, default=ROOT / "artifacts/draw-replay-2026-11-27/corpus.json")
    p.add_argument("--dxso", type=Path, required=True)
    p.add_argument("--vkd3d", type=Path, required=True)
    p.add_argument("--output", type=Path, required=True)
    p.add_argument("--repeats", type=int, default=21, choices=range(2, 129))
    p.add_argument("--rounds", type=int, default=3, choices=range(1, 6))
    p.add_argument("--unpaired", action="store_true", help="Negative diagnostic: omit vkd3d inter-stage varying maps")
    p.add_argument("--reference-profile", action="store_true",
                   help="Also validate the explicit no-refactoring / signed-zero fixture profile")
    args = p.parse_args()
    out = args.output.resolve(); out.mkdir(parents=True, exist_ok=False)
    inputs = out / "inputs"; inputs.mkdir()
    corpus_bytes = args.corpus.read_bytes(); corpus = json.loads(corpus_bytes)
    unique, cases = {}, []
    for fixture in corpus["fixtures"]:
        path = Path(fixture["fixture"])
        path = path if path.is_absolute() else ROOT / path
        if sha(path.read_bytes()) != fixture["sha256"]:
            raise ValueError(f"Changed source fixture: {path}")
        case = dict(driver=fixture["driver"], capture_version_code=fixture["capture_version_code"],
                    fixture=str(path), fixture_sha256=fixture["sha256"], shaders={})
        inspection = path.parent.parent / (path.parent.name.removesuffix("-capture") + "-" + path.stem)
        for stage, info in fixture["shaders"].items():
            code = (inspection / (stage + ".dxso")).read_bytes()
            digest = sha(code)
            if digest != info["sha256"]:
                raise ValueError("Changed exported shader")
            if digest not in unique:
                target = inputs / (digest + "." + stage + ".dxso"); target.write_bytes(code)
                unique[digest] = dict(stage=stage, path=str(target), source_bytes=len(code),
                                      version=info["version"])
            case["shaders"][stage] = digest
        cases.append(case)
    companions = {}
    for case in cases:
        vs, ps = case["shaders"]["vs"], case["shaders"]["ps"]
        if vs in companions and companions[vs] != ps:
            raise ValueError("Corpus requires multiple VS/PS linkage variants; extend cache identity before compiling")
        companions[vs] = ps
    affinity = sorted(os.sched_getaffinity(0)) if hasattr(os, "sched_getaffinity") else []
    if affinity:
        os.sched_setaffinity(0, {affinity[0]})
    compilers = {"dxso": (args.dxso.resolve(), None), "vkd3d-portable": (args.vkd3d.resolve(), "portable"),
                 "vkd3d-strict": (args.vkd3d.resolve(), "strict")}
    if args.reference_profile:
        compilers["vkd3d-portable-reference"] = (args.vkd3d.resolve(), "portable-reference")
    report = dict(corpus_sha256=sha(corpus_bytes), cases=cases, unique_shaders=unique,
                  host=platform.platform(), cpu_affinity=[affinity[0]] if affinity else [],
                  timings_scope="host in-process translation API only; first call separate; no GPU/FPS inference",
                  grammar_sha256=sha(GRAMMAR.read_bytes()), results={},
                  spirv_validator=subprocess.check_output(["spirv-val", "--version"], text=True).splitlines()[0],
                  compiler_binaries={name: dict(path=str(exe), sha256=sha(exe.read_bytes()), profile=profile)
                                     for name, (exe, profile) in compilers.items()})
    for digest, shader in unique.items():
        rows = {}
        for name in compilers:
            folder = out / name / digest; folder.mkdir(parents=True)
            rows[name] = dict(directory=str(folder), status="pending", warm_wall=[], warm_cpu=[], cold=[])
        for round_index in range(args.rounds):
            order = list(compilers) if round_index % 2 == 0 else list(reversed(compilers))
            for name in order:
                exe, profile = compilers[name]; row = rows[name]; folder = Path(row["directory"])
                if row["status"] == "compile_failed":
                    continue
                output = folder / f"round-{round_index}.spv"
                command = [str(exe), shader["path"], str(output), str(args.repeats)] + ([profile] if profile else [])
                if profile and shader["stage"] == "vs" and not args.unpaired:
                    command += [unique[companions[digest]]["path"]]
                process = subprocess.run(command, capture_output=True, text=True, cwd=folder, timeout=60)
                (folder / f"round-{round_index}.stderr.txt").write_text(process.stderr)
                (folder / f"round-{round_index}.stdout.json").write_text(process.stdout)
                if process.returncode:
                    row.update(status="compile_failed", returncode=process.returncode)
                    continue
                meta = json.loads(process.stdout); code = output.read_bytes()
                digest_out = sha(code)
                if "spirv_sha256" in row and row["spirv_sha256"] != digest_out:
                    raise ValueError("Compiler output differs across processes")
                row.update(status="compiled", spirv_sha256=digest_out, spirv_bytes=len(code), metadata=meta)
                row["cold"].append(dict(wall_ns=meta["wall_ns"][0], cpu_ns=meta["cpu_ns"][0]))
                row["warm_wall"] += meta["wall_ns"][1:]; row["warm_cpu"] += meta["cpu_ns"][1:]
        for name, row in rows.items():
            if row["status"] != "compiled":
                continue
            folder = Path(row["directory"]); code = folder / "round-0.spv"
            validation = subprocess.run(["spirv-val", "--target-env", "vulkan1.1", str(code)],
                                        capture_output=True, text=True, timeout=30)
            (folder / "validation.txt").write_text(validation.stdout + validation.stderr)
            row.update(status="valid" if validation.returncode == 0 else "invalid_spirv",
                       validation_returncode=validation.returncode,
                       warm_wall=stats(row["warm_wall"]), warm_cpu=stats(row["warm_cpu"]))
            if validation.returncode:
                continue
            inventory = reflect(code.read_bytes())
            (folder / "reflection.json").write_text(json.dumps(inventory, indent=2) + "\n")
            row["inventory"] = {k: inventory[k] for k in ("version", "capabilities", "extensions",
                "instruction_count", "execution_modes")}
            dis = subprocess.run(["spirv-dis", str(code)], capture_output=True, text=True, check=True)
            (folder / "shader.spvasm").write_text(dis.stdout)
            print(digest[:12], shader["stage"], name, row["status"], row["spirv_bytes"],
                  "bytes", round(row["warm_cpu"]["median_ns"] / 1000, 2), "us CPU", flush=True)
        report["results"][digest] = rows
    report["interface_checks"] = []
    for case in cases:
        for name in compilers:
            vs, ps = (report["results"][case["shaders"][s]][name] for s in ("vs", "ps"))
            if vs["status"] == ps["status"] == "valid":
                v = json.loads((Path(vs["directory"]) / "reflection.json").read_text())
                f = json.loads((Path(ps["directory"]) / "reflection.json").read_text())
                report["interface_checks"].append(dict(driver=case["driver"], fixture=case["fixture"],
                    compiler=name, descriptor_check=descriptor_check(v, f), **interface_check(v, f)))
    report["vertex_companions"] = companions
    report["summary"] = {name: dict(valid=sum(rows[name]["status"] == "valid" for rows in report["results"].values()),
                                         total=len(unique)) for name in compilers}
    (out / "report.json").write_text(json.dumps(report, indent=2) + "\n")
    print(json.dumps(report["summary"], indent=2))
    if any(row["valid"] != row["total"] for row in report["summary"].values()) or any(
            not row["passed"] or not row["descriptor_check"]["passed"] for row in report["interface_checks"]):
        raise SystemExit("Compiler or interface validation failed; inspect report.json")


if __name__ == "__main__":
    main()
