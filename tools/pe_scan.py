#!/usr/bin/env python3
"""
tools/pe_scan.py - Multi-module PE32 static audit tool for Left 4 Dead 2 recompilation.
Audits left4dead2.exe and the 16 core Source engine DLLs.
Classifies imports, audits relocations, SEH, CFG, and generates module layout for the guest arena.
"""

import os
import sys
import json
import argparse
from typing import Dict, List, Any, Optional

try:
    import pefile
except ImportError:
    print("Error: pefile not installed. Run with .venv python.", file=sys.stderr)
    sys.exit(1)

# In-scope modules for Left 4 Dead 2 ARM64 static recompilation
LIFTED_MODULES = {
    "left4dead2.exe",
    "tier0.dll",
    "vstdlib.dll",
    "engine.dll",
    "client.dll",
    "server.dll",
    "vphysics.dll",
    "materialsystem.dll",
    "studiorender.dll",
    "datacache.dll",
    "shaderapidx9.dll",
    "vguimatsurface.dll",
    "vgui2.dll",
    "soundemittersystem.dll",
    "filesystem_steam.dll",
    "filesystem_stdio.dll",
    "matchmaking.dll",
    "serverbrowser.dll"
}

OS_SHIM_DLLS = {
    "kernel32.dll",
    "user32.dll",
    "gdi32.dll",
    "advapi32.dll",
    "shell32.dll",
    "ole32.dll",
    "oleaut32.dll",
    "ws2_32.dll",
    "wsock32.dll",
    "d3d9.dll",
    "mss32.dll",
    "xinput1_3.dll",
    "xinput9_1_0.dll",
    "winmm.dll",
    "msvcrt.dll",
    "msvcr80.dll",
    "msvcr90.dll",
    "msvcr100.dll",
    "imm32.dll",
    "version.dll",
    "shlwapi.dll"
}

STEAM_SHIM_DLLS = {
    "steam_api.dll",
    "steamclient.dll"
}

def classify_import_module(dll_name: str) -> str:
    name_lower = dll_name.lower().strip()
    if name_lower in LIFTED_MODULES:
        return "lifted-module"
    if name_lower in STEAM_SHIM_DLLS:
        return "steam_api shim"
    if name_lower in OS_SHIM_DLLS:
        return "OS shim"
    # Fallback heuristics
    if "steam" in name_lower:
        return "steam_api shim"
    return "OS shim"

