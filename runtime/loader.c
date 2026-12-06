/*
 * runtime/loader.c - PE32 Module Loader and Base Relocation Injector for Left 4 Dead 2 Android.
 * Loads 17 game PE binaries into the 4GB guest arena, parses PE headers,
 * maps section images into memory, applies .reloc base fixups, and resolves dynamic imports/exports.
 */

#define _GNU_SOURCE
#include "game.h"
#include "rt.h"
#include "rt_table.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <unistd.h>
#include <sys/stat.h>
#include <sys/mman.h>

extern const char *const g_dll_modules[];
extern const uint32_t g_dll_bases[];

uint32_t g_entry = 0;
uint32_t g_image_size = 0;

static uint16_t rd16(const uint8_t *p) { return (uint16_t)(p[0] | (p[1] << 8)); }
static uint32_t rd32(const uint8_t *p) { return p[0] | (p[1] << 8) | (p[2] << 16) | ((uint32_t)p[3] << 24); }

static FILE *open_game_file(const char *path) {
    char full[2048];
    snprintf(full, sizeof(full), "%s/%s", g_game_dir, path);
    FILE *f = fopen(full, "rb");
    if (f) return f;

    snprintf(full, sizeof(full), "%s/bin/%s", g_game_dir, path);
    f = fopen(full, "rb");
    if (f) return f;

    snprintf(full, sizeof(full), "%s/left4dead2/bin/%s", g_game_dir, path);
    f = fopen(full, "rb");
    if (f) return f;

    return NULL;
}

uint32_t rt_load_pe(const char *path, uint32_t want_base, const char *modname) {
    FILE *f = open_game_file(path);
    if (!f) {
        f = fopen(path, "rb");
    }
    if (!f) {
        rt_fatal("Game data missing: cannot open PE image %s in %s.\n"
                 "Please ensure Left4Dead2 files are copied to /sdcard/Left4Dead2 and 'All files access' permission is enabled.",
                 path, g_game_dir);
    }

    fseek(f, 0, SEEK_END);
    long n = ftell(f);
    fseek(f, 0, SEEK_SET);

    uint8_t *buf = (uint8_t *)malloc((size_t)n);
    if (!buf || fread(buf, 1, (size_t)n, f) != (size_t)n) {
        fclose(f);
        if (buf) free(buf);
        rt_fatal("failed reading %s (%ld bytes)", path, n);
    }
    fclose(f);

    uint32_t pe = rd32(buf + 0x3C);
    if (rd32(buf + pe) != 0x4550) {
        free(buf);
        rt_fatal("%s is not a valid PE32 binary", path);
    }

    uint16_t nsec = rd16(buf + pe + 6);
    uint16_t optsz = rd16(buf + pe + 20);
    const uint8_t *opt = buf + pe + 24;

    uint32_t pref = rd32(opt + 28);
    uint32_t base = want_base ? want_base : pref;
    uint32_t entry = rd32(opt + 16) ? base + rd32(opt + 16) : 0;
    uint32_t image_size = rd32(opt + 56);
    uint32_t hdrsz = rd32(opt + 60);

    /* Copy PE headers */
    memcpy(MEM + base, buf, hdrsz);

    /* Map sections */
    const uint8_t *sec = opt + optsz;
    for (int i = 0; i < nsec; i++, sec += 40) {
        uint32_t vsz = rd32(sec + 8);
        uint32_t va = rd32(sec + 12);
        uint32_t rawsz = rd32(sec + 16);
        uint32_t raw = rd32(sec + 20);
        uint32_t cp = rawsz < vsz ? rawsz : vsz;
        if (!vsz) cp = rawsz;
        if (cp > 0 && raw > 0) {
            memcpy(MEM + base + va, buf + raw, cp);
        }
    }

    /* Apply base relocations */
    if (base != pref) {
        uint32_t delta = base - pref;
        uint32_t rva = rd32(opt + 136);
        uint32_t size = rd32(opt + 140);
        for (uint32_t p = base + rva; p < base + rva + size;) {
            uint32_t page = M32(p);
            uint32_t bsz = M32(p + 4);
            if (!bsz) break;
            for (uint32_t e = p + 8; e < p + bsz; e += 2) {
                uint16_t ent = M16(e);
                if ((ent >> 12) == 3) {
                    M32(base + page + (ent & 0xFFF)) += delta;
                }
            }
            p += bsz;
        }
    }

    /* Register exports */
    uint32_t exp_rva = rd32(opt + 96);
    if (exp_rva) {
        uint32_t ed = base + exp_rva;
        uint32_t nnames = M32(ed + 24);
        uint32_t funcs = base + M32(ed + 28);
        uint32_t names = base + M32(ed + 32);
        uint32_t ords = base + M32(ed + 36);
        uint32_t ordbase = M32(ed + 16);
        uint32_t nfuncs = M32(ed + 20);

        for (uint32_t i = 0; i < nnames; i++) {
            const char *nm = (const char *)(MEM + base + M32(names + 4 * i));
            uint16_t o = M16(ords + 2 * i);
            rt_register_data(modname, nm, base + M32(funcs + 4 * o));
        }
        for (uint32_t i = 0; i < nfuncs; i++) {
            char nm[16];
            snprintf(nm, sizeof(nm), "#%u", ordbase + i);
            if (M32(funcs + 4 * i)) {
                rt_register_data(modname, nm, base + M32(funcs + 4 * i));
            }
        }
    }

    /* Bind imports */
    uint32_t imp_rva = rd32(opt + 104);
    for (uint32_t d = base + imp_rva; imp_rva && M32(d + 12); d += 20) {
        const char *dll = (const char *)(MEM + base + M32(d + 12));
        uint32_t ilt = M32(d) ? base + M32(d) : base + M32(d + 16);
        uint32_t iat = base + M32(d + 16);
        for (; M32(ilt); ilt += 4, iat += 4) {
            uint32_t e = M32(ilt);
            char name[128];
            if (e & 0x80000000u) {
                snprintf(name, sizeof(name), "#%u", e & 0xFFFF);
            } else {
                snprintf(name, sizeof(name), "%s", (const char *)(MEM + base + e + 2));
            }
            M32(iat) = rt_import(dll, name);
        }
    }

    /* Static TLS initialization */
    uint32_t tls_rva = rd32(opt + 168);
    uint32_t tls_size = rd32(opt + 172);
    free(buf);

    extern void rt_module_add(const char *, uint32_t);
    rt_module_add(modname, base);

    LOG("[LOADER] Loaded %s at 0x%08X (entry 0x%08X, image 0x%08X)", path, base, entry, image_size);

    if (entry && !rt_has_fn(entry)) {
        rt_fatal("Incompatible Game Binary: %s (entry 0x%08X).\n\n"
                 "This build does not match clean Steam Left 4 Dead 2 (2.2.4.3). "
                 "Modified/repacked versions (such as OPTI V2) cannot run on the static ARM64 recompiler. "
                 "Please use unmodified Steam 2.2.4.3 files.",
                 path, entry);
    }

    if (!strcmp(modname, GAME_EXE)) {
        g_entry = entry;
        g_image_size = image_size;
        if (tls_rva && tls_size) {
            extern void rt_set_static_tls(uint32_t, uint32_t, uint32_t, uint32_t);
            uint32_t d = base + tls_rva;
            rt_set_static_tls(M32(d), M32(d + 4), M32(d + 8), M32(d + 16));
        }
    }

    return entry;
}

