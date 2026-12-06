#include "renderer_backend.h"
#include <cassert>
#include <cstdlib>
#include <cstring>
extern "C" {
int g_log_level = 1;
const char *rt_vulkan_backend(void) { return "test-selected-driver"; }
}
static unsigned game_calls, probe_calls, fixture_calls, media_calls;
static int failure;
IDirect3D9 *rt_dxvk_create_d3d9(unsigned) {
    ++game_calls;
    return reinterpret_cast<IDirect3D9 *>(uintptr_t(0x1000));
}
int rt_native_vulkan_probe(void *window) {
    assert(window == reinterpret_cast<void *>(uintptr_t(0x2000)));
    ++probe_calls;
    assert(!strcmp(rt_renderer_active(), "uninitialized"));
    if (!failure) rt_renderer_native_presented();
    return failure;
}
int rt_native_vulkan_fixture(void *window) {
    assert(window == reinterpret_cast<void *>(uintptr_t(0x2000)));
    ++fixture_calls;
    assert(!strcmp(rt_renderer_active(), "uninitialized"));
    if (!failure && !strcmp(rt_renderer_mode(), "fixture-present")) {
        rt_renderer_native_presented();
        assert(!strcmp(rt_renderer_active(), "native-vulkan"));
    }
    return failure;
}
int rt_native_vulkan_media(void *window) {
    assert(window == reinterpret_cast<void *>(uintptr_t(0x2000)));
    ++media_calls;
    if (!failure) rt_renderer_native_presented();
    return failure;
}
int main(int argc, char **argv) {
    assert(argc == 3);
    failure = atoi(argv[1]);
    rt_renderer_option("renderer=native-vulkan");
    rt_renderer_option(argv[2]);
    rt_renderer_select();
    const bool probe = !strcmp(rt_renderer_mode(), "renderer-probe");
    const bool fixture = !strcmp(rt_renderer_mode(), "fixture-replay") || !strcmp(rt_renderer_mode(), "fixture-present");
    const bool media = !strcmp(rt_renderer_mode(), "media-present");
    assert(bool(rt_renderer_probe_selected()) == (media || probe || !strcmp(rt_renderer_mode(), "fixture-present")));
    const int result = rt_renderer_run_probe(reinterpret_cast<void *>(uintptr_t(0x2000)));
    if (probe || fixture || media) {
        assert(result == failure && probe_calls == unsigned(probe) && fixture_calls == unsigned(fixture) && media_calls == unsigned(media) && !game_calls);
        assert(!strcmp(rt_renderer_active(), failure ? "failed" : "native-vulkan"));
        assert(!rt_renderer_create_d3d9(32) && !game_calls);
    } else {
        assert(result == -1 && !probe_calls);
        assert(rt_renderer_create_d3d9(32) && game_calls == 1);
        assert(!strcmp(rt_renderer_active(), "dxvk"));
    }
}
