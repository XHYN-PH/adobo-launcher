/* Opt-in, bounded client animation diagnostics. No animation state is changed.
 * Interface/RecvTable ABI: alliedmodders/hl2sdk, branch l4d2 (see report).
 * Resolve datatable proxies instead of assuming every child is embedded.
 */
#define _POSIX_C_SOURCE 200809L
#include "rt.h"
#include <inttypes.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

extern size_t g_arena_size;

enum { TRACE_SAMPLES = 120, TRACE_PLAYERS = 32, TRACE_DEPTH = 24 };
enum { SEQUENCE, CYCLE, RATE, CLIENT_ANIM, SIMULATION, ORIGIN, FIELD_COUNT };
static const struct { const char *name; unsigned size; } fields[] = {
    {"m_nSequence", 4}, {"m_flCycle", 4}, {"m_flPlaybackRate", 4},
    {"m_bClientSideAnimation", 1}, {"m_flSimulationTime", 4}, {"m_vecOrigin", 12}
};
typedef struct {
    uint32_t address[FIELD_COUNT];
    unsigned found, ambiguous, budget, incomplete;
    uint32_t ancestors[TRACE_DEPTH];
} AnimationFields;

static int enabled = -1;
static FILE *output;
static unsigned samples;
static uint64_t next_sample, started;
static uint32_t entities, engine, scratch;
static int requested;
static unsigned sessions;
static int exit_registered;

void rt_animation_trace_request(void) {
    __atomic_store_n(&requested, 1, __ATOMIC_RELEASE);
}

static int readable(uint32_t address, size_t size) {
    return MEM && address >= 0x10000u &&
        (uint64_t)address + size <= g_arena_size;
}

static int read32(uint32_t address, uint32_t *value) {
    if (!readable(address, 4)) return 0;
    memcpy(value, MEM + address, 4);
    return 1;
}

static int identifier(uint32_t address, char *out, size_t cap) {
    if (!readable(address, cap)) return 0;
    for (size_t i = 0; i < cap; ++i) {
        unsigned char ch = MEM[address + i];
        if (!ch) { out[i] = 0; return i > 0; }
        if (!(ch == '_' || ch == '[' || ch == ']' || ch == '.' ||
              (ch >= '0' && ch <= '9') || (ch >= 'a' && ch <= 'z') ||
              (ch >= 'A' && ch <= 'Z'))) return 0;
        out[i] = (char)ch;
    }
    return 0;
}

static uint32_t method(uint32_t object, unsigned slot) {
    uint32_t vt, fn;
    if (!read32(object, &vt) || !readable(vt, (slot + 1u) * 4u) ||
        !read32(vt + slot * 4u, &fn) || fn >= GUEST_THUNK_BASE || !rt_has_fn(fn)) return 0;
    return fn;
}

static uint32_t query(CPU *live, uint32_t fn, uint32_t object,
                      unsigned count, const uint32_t *args) {
    /* Preserve the complete CPU, including XMM/x87/flags, across host queries. */
    CPU copy = *live;
    copy.r[1] = object;
    return rt_invoke(&copy, fn, (int)count, args);
}

static uint32_t interface(CPU *c, const char *module, const char *name) {
    uint32_t fn = rt_import_opt(module, "CreateInterface");
    if (!fn || fn >= GUEST_THUNK_BASE || !rt_has_fn(fn)) return 0;
    uint32_t text = gstrdup(name);
    if (!text) return 0;
    const uint32_t args[] = {text, 0};
    uint32_t result = query(c, fn, 0, 2, args);
    gfree(text);
    return result;
}

static void walk(CPU *c, uint32_t table, uint32_t base, unsigned index,
                 unsigned depth, AnimationFields *state) {
    if (depth == TRACE_DEPTH || !state->budget || !readable(table, 20)) {
        state->incomplete = 1;
        return;
    }
    for (unsigned i = 0; i < depth; ++i)
        if (state->ancestors[i] == table) { state->incomplete = 1; return; }
    state->ancestors[depth] = table;
    uint32_t props = M32(table), count = M32(table + 4);
    if (count > 1024 || !readable(props, (size_t)count * 60u)) {
        state->incomplete = 1;
        return;
    }
    for (unsigned i = 0; i < count && state->budget; ++i) {
        --state->budget;
        uint32_t prop = props + i * 60u, offset = M32(prop + 44);
        /* Reject corrupt offsets and address wrap, including negative offsets. */
        if (offset > 0x100000u || (uint64_t)base + offset > UINT32_MAX) continue;
        uint32_t data = base + offset;
        if (M32(prop + 4) == 6u) { /* L4D2 DPT_DataTable (VectorXY is type 3). */
            uint32_t proxy = M32(prop + 36), child = M32(prop + 40);
            if (!child || !proxy || proxy >= GUEST_THUNK_BASE || !rt_has_fn(proxy) ||
                !readable(data, 1)) continue;
            M32(scratch) = 0;
            const uint32_t args[] = {prop, scratch, data, index};
            query(c, proxy, 0, 4, args);
            uint32_t resolved = M32(scratch);
            if (readable(resolved, 1)) walk(c, child, resolved, index, depth + 1, state);
            continue;
        }
        if (M32(prop + 4) > 3u) continue; /* String/Array are not scalar fields. */
        char name[128];
        if (!identifier(M32(prop), name, sizeof(name))) continue;
        for (unsigned f = 0; f < FIELD_COUNT; ++f) {
            if (strcmp(name, fields[f].name) || !readable(data, fields[f].size)) continue;
            unsigned bit = 1u << f;
            if ((state->found & bit) && state->address[f] != data)
                state->ambiguous |= bit;
            state->address[f] = data;
            state->found |= bit;
        }
    }
    if (!state->budget) state->incomplete = 1;
}

