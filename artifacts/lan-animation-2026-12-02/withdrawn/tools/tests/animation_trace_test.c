/* Exercise the actual tracer against synthetic 32-bit Source interfaces/tables.
 * This verifies the diagnostic, not L4D2 multiplayer animation correctness.
 */
#define clock_gettime test_clock_gettime
#include "../../runtime/animation_trace.c"
#undef clock_gettime
#include <assert.h>
#include <dirent.h>

uint8_t *MEM;
size_t g_arena_size;
char g_save_dir[1024];
int g_log_level;
static unsigned allocations, frees, queries, clocks;
static uint32_t allocation = 0x200000;
static uint64_t fake_now = 1000000000u;
static CPU *live_cpu;
static int missing_interfaces;

enum { FACTORY_CLIENT = 0x1010000, FACTORY_ENGINE, GET_ENTITY, GET_LOCAL,
       GET_CLASS, GET_BASE, DORMANT, STATIC_PROXY, POINTER_PROXY };
enum { ENTITIES = 0x11000, ENGINE = 0x11100, NET1 = 0x11200, NET2 = 0x11300,
       NETVT = 0x11400, ENTITYVT = 0x11500, ENGINEVT = 0x11600,
       CLS1 = 0x12000, CLS2 = 0x12100, BASE1 = 0x13000, BASE2 = 0x14000,
       ROOT = 0x15000, BASE_TABLE = 0x15100, CYCLE_TABLE = 0x15200,
       ROOT_PROPS = 0x16000, BASE_PROPS = 0x17000, CYCLE_PROPS = 0x18000,
       CYCLE_BASE1 = 0x19000, CYCLE_BASE2 = 0x19100 };

int test_clock_gettime(clockid_t clock_id, struct timespec *ts) {
    assert(clock_id == CLOCK_MONOTONIC);
    ++clocks;
    ts->tv_sec = fake_now / 1000000000u;
    ts->tv_nsec = fake_now % 1000000000u;
    fake_now += 500000000u;
    return 0;
}

uint32_t gmalloc(uint32_t size) {
    ++allocations;
    uint32_t p = allocation;
    allocation += (size + 15u) & ~15u;
    assert(readable(p, size));
    return p;
}
void gfree(uint32_t p) { assert(readable(p, 1)); ++frees; }
uint32_t gstrdup(const char *text) {
    uint32_t p = gmalloc((uint32_t)strlen(text) + 1);
    strcpy((char *)MEM + p, text);
    return p;
}
uint32_t rt_import_opt(const char *module, const char *name) {
    assert(!strcmp(name, "CreateInterface"));
    if (missing_interfaces) return 0;
    return !strcmp(module, "client.dll") ? FACTORY_CLIENT : FACTORY_ENGINE;
}
int rt_has_fn(uint32_t fn) { return fn >= FACTORY_CLIENT && fn <= POINTER_PROXY; }
uint32_t rt_invoke(CPU *c, uint32_t fn, int count, const uint32_t *args) {
    assert(c != live_cpu);
    uint32_t object = c->r[1], result = 0;
    ++queries;
    switch (fn) {
    case FACTORY_CLIENT:
    case FACTORY_ENGINE:
        assert(count == 2 && args[1] == 0);
        assert(!strcmp(GSTR(args[0]), fn == FACTORY_CLIENT ? "VClientEntityList003" : "VEngineClient013"));
        result = fn == FACTORY_CLIENT ? ENTITIES : ENGINE;
        break;
    case GET_ENTITY:
        assert(object == ENTITIES && count == 1);
        result = args[0] == 1 ? NET1 : args[0] == 2 ? NET2 : 0;
        break;
    case GET_LOCAL: assert(object == ENGINE && !count); result = 1; break;
    case GET_CLASS: assert(!count); result = object == NET1 ? CLS1 : CLS2; break;
    case GET_BASE: assert(!count); result = object == NET1 ? BASE1 : BASE2; break;
    case DORMANT: assert(!count); result = object == NET2; break;
    case STATIC_PROXY:
    case POINTER_PROXY:
        assert(count == 4 && args[1] == scratch && args[3] >= 1 && args[3] <= 32);
        M32(args[1]) = fn == STATIC_PROXY ? args[2] : M32(args[2]);
        break;
    default: assert(0);
    }
    /* Make incomplete caller-state preservation fail observably. */
    memset(c, 0xa5, sizeof(*c));
    return result;
}

