/* Link the actual selection/factory/DXVK adapter; substitute only the host D3D
 * factory and platform hooks to exercise failures without a Vulkan driver. */
#include "renderer_backend.h"
#include <d3d9.h>
#include <atomic>
#include <cassert>
#include <cstdlib>
#include <cstring>
#include <stdexcept>
#include <thread>
#include <vector>

extern "C" {
int g_log_level = 1;
static std::atomic<unsigned> begins{0}, ends{0}, calls{0};
static int fault;
void rt_host_affinity_begin(void) { ++begins; }
void rt_host_affinity_end(void) { ++ends; }
const char *rt_vulkan_backend(void) { return "test-selected-driver"; }
IDirect3D9 *WINAPI Direct3DCreate9(UINT sdk) {
    assert(sdk == D3D_SDK_VERSION);
    auto n = ++calls;
    if (fault == 1 || (fault == 2 && n == 1)) throw std::runtime_error("injected startup failure");
    if (fault == 3) return nullptr;
    return reinterpret_cast<IDirect3D9 *>(uintptr_t(0x1000));
}
}

int main(int argc, char **argv) {
    assert(argc >= 2);
    fault = atoi(argv[1]);
    for (int i = 2; i < argc; ++i) assert(rt_renderer_option(argv[i]) == 1);
    assert(!strcmp(rt_renderer_active(), "uninitialized"));
    assert(rt_renderer_option("gpl=1") == 0);
    rt_renderer_select();
    // Neither an unsuccessful present nor an attempted late config selects an
    // active renderer. Objects and successful presents are the evidence.
    rt_renderer_presented(-1);
    rt_renderer_option("renderer=native-vulkan");
    auto *object = rt_renderer_create_d3d9(D3D_SDK_VERSION);
    assert(object == ((fault == 1 || fault == 3) ? nullptr : reinterpret_cast<IDirect3D9 *>(uintptr_t(0x1000))));
    assert(begins == 1 && ends == 1);
    assert(calls == (fault == 1 || fault == 2 ? 2u : 1u));
    assert(!strcmp(rt_renderer_active(), object ? "dxvk" : "failed"));
    if (object) {
        rt_renderer_presented(-1);
        rt_renderer_presented(0);
        rt_renderer_presented(0);
        // Failed subsequent creations cannot relabel existing DXVK objects.
        fault = 3;
        assert(!rt_renderer_create_d3d9(D3D_SDK_VERSION));
        assert(!strcmp(rt_renderer_active(), "dxvk"));
    } else {
        // A later successful factory can recover the initial null result.
        fault = 0;
        assert(rt_renderer_create_d3d9(D3D_SDK_VERSION));
        assert(!strcmp(rt_renderer_active(), "dxvk"));
        rt_renderer_presented(0);
    }
    fault = 0;
    std::vector<std::thread> threads;
    for (unsigned i = 0; i < 8; ++i) threads.emplace_back([] {
        for (unsigned n = 0; n < 8; ++n) {
            assert(rt_renderer_create_d3d9(D3D_SDK_VERSION));
            rt_renderer_presented(0);
        }
    });
    for (auto &thread : threads) thread.join();
    assert(begins == ends);
    assert(!strcmp(rt_renderer_active(), "dxvk"));
}