void rt_load_all_modules(CPU *c) {
    uint32_t dll_entries[64];
    int ndll = 0;

    for (; g_dll_modules[ndll]; ndll++) {
        const char *p = g_dll_modules[ndll];
        const char *slash = strrchr(p, '/');
        const char *modname = slash ? slash + 1 : p;
        dll_entries[ndll] = rt_load_pe(p, g_dll_bases[ndll], modname);
    }

    /* Load main executable */
    rt_load_pe(GAME_EXE, 0x00400000u, GAME_EXE);

    /* Ensure CClientState INetChannelHandler vtable is set up */
    M32(0x0156A8A4u) = 0x01293C00u;
    M32(0x0156A8A8u) = 0x01256EE0u;
    M32(0x0156A8ACu) = 0x013EB4B0u;

    /* Initialize DLLs via DllMain */
    for (int i = 0; i < ndll; i++) {
        uint32_t args[3] = {g_dll_bases[i], 1, 0}; /* DLL_PROCESS_ATTACH */
        if (dll_entries[i]) {
            LOG("[LOADER] Initializing %s (base 0x%08X, entry 0x%08X)...", g_dll_modules[i], g_dll_bases[i], dll_entries[i]);
            c->r[5] = 0; /* Reset EBP to 0 before invoking each DLL DllMain */
            rt_invoke(c, dll_entries[i], 3, args);
            LOG("[LOADER] Initialized %s (ret %u, ebp 0x%08X)", g_dll_modules[i], c->r[0], c->r[5]);
        }
    }
}