static void close_trace(void) {
    if (output) { fclose(output); output = NULL; }
    if (scratch) { gfree(scratch); scratch = 0; }
    enabled = 0;
}

void rt_animation_trace_tick(CPU *c, int in_game) {
    if (__atomic_exchange_n(&requested, 0, __ATOMIC_ACQ_REL)) {
        close_trace();
        enabled = 1;
        samples = 0;
        next_sample = 0;
        entities = engine = 0;
    }
    if (enabled < 0) {
        const char *value = getenv("L4D2_ANIMATION_TRACE");
        enabled = value && !strcmp(value, "1");
    }
    /* Ordinary launches do no allocation, clock read, query or file I/O. */
    if (!enabled || !in_game || !c) return;
    struct timespec ts;
    if (clock_gettime(CLOCK_MONOTONIC, &ts)) { close_trace(); return; }
    uint64_t now = (uint64_t)ts.tv_sec * 1000000000u + (unsigned)ts.tv_nsec;
    if (now < next_sample) return;
    next_sample = now + 500000000u;
    if (!output) {
        char path[1200];
        snprintf(path, sizeof(path), "%s/animation_trace_%lld_%ld_%u.csv",
                 g_save_dir, (long long)time(NULL), (long)getpid(), ++sessions);
        output = fopen(path, "wx");
        if (!output) { enabled = 0; return; }
        scratch = gmalloc(4);
        if (!scratch || !readable(scratch, 4)) { close_trace(); return; }
        started = now;
        if (!exit_registered) { atexit(close_trace); exit_registered = 1; }
        fprintf(output, "# Client observation only; not proof of a fix. Float columns contain IEEE754 uint32 bits.\n"
                "# valid/ambiguous bit order: sequence,cycle,rate,client_anim,simulation,origin. Missing values are zero with valid bit cleared.\n"
                "sample,elapsed_ms,local_index,index,base,class,dormant,valid,ambiguous,sequence,cycle_bits,rate_bits,client_anim,simulation_bits,origin_x_bits,origin_y_bits,origin_z_bits\n");
        LOG("[ANIMATION] bounded trace started: %s", path);
    }
    ++samples;
    if (!entities) entities = interface(c, "client.dll", "VClientEntityList003");
    if (!engine) engine = interface(c, "engine.dll", "VEngineClient013");
    uint32_t get_entity = method(entities, 0); /* GetClientNetworkable(int) */
    uint32_t get_local = method(engine, 12); /* GetLocalPlayer() */
    if (!get_entity || !get_local) {
        fprintf(output, "# sample=%u unavailable=interfaces\n", samples);
    } else {
        uint32_t local = query(c, get_local, engine, 0, NULL);
        unsigned rows = 0;
        for (uint32_t index = 1; index <= TRACE_PLAYERS; ++index) {
            uint32_t networkable = query(c, get_entity, entities, 1, &index);
            uint32_t get_class = method(networkable, 2), get_base = method(networkable, 11);
            uint32_t is_dormant = method(networkable, 8);
            if (!get_class || !get_base || !is_dormant) continue;
            uint32_t cls = query(c, get_class, networkable, 0, NULL);
            if (!readable(cls, 24)) continue;
            char name[128];
            if (!identifier(M32(cls + 8), name, sizeof(name)) ||
                (strcmp(name, "CTerrorPlayer") && strcmp(name, "SurvivorBot"))) continue;
            uint32_t base = query(c, get_base, networkable, 0, NULL);
            if (!readable(base, 1)) continue;
            uint32_t dormant = query(c, is_dormant, networkable, 0, NULL) & 255u;
            AnimationFields state = {.budget = 4096};
            walk(c, M32(cls + 12), base, index, 0, &state);
            unsigned valid = state.incomplete ? 0 : state.found & ~state.ambiguous;
            if (state.incomplete)
                fprintf(output, "# sample=%u index=%u unavailable=table_bounds_or_cycle\n", samples, index);
            uint32_t data[8] = {0};
            for (unsigned f = 0; f < FIELD_COUNT; ++f) {
                if (!(valid & (1u << f))) continue;
                unsigned dst = f == ORIGIN ? 5 : f;
                memcpy(&data[dst], MEM + state.address[f], fields[f].size);
            }
            fprintf(output, "%u,%.3f,%u,%u,%u,%s,%u,%u,%u,%u,%u,%u,%u,%u,%u,%u,%u\n",
                    samples, (double)(now - started) / 1000000.0, local, index, base, name,
                    dormant, valid, state.ambiguous, data[0], data[1], data[2], data[3],
                    data[4], data[5], data[6], data[7]);
            ++rows;
        }
        if (!rows) fprintf(output, "# sample=%u unavailable=player_entities\n", samples);
    }
    /* A debug-only flush twice/second bounds data loss if Android kills the app. */
    fflush(output);
    if (samples == TRACE_SAMPLES || ferror(output)) close_trace();
}
