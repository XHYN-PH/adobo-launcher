"""Small offline SPIR-V inventory. spirv-val remains the validation authority."""
import json
from pathlib import Path
import struct

ROOT = Path(__file__).resolve().parents[2]
GRAMMAR = ROOT / "reference/spirv-headers/include/spirv/unified1/spirv.core.grammar.json"


def reflect(data):
    if len(data) < 20 or len(data) > 16 * 1024 * 1024 or len(data) % 4:
        raise ValueError("SPIR-V byte bound")
    words = struct.unpack(f"<{len(data) // 4}I", data)
    if words[0] != 0x07230203 or not 0 < words[3] <= 1048576:
        raise ValueError("SPIR-V header")
    grammar = json.loads(GRAMMAR.read_text())
    opnames = {i["opcode"]: i["opname"] for i in grammar["instructions"]}
    enums = {}
    for kind in grammar["operand_kinds"]:
        if "enumerants" in kind:
            enums[kind["kind"]] = {int(str(e["value"]), 0): e["enumerant"]
                                    for e in kind["enumerants"]}

    def enum(kind, value):
        return enums.get(kind, {}).get(value, str(value))

    def string(values):
        return struct.pack(f"<{len(values)}I", *values).split(b"\0", 1)[0].decode("utf-8")

    names, member_names, decorations, member_decorations = {}, {}, {}, {}
    types, constants, variables, counts, modes, capabilities, extensions = {}, {}, [], {}, [], [], []
    at = 5
    while at < len(words):
        count, opcode = words[at] >> 16, words[at] & 65535
        if not count or count > len(words) - at:
            raise ValueError("SPIR-V instruction extent")
        args = words[at + 1:at + count]
        op = opnames.get(opcode, f"opcode_{opcode}")
        counts[op] = counts.get(op, 0) + 1
        if op == "OpName":
            names[args[0]] = string(args[1:])
        elif op == "OpMemberName":
            member_names[(args[0], args[1])] = string(args[2:])
        elif op == "OpDecorate":
            decorations.setdefault(args[0], {})[enum("Decoration", args[1])] = list(args[2:])
        elif op == "OpMemberDecorate":
            member_decorations.setdefault((args[0], args[1]), {})[enum("Decoration", args[2])] = list(args[3:])
        elif op.startswith("OpType"):
            types[args[0]] = (op.removeprefix("OpType"), args[1:])
        elif op in ("OpConstant", "OpSpecConstant", "OpConstantTrue", "OpConstantFalse",
                    "OpSpecConstantTrue", "OpSpecConstantFalse"):
            constants[args[1]] = dict(type=args[0], kind=op,
                                      words=list(args[2:]) if len(args) > 2 else [int(op.endswith("True"))])
        elif op == "OpVariable":
            variables.append(dict(type=args[0], id=args[1], storage_class=enum("StorageClass", args[2])))
        elif op == "OpCapability":
            capabilities.append(enum("Capability", args[0]))
        elif op == "OpExtension":
            extensions.append(string(args))
        elif op == "OpExecutionMode":
            modes.append(dict(mode=enum("ExecutionMode", args[1]), operands=list(args[2:])))
        at += count

    def describe(type_id, depth=0):
        if depth > 16 or type_id not in types:
            raise ValueError("SPIR-V type graph")
        kind, args = types[type_id]
        result = dict(kind=kind)
        if type_id in names:
            result["name"] = names[type_id]
        if kind in ("Int", "Float"):
            result["bits"] = args[0]
            result["size"] = args[0] // 8
            if kind == "Int":
                result["signed"] = bool(args[1])
        elif kind == "Vector":
            result.update(component=describe(args[0], depth + 1), count=args[1])
            result["size"] = result["component"].get("size", 0) * args[1]
        elif kind == "Matrix":
            result.update(column=describe(args[0], depth + 1), columns=args[1])
        elif kind == "Pointer":
            result.update(storage_class=enum("StorageClass", args[0]), pointee=describe(args[1], depth + 1))
        elif kind in ("Array", "RuntimeArray"):
            stride = decorations.get(type_id, {}).get("ArrayStride", [None])[0]
            result.update(element=describe(args[0], depth + 1), stride=stride)
            if kind == "Array":
                length = constants.get(args[1], {}).get("words", [None])[0]
                result["length"] = length
                if stride is not None and length is not None:
                    result["size"] = stride * length
        elif kind == "Struct":
            result["members"] = []
            end = 0
            for index, field in enumerate(args):
                dec = member_decorations.get((type_id, index), {})
                value = dict(name=member_names.get((type_id, index), str(index)),
                             type=describe(field, depth + 1), decorations=dec)
                result["members"].append(value)
                offset = dec.get("Offset", [None])[0]
                size = value["type"].get("size")
                if offset is not None and size is not None:
                    end = max(end, offset + size)
            result["known_member_extent"] = end
        elif kind == "Image":
            result.update(dim=enum("Dim", args[1]), depth=args[2], arrayed=args[3],
                          multisampled=args[4], sampled=args[5], format=enum("ImageFormat", args[6]))
        elif kind == "SampledImage":
            result["image"] = describe(args[0], depth + 1)
        return result

    result = dict(version=f"{(words[1] >> 16) & 255}.{(words[1] >> 8) & 255}", bytes=len(data),
                  bound=words[3], capabilities=capabilities, extensions=extensions,
                  execution_modes=modes, instruction_count=sum(counts.values()), opcodes=counts,
                  inputs=[], outputs=[], descriptors=[], push_constants=[], specialization_constants=[])
    for var in variables:
        dec = decorations.get(var["id"], {})
        row = dict(name=names.get(var["id"], str(var["id"])), storage_class=var["storage_class"],
                   decorations=dec, type=describe(var["type"]))
        if var["storage_class"] == "Input":
            result["inputs"].append(row)
        elif var["storage_class"] == "Output":
            result["outputs"].append(row)
        elif var["storage_class"] == "PushConstant":
            result["push_constants"].append(row)
        if "Binding" in dec:
            row.update(binding=dec["Binding"][0], set=dec.get("DescriptorSet", [None])[0])
            result["descriptors"].append(row)
    for cid, val in constants.items():
        if val["kind"].startswith("OpSpecConstant"):
            result["specialization_constants"].append(dict(name=names.get(cid, str(cid)),
                spec_id=decorations.get(cid, {}).get("SpecId", [None])[0], **val))
    return result