class ModuleAudit:
    def __init__(self, filepath: str):
        self.filepath = filepath
        self.filename = os.path.basename(filepath).lower()
        self.is_valid_pe = False
        self.is_pe32 = False
        self.machine = 0
        self.image_base = 0
        self.size_of_image = 0
        self.entry_point = 0
        self.sections = []
        self.has_reloc = False
        self.reloc_count = 0
        self.has_safeseh = False
        self.safeseh_handlers = []
        self.has_cfg = False
        self.cfg_check_function = 0
        self.cfg_dispatch_function = 0
        self.has_tls = False
        self.tls_callbacks = []
        self.exports = []
        self.imports = {}
        self.error_message = None

    def run_audit(self) -> bool:
        if not os.path.isfile(self.filepath):
            self.error_message = f"File does not exist: {self.filepath}"
            return False

        try:
            pe = pefile.PE(self.filepath, fast_load=False)
        except Exception as e:
            self.error_message = f"Failed to parse PE: {e}"
            return False

        self.is_valid_pe = True
        self.machine = pe.FILE_HEADER.Machine

        # Machine validation: 0x014c is IMAGE_FILE_MACHINE_I386 (x86-32)
        # 0x8664 is IMAGE_FILE_MACHINE_AMD64 (PE32+)
        if pe.OPTIONAL_HEADER.Magic == 0x20b or self.machine == 0x8664:
            self.is_pe32 = False
            self.error_message = f"FATAL GATE FAILURE: {self.filename} is PE32+ (64-bit). Only 32-bit x86 PE32 allowed."
            return False
        elif pe.OPTIONAL_HEADER.Magic == 0x10b and self.machine == 0x014c:
            self.is_pe32 = True
        else:
            self.error_message = f"Unknown PE optional header magic 0x{pe.OPTIONAL_HEADER.Magic:04x} / machine 0x{self.machine:04x}"
            return False

        self.image_base = pe.OPTIONAL_HEADER.ImageBase
        self.size_of_image = pe.OPTIONAL_HEADER.SizeOfImage
        self.entry_point = pe.OPTIONAL_HEADER.AddressOfEntryPoint

        # Sections
        for sec in pe.sections:
            sec_name = sec.Name.decode('latin-1', errors='replace').strip('\x00')
            self.sections.append({
                "name": sec_name,
                "virtual_address": sec.VirtualAddress,
                "virtual_size": sec.Misc_VirtualSize,
                "raw_size": sec.SizeOfRawData,
                "characteristics": sec.Characteristics,
                "executable": bool(sec.Characteristics & 0x20000000),
                "writable": bool(sec.Characteristics & 0x80000000),
                "readable": bool(sec.Characteristics & 0x40000000)
            })

        # Relocations (.reloc)
        has_reloc_dir = (len(pe.OPTIONAL_HEADER.DATA_DIRECTORY) > pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_BASERELOC'] and
                         pe.OPTIONAL_HEADER.DATA_DIRECTORY[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_BASERELOC']].VirtualAddress != 0)
        self.has_reloc = hasattr(pe, 'DIRECTORY_ENTRY_BASERELOC') or has_reloc_dir
        if hasattr(pe, 'DIRECTORY_ENTRY_BASERELOC'):
            for base_reloc in pe.DIRECTORY_ENTRY_BASERELOC:
                self.reloc_count += len(base_reloc.entries)

        # Load Config (SafeSEH & CFG)
        if hasattr(pe, 'DIRECTORY_ENTRY_LOAD_CONFIG'):
            lc = pe.DIRECTORY_ENTRY_LOAD_CONFIG.struct
            # SafeSEH
            if hasattr(lc, 'SEHandlerCount') and hasattr(lc, 'SEHandlerTable'):
                self.has_safeseh = bool(lc.SEHandlerCount > 0 and lc.SEHandlerTable != 0)
                if self.has_safeseh and hasattr(pe, 'DIRECTORY_ENTRY_SAFE_SEH'):
                    self.safeseh_handlers = list(pe.DIRECTORY_ENTRY_SAFE_SEH)

            # Control Flow Guard
            if hasattr(lc, 'GuardFlags') and (lc.GuardFlags & 0x00000100): # IMAGE_GUARD_CF_INSTRUMENTED
                self.has_cfg = True
                self.cfg_check_function = getattr(lc, 'GuardCFCheckFunctionPointer', 0)
                self.cfg_dispatch_function = getattr(lc, 'GuardCFDispatchFunctionPointer', 0)

        # TLS Directory
        if hasattr(pe, 'DIRECTORY_ENTRY_TLS'):
            self.has_tls = True
            tls_struct = pe.DIRECTORY_ENTRY_TLS.struct
            if hasattr(pe, 'TLS_CALLBACKS'):
                self.tls_callbacks = [cb for cb in pe.TLS_CALLBACKS]

        # Exports
        if hasattr(pe, 'DIRECTORY_ENTRY_EXPORT'):
            for exp in pe.DIRECTORY_ENTRY_EXPORT.symbols:
                name = exp.name.decode('latin-1', errors='replace') if exp.name else None
                self.exports.append({
                    "ordinal": exp.ordinal,
                    "rva": exp.address,
                    "name": name,
                    "forwarder": exp.forwarder.decode('latin-1') if exp.forwarder else None
                })

        # Imports
        if hasattr(pe, 'DIRECTORY_ENTRY_IMPORT'):
            for imp_desc in pe.DIRECTORY_ENTRY_IMPORT:
                dll_name = imp_desc.dll.decode('latin-1', errors='replace').lower()
                classification = classify_import_module(dll_name)
                func_list = []
                for imp in imp_desc.imports:
                    func_name = imp.name.decode('latin-1', errors='replace') if imp.name else None
                    func_list.append({
                        "name": func_name,
                        "ordinal": imp.ordinal,
                        "address": imp.address,
                        "hint": imp.hint
                    })
                self.imports[dll_name] = {
                    "classification": classification,
                    "count": len(func_list),
                    "functions": func_list
                }

        pe.close()
        return True

    def to_dict(self) -> Dict[str, Any]:
        return {
            "filename": self.filename,
            "filepath": self.filepath,
            "is_pe32": self.is_pe32,
            "machine": f"0x{self.machine:04x}",
            "image_base": f"0x{self.image_base:08x}",
            "size_of_image": f"0x{self.size_of_image:08x}",
            "entry_point_rva": f"0x{self.entry_point:08x}",
            "section_count": len(self.sections),
            "sections": self.sections,
            "has_reloc": self.has_reloc,
            "reloc_count": self.reloc_count,
            "has_safeseh": self.has_safeseh,
            "safeseh_handler_count": len(self.safeseh_handlers),
            "has_cfg": self.has_cfg,
            "has_tls": self.has_tls,
            "tls_callback_count": len(self.tls_callbacks),
            "export_count": len(self.exports),
            "imports": self.imports,
            "error": self.error_message
        }

def audit_directory(game_dir: str) -> Dict[str, Any]:
    """
    Search game_dir, bin, and left4dead2/bin for all in-scope modules.
    """
    results = {}
    gate_failed = False
    gate_reason = ""

    search_dirs = [
        game_dir,
        os.path.join(game_dir, "bin"),
        os.path.join(game_dir, "left4dead2", "bin")
    ]

    def find_file(target_name: str) -> Optional[str]:
        target_lower = target_name.lower()
        for sdir in search_dirs:
            if not os.path.isdir(sdir):
                continue
            for f in os.listdir(sdir):
                if f.lower() == target_lower:
                    return os.path.join(sdir, f)
        return None

    for mod_name in sorted(LIFTED_MODULES):
        found_path = find_file(mod_name)
        if not found_path:
            # If filesystem_steam.dll is missing but filesystem_stdio.dll is present, skip the missing legacy one
            if mod_name == "filesystem_steam.dll" and find_file("filesystem_stdio.dll"):
                continue
            print(f"[!] Warning: module {mod_name} not found in search paths.", file=sys.stderr)
            continue

        audit = ModuleAudit(found_path)
        success = audit.run_audit()
        results[mod_name] = audit.to_dict()

        if not success and audit.error_message and "GATE FAILURE" in audit.error_message:
            gate_failed = True
            gate_reason = audit.error_message
            break

    return {
        "gate_passed": not gate_failed,
        "gate_failure_reason": gate_reason if gate_failed else None,
        "modules": results
    }

def print_audit_summary(report: Dict[str, Any]):
    print("=" * 80)
    print("LEFT 4 DEAD 2 - MULTI-MODULE PE32 STATIC RECOMPILATION AUDIT REPORT")
    print("=" * 80)

    if not report["gate_passed"]:
        print(f"\n[FATAL GATE FAILURE]\n{report['gate_failure_reason']}\n")
        return

    print(f"{'Module':<22} {'ImageBase':<12} {'Size':<10} {'Relocs':<8} {'SafeSEH':<8} {'CFG':<6} {'Imports (L/OS/S)'}")
    print("-" * 80)

    total_exports = 0
    total_imports = 0

    for name, data in report["modules"].items():
        if data.get("error"):
            print(f"{name:<22} ERROR: {data['error']}")
            continue

        ibase = data.get("image_base", "N/A")
        isize = data.get("size_of_image", "N/A")
        rcnt = str(data.get("reloc_count", 0)) if data.get("has_reloc") else "NO"
        sseh = f"YES({data.get('safeseh_handler_count',0)})" if data.get("has_safeseh") else "NO"
        cfg = "YES" if data.get("has_cfg") else "NO"

        # Count imports by classification
        imp_l, imp_os, imp_s = 0, 0, 0
        for imp_dll, imp_info in data.get("imports", {}).items():
            c = imp_info.get("classification")
            count = imp_info.get("count", 0)
            if c == "lifted-module":
                imp_l += count
            elif c == "steam_api shim":
                imp_s += count
            else:
                imp_os += count

        imp_str = f"{imp_l}/{imp_os}/{imp_s}"
        print(f"{name:<22} {ibase:<12} {isize:<10} {rcnt:<8} {sseh:<8} {cfg:<6} {imp_str}")
        total_exports += data.get("export_count", 0)
        total_imports += (imp_l + imp_os + imp_s)

    print("-" * 80)
    print(f"Total Audited Modules: {len(report['modules'])}")
    print(f"Total Export Symbols:  {total_exports}")
    print(f"Total Import Symbols:  {total_imports}")
    print("=" * 80)

def main():
    parser = argparse.ArgumentParser(description="Multi-module PE32 audit for L4D2 static recompilation.")
    parser.add_argument("path", help="Path to Left 4 Dead 2 game directory or single PE file")
    parser.add_argument("--json", action="store_true", help="Output full JSON report")
    parser.add_argument("--output", "-o", help="Write report to output file")

    args = parser.parse_args()

    if os.path.isfile(args.path):
        audit = ModuleAudit(args.path)
        audit.run_audit()
        report = {
            "gate_passed": audit.is_pe32,
            "gate_failure_reason": audit.error_message if not audit.is_pe32 else None,
            "modules": {audit.filename: audit.to_dict()}
        }
    elif os.path.isdir(args.path):
        report = audit_directory(args.path)
    else:
        print(f"Error: Path '{args.path}' not found.", file=sys.stderr)
        sys.exit(1)

    if args.json:
        out_text = json.dumps(report, indent=2)
    else:
        print_audit_summary(report)
        out_text = json.dumps(report, indent=2)

    if args.output:
        with open(args.output, "w") as f:
            f.write(out_text)
        print(f"Report written to {args.output}")

    if not report["gate_passed"]:
        sys.exit(3)

if __name__ == "__main__":
    main()