static void table(uint32_t address, uint32_t props, unsigned count) {
    M32(address) = props;
    M32(address + 4) = count;
}
static uint32_t prop(uint32_t array, unsigned index, const char *name,
                     unsigned type, unsigned offset, uint32_t child, uint32_t proxy) {
    uint32_t p = array + index * 60u;
    M32(p) = gstrdup(name);
    M32(p + 4) = type;
    M32(p + 36) = proxy;
    M32(p + 40) = child;
    M32(p + 44) = offset;
    return p;
}

static void setup(void) {
    M32(ENTITIES) = ENTITYVT; M32(ENTITYVT) = GET_ENTITY;
    M32(ENGINE) = ENGINEVT; M32(ENGINEVT + 12 * 4) = GET_LOCAL;
    M32(NET1) = M32(NET2) = NETVT;
    M32(NETVT + 2 * 4) = GET_CLASS;
    M32(NETVT + 8 * 4) = DORMANT;
    M32(NETVT + 11 * 4) = GET_BASE;
    M32(CLS1 + 8) = gstrdup("CTerrorPlayer");
    M32(CLS2 + 8) = gstrdup("SurvivorBot");
    M32(CLS1 + 12) = M32(CLS2 + 12) = ROOT;
    table(ROOT, ROOT_PROPS, 2);
    prop(ROOT_PROPS, 0, "baseclass", 6, 0, BASE_TABLE, STATIC_PROXY);
    prop(ROOT_PROPS, 1, "serveranimdata", 6, 0x80, CYCLE_TABLE, POINTER_PROXY);
    table(BASE_TABLE, BASE_PROPS, 5);
    prop(BASE_PROPS, 0, "m_nSequence", 0, 0, 0, 0);
    prop(BASE_PROPS, 1, "m_flPlaybackRate", 1, 4, 0, 0);
    prop(BASE_PROPS, 2, "m_bClientSideAnimation", 0, 8, 0, 0);
    prop(BASE_PROPS, 3, "m_flSimulationTime", 0, 12, 0, 0); /* custom int-to-float proxy */
    prop(BASE_PROPS, 4, "m_vecOrigin", 2, 16, 0, 0);
    table(CYCLE_TABLE, CYCLE_PROPS, 1);
    prop(CYCLE_PROPS, 0, "m_flCycle", 1, 4, 0, 0);
    M32(BASE1 + 0x80) = CYCLE_BASE1; M32(BASE2 + 0x80) = CYCLE_BASE2;
    M32(BASE1) = 7; M32(BASE2) = 8;
    MF32(BASE1 + 4) = MF32(BASE2 + 4) = 1.0f;
    M8(BASE1 + 8) = 1; M8(BASE2 + 8) = 0;
    MF32(BASE1 + 12) = MF32(BASE2 + 12) = 10.0f;
    MF32(BASE1 + 16) = 4.0f;
    MF32(CYCLE_BASE1 + 4) = .5f; MF32(CYCLE_BASE2 + 4) = .75f;
}

