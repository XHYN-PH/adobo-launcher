#!/usr/bin/env python3
"""
tools/difftest/harness.py - Differential testing harness vs Unicorn Engine (x86-32).
Compares CPU registers and EFLAGS between runtime/x86.h and hardware-accurate Unicorn x86.
Enforces zero mismatches across arithmetic and bit manipulation instruction families.
"""

import os
import sys
import ctypes
import random

try:
    import unicorn
    from unicorn.x86_const import *
except ImportError:
    print("Unicorn not installed in current Python. Please run with .venv/bin/python3", file=sys.stderr)
    sys.exit(1)

SO_PATH = os.path.join(os.path.dirname(os.path.abspath(__file__)), "libx86_bridge.so")
if not os.path.exists(SO_PATH):
    print(f"Error: {SO_PATH} does not exist. Compile it first.", file=sys.stderr)
    sys.exit(1)

class RegState(ctypes.Structure):
    _fields_ = [
        ("eax", ctypes.c_uint32),
        ("ecx", ctypes.c_uint32),
        ("edx", ctypes.c_uint32),
        ("ebx", ctypes.c_uint32),
        ("esp", ctypes.c_uint32),
        ("ebp", ctypes.c_uint32),
        ("esi", ctypes.c_uint32),
        ("edi", ctypes.c_uint32),
        ("eflags", ctypes.c_uint32),
    ]

lib = ctypes.CDLL(SO_PATH)
lib.run_add32.argtypes = [ctypes.POINTER(RegState), ctypes.c_uint32]
lib.run_adc32.argtypes = [ctypes.POINTER(RegState), ctypes.c_uint32]
lib.run_sub32.argtypes = [ctypes.POINTER(RegState), ctypes.c_uint32]
lib.run_sbb32.argtypes = [ctypes.POINTER(RegState), ctypes.c_uint32]
lib.run_shl32.argtypes = [ctypes.POINTER(RegState), ctypes.c_uint32]
lib.run_shr32.argtypes = [ctypes.POINTER(RegState), ctypes.c_uint32]
lib.run_sar32.argtypes = [ctypes.POINTER(RegState), ctypes.c_uint32]
lib.run_rol32.argtypes = [ctypes.POINTER(RegState), ctypes.c_uint32]
lib.run_ror32.argtypes = [ctypes.POINTER(RegState), ctypes.c_uint32]

# Relevant EFLAGS mask: CF(0), PF(2), AF(4), ZF(6), SF(7), OF(11)
EFLAGS_MASK = 0x08D5

def format_flags(flags):
    return (f"CF={flags & 1} PF={(flags>>2)&1} AF={(flags>>4)&1} "
            f"ZF={(flags>>6)&1} SF={(flags>>7)&1} OF={(flags>>11)&1}")

