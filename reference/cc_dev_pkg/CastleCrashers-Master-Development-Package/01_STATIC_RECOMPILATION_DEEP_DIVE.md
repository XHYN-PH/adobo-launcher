# Static Binary Recompilation Deep Dive: Architecture, Disassembly & Lifting

## 1. High-Level Architecture of the Static Lifter

The core of the native Castle Crashers Android port is an ahead-of-time (AOT) static binary recompiler. Instead of running an x86 emulator on Android, the 32-bit x86 Windows binary (`game/castle.exe`) is disassembled and converted directly into equivalent C source code on the development host.

```
+-------------------------------------------------------------+
|                      game/castle.exe                        |
|  (32-bit Windows PE, 13,265 Functions, 1.05M Instructions)  |
+-------------------------------------------------------------+
                               |
                               v
                     [ tools/discover.py ]
       (Capstone Disassembly, CFG Recovery, Jump Tables)
                               |
                               v
                      [ tools/lift.py ]
      (x86 Assembly -> Standard C Translation, Registers)
                               |
                               v
                 [ gen/exe_00.c .. exe_63.c ]
               + [ runtime/ (Win32 & DirectX) ]
                               |
                               v
                 [ Android NDK Clang (ARM64) ]
                               |
                               v
                    libmain.so (Native ARM64)
```

---

## 2. Phase 1: CFG Discovery (`tools/discover.py`)

`discover.py` performs rigorous static analysis on `castle.exe` using the **Capstone** disassembly framework:

### Key Tasks:
1. **PE Header & Section Ingestion:**
   * Reads ImageBase (`0x00400000`), Entry Point RVA (`0x001663be`), and Code Section (`.text`, `0x00401000 - 0x00782000`).
   * Loads Base Relocations (`.reloc`) containing 69,370 entries across 475 page blocks.
   * Loads the SafeSEH exception table (`.rdata$sxdata`) with 1,156 registered handlers.
   * Loads the Control Flow Guard (`.gfids`) table with 71 valid function targets.

2. **Recursive Traversal & Basic Block Discovery:**
   * Starts disassembling from all known entry points: the main PE entry point (`0x005663be`), exported symbols, SEH handlers, and CFG targets.
   * Recursively follows direct branches (`jmp`, `je`, `jne`, `call`) to identify basic blocks.

3. **Jump Table (`switch` Statement) Resolution:**
   * Detects indirect jumps of the pattern:
     ```assembly
     cmp eax, MAX_CASES
     ja default_target
     jmp ds:0xXXXXXX[eax*4]
     ```
   * Reads the pointer array from the `.rdata` section in the binary image, resolves all branch targets, and adds them to the discovery queue.

4. **SteamStub DRM Filtering:**
   * The original binary contained a `.bind` section at `0x0085e000` containing encrypted/stubbed Valve Steam DRM code.
   * `discover.py` explicitly blacklists this section, preventing millions of bogus instructions from corrupting the function graph.

---

## 3. Phase 2: Static Instruction Lifting (`tools/lift.py`)

`lift.py` takes the function and basic block map produced by `discover.py` and emits valid, ANSI-C code for every instruction.

### The Virtual Register Machine (`runtime/x86.h`)
The lifted code operates on an emulated x86 CPU context passed to or accessed by every function:

```c
typedef struct {
    uint32_t eax, ecx, edx, ebx;
    uint32_t esp, ebp, esi, edi;
    uint32_t eip;
    uint32_t eflags;
    // FPU & SSE State
    double fpu_st[8];
    int fpu_top;
    __int128 xmm[8];
} x86_cpu_t;
```

### Guest Memory Mapping:
Castle Crashers expects a 32-bit linear address space with ImageBase `0x00400000`. On ARM64 Linux/Android, `runtime/main.c` maps this space:
* Allocates a 4GB guest memory arena using `mmap(..., MAP_ANONYMOUS | MAP_SHARED)`.
* Memory read/write macros translate guest pointers directly:
  ```c
  #define R8(addr)   (*(uint8_t*)(GUEST_BASE + (uint32_t)(addr)))
  #define R16(addr)  (*(uint16_t*)(GUEST_BASE + (uint32_t)(addr)))
  #define R32(addr)  (*(uint32_t*)(GUEST_BASE + (uint32_t)(addr)))
  #define W8(addr, v)  (*(uint8_t*)(GUEST_BASE + (uint32_t)(addr)) = (v))
  #define W16(addr, v) (*(uint16_t*)(GUEST_BASE + (uint32_t)(addr)) = (v))
  #define W32(addr, v) (*(uint32_t*)(GUEST_BASE + (uint32_t)(addr)) = (v))
  ```

### Flags Emulation (EFLAGS):
Rather than calculating condition codes on every single instruction (which would be devastating to performance), `x86.h` uses an optimized condition code model:
* **Zero Flag (ZF):** `ZF = (result == 0)`
* **Sign Flag (SF):** `SF = ((int32_t)result < 0)`
* **Carry Flag (CF):** `CF = (result < operand_a)` (for addition)
* **Overflow Flag (OF):** `OF = ((operand_a ^ result) & (operand_b ^ result)) >> 31`

### Instruction Translations:
* Simple arithmetic translates directly to C operators:
  * `add eax, ebx` -> `SET_ADD(eax, eax, ebx)`
  * `xor esi, esi` -> `esi = 0; SET_LOGIC_FLAGS(0)`
  * `imul eax, edx` -> `eax = (uint32_t)((int32_t)eax * (int32_t)edx)`
* SSE Vector operations translate to compiler vector intrinsics:
  * `movaps xmm0, [eax]` -> `memcpy(&xmm[0], GUEST_ADDR(eax), 16)`
  * `xorps xmm0, xmm1` -> `xmm[0] ^= xmm[1]`
* Intel MPX prefixes:
  * `bnd jmp` / `bnd ret` prefixes emitted by MSVC are stripped during parsing.

---

## 4. Phase 3: Function Splitting & Compilation Pipeline

Because the lifted codebase contains over **1,050,000 instructions**, emitting it into a single file would create a 200MB+ C file that exhausts compiler RAM (OOM) during Clang compilation.

`lift.py` addresses this by:
1. Distributing the 13,265 functions across **64 separate C files** (`gen/exe_00.c` through `gen/exe_63.c`).
2. Creating a global dispatch table in `runtime/dispatch.c`:
   ```c
   void* g_func_table[MAX_FUNCTIONS] = {
       [0x00401000 - BASE] = f_00401000,
       [0x00401050 - BASE] = f_00401050,
       ...
   };
   ```
3. Indirect calls (`call [esi + 0x10]`) resolve through this dispatch table:
   ```c
   target_fn = g_func_table[target_addr - BASE];
   target_fn(cpu);
   ```
4. This enables parallel compilation (`ninja -j8` / `make -j8`) across all host CPU cores, completing the build in under 3 minutes.