int main(int argc, char **argv) {
    assert(argc == 2);
    snprintf(g_save_dir, sizeof(g_save_dir), "%s", argv[1]);
    g_arena_size = 4 * 1024 * 1024;
    MEM = calloc(1, g_arena_size); assert(MEM);
    CPU cpu, before;
    memset(&cpu, 0x39, sizeof(cpu)); before = cpu; live_cpu = &cpu;
    unsetenv("L4D2_ANIMATION_TRACE");
    rt_animation_trace_tick(&cpu, 1);
    assert(!queries && !allocations && !clocks && !output);
    setup(); scratch = gmalloc(4);
    AnimationFields state = {.budget = 4096};
    walk(&cpu, ROOT, BASE1, 1, 0, &state);
    assert(state.found == 63 && !state.ambiguous && !state.incomplete);
    assert(state.address[SEQUENCE] == BASE1); /* zero offset is a valid field */
    assert(state.address[CYCLE] == CYCLE_BASE1 + 4); /* pointer proxy was respected */
    assert(state.address[CLIENT_ANIM] == BASE1 + 8);
    assert(!memcmp(&cpu, &before, sizeof(cpu)));

    /* Ambiguous fields, cycles, invalid counts/offsets, and a short arena. */
    table(CYCLE_TABLE, CYCLE_PROPS, 2);
    prop(CYCLE_PROPS, 1, "m_nSequence", 0, 16, 0, 0);
    state = (AnimationFields){.budget = 4096}; walk(&cpu, ROOT, BASE1, 1, 0, &state);
    assert(state.ambiguous == 1);
    table(CYCLE_TABLE, CYCLE_PROPS, 1);
    uint32_t cycle_prop = ROOT_PROPS + 60;
    M32(cycle_prop + 40) = ROOT;
    state = (AnimationFields){.budget = 4096}; walk(&cpu, ROOT, BASE1, 1, 0, &state);
    assert(state.incomplete);
    M32(cycle_prop + 40) = CYCLE_TABLE;
    state = (AnimationFields){.budget = 1}; walk(&cpu, ROOT, BASE1, 1, 0, &state);
    assert(state.incomplete);
    M32(ROOT + 4) = 1025;
    state = (AnimationFields){.budget = 4096}; walk(&cpu, ROOT, BASE1, 1, 0, &state);
    assert(state.incomplete && !state.found);
    M32(ROOT + 4) = 2;
    M32(BASE_PROPS + 44) = UINT32_MAX;
    state = (AnimationFields){.budget = 4096}; walk(&cpu, ROOT, BASE1, 1, 0, &state);
    assert(!(state.found & 1)); M32(BASE_PROPS + 44) = 0;
    assert(!readable(0xffff, 1) && !readable(UINT32_MAX, 4));
    assert(!method(0, 0) && !method(ENTITIES, 1000000));
    gfree(scratch); scratch = 0;
    unsigned initial_allocations = allocations, initial_frees = frees;

    rt_animation_trace_request();
    rt_animation_trace_tick(&cpu, 0); /* stays armed across loading/menu */
    assert(!output);
    for (unsigned i = 0; i < TRACE_SAMPLES; ++i) rt_animation_trace_tick(&cpu, 1);
    assert(!output && !enabled && !scratch && samples == TRACE_SAMPLES);
    assert(!memcmp(&cpu, &before, sizeof(cpu)));
    unsigned old_queries = queries, old_clocks = clocks;
    rt_animation_trace_tick(&cpu, 1);
    assert(queries == old_queries && clocks == old_clocks);

    DIR *dir = opendir(g_save_dir); assert(dir);
    struct dirent *entry; char path[1200] = {0};
    while ((entry = readdir(dir))) if (!strncmp(entry->d_name, "animation_trace_", 16))
        snprintf(path, sizeof(path), "%s/%s", g_save_dir, entry->d_name);
    closedir(dir); assert(path[0]);
    FILE *f = fopen(path, "r"); assert(f);
    char line[1024]; unsigned rows = 0, remote = 0;
    while (fgets(line, sizeof(line), f)) {
        if (line[0] < '0' || line[0] > '9') continue;
        ++rows;
        if (strstr(line, ",SurvivorBot,1,63,0,8,")) ++remote;
    }
    fclose(f); assert(rows == 240 && remote == 120);
    missing_interfaces = 1;
    rt_animation_trace_request();
    for (unsigned i = 0; i < TRACE_SAMPLES; ++i) rt_animation_trace_tick(&cpu, 1);
    assert(!output && !enabled && !scratch);
    assert(!memcmp(&cpu, &before, sizeof(cpu)));
    assert(allocations - initial_allocations == frees - initial_frees);
    free(MEM); MEM = NULL;
    puts("Animation diagnostic: disabled path, pointer proxies, field validity, corruption bounds, CPU preservation, 120-sample cap, restart and missing interfaces passed (mock guest only)");
    return 0;
}