class DiffTester:
    def __init__(self):
        self.mu = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
        self.code_addr = 0x100000
        self.mu.mem_map(self.code_addr, 0x10000)

    def test_op(self, op_name, asm_bytes, bridge_fn, num_iterations=10000):
        print(f"[*] Testing {op_name:<10} ({num_iterations} iterations)...", end=" ", flush=True)
        mismatches = 0

        # Special boundary cases
        special_values = [
            0x00000000, 0x00000001, 0x7FFFFFFF, 0x80000000,
            0xFFFFFFFF, 0x000000FF, 0x0000FFFF, 0x00000010,
            0x0000000F, 0x00000020, 0x12345678, 0xDEADBEEF
        ]

        # Write opcode to memory
        self.mu.mem_write(self.code_addr, asm_bytes)

        for i in range(num_iterations):
            def rand_flags():
                fl = 0x0002
                for bit in [0, 2, 4, 6, 7, 11]:
                    if random.choice([True, False]):
                        fl |= (1 << bit)
                return fl

            if i < len(special_values):
                val_a = special_values[i]
                val_b = special_values[(i + 3) % len(special_values)]
                initial_eflags = rand_flags()
            else:
                val_a = random.getrandbits(32)
                val_b = random.getrandbits(32)
                initial_eflags = rand_flags()

            if "sh" in op_name or "ro" in op_name:
                # shift/rotate count in 0..64
                if i % 10 == 0:
                    val_b = 0  # CRITICAL: zero-count shift test!
                else:
                    val_b = val_b % 64

            # 1. Run in Unicorn
            self.mu.reg_write(UC_X86_REG_EAX, val_a)
            self.mu.reg_write(UC_X86_REG_ECX, val_b)
            self.mu.reg_write(UC_X86_REG_EFLAGS, initial_eflags)
            self.mu.emu_start(self.code_addr, self.code_addr + len(asm_bytes))

            uc_eax = self.mu.reg_read(UC_X86_REG_EAX)
            uc_flags = self.mu.reg_read(UC_X86_REG_EFLAGS) & EFLAGS_MASK

            # 2. Run in Native C Runtime
            state = RegState(eax=val_a, ecx=val_b, eflags=initial_eflags)
            bridge_fn(ctypes.byref(state), val_b)
            c_eax = state.eax
            c_flags = state.eflags & EFLAGS_MASK

            # Compare results
            mask = EFLAGS_MASK
            op_lower = op_name.lower()
            if "sh" in op_lower or "sar" in op_lower:
                mask &= ~0x0010  # AF is undefined in Intel SDM for shift instructions
                if (val_b & 31) != 1:
                    mask &= ~0x0800  # OF is undefined for shifts != 1 bit
            if "ro" in op_lower and (val_b & 31) != 1:
                mask &= ~0x0800  # OF is undefined for rotates != 1 bit

            if c_eax != uc_eax or (c_flags & mask) != (uc_flags & mask):
                print(f"\n[!] MISMATCH on {op_name} (iter {i})")
                print(f"    Input: A=0x{val_a:08X}, B=0x{val_b:08X}, Flags_in={format_flags(initial_eflags)}")
                print(f"    Unicorn: EAX=0x{uc_eax:08X} Flags: {format_flags(uc_flags)}")
                print(f"    C-Model: EAX=0x{c_eax:08X} Flags: {format_flags(c_flags)}")
                mismatches += 1
                if mismatches > 5:
                    break

        if mismatches == 0:
            print("PASSED (0 mismatches)")
            return True
        else:
            print(f"FAILED ({mismatches} mismatches)")
            return False

def main():
    print("=" * 60)
    print("Left 4 Dead 2 - x86 Recompilation Differential Fuzz Harness")
    print("Golden Reference: Unicorn Engine (x86-32)")
    print("Target Model:     runtime/x86.h Native Primitives")
    print("=" * 60)

    tester = DiffTester()
    all_passed = True

    # add eax, ecx: 01 C8
    if not tester.test_op("ADD32", b"\x01\xc8", lib.run_add32): all_passed = False
    # adc eax, ecx: 11 C8
    if not tester.test_op("ADC32", b"\x11\xc8", lib.run_adc32): all_passed = False
    # sub eax, ecx: 29 C8
    if not tester.test_op("SUB32", b"\x29\xc8", lib.run_sub32): all_passed = False
    # sbb eax, ecx: 19 C8
    if not tester.test_op("SBB32", b"\x19\xc8", lib.run_sbb32): all_passed = False
    # shl eax, cl: D3 E0
    if not tester.test_op("SHL32", b"\xd3\xe0", lib.run_shl32): all_passed = False
    # shr eax, cl: D3 E8
    if not tester.test_op("SHR32", b"\xd3\xe8", lib.run_shr32): all_passed = False
    # sar eax, cl: D3 F8
    if not tester.test_op("SAR32", b"\xd3\xf8", lib.run_sar32): all_passed = False
    # rol eax, cl: D3 C0
    if not tester.test_op("ROL32", b"\xd3\xc0", lib.run_rol32): all_passed = False
    # ror eax, cl: D3 C8
    if not tester.test_op("ROR32", b"\xd3\xc8", lib.run_ror32): all_passed = False

    print("=" * 60)
    if all_passed:
        print("[SUCCESS] All instruction families differential checks green.")
        sys.exit(0)
    else:
        print("[FAILURE] Differential test detected mismatches.")
        sys.exit(1)

if __name__ == "__main__":
    main()
