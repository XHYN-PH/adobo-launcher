#include "renderer_backend.h"
#include "perf.h"
extern "C" {
#include "rt.h"
}
#include <atomic>
#include <mutex>
#include <string_view>

IDirect3D9 *rt_dxvk_create_d3d9(unsigned sdk_version);

namespace {
enum Renderer { Pending, Dxvk, NativeVulkan, Failed };
std::atomic<Renderer> requested{Dxvk}, active{Pending};
std::atomic<bool> probe{false}, first_present{false};
std::atomic<const char *> reason{"default"};
std::mutex startup_mutex;
bool frozen;
bool invalid_renderer, invalid_mode;

const char *name(Renderer renderer) {
    switch (renderer) {
    case Dxvk: return "dxvk";
    case NativeVulkan: return "native-vulkan";
    case Failed: return "failed";
    default: return "uninitialized";
    }
}
std::string_view trim(std::string_view s) {
    const auto first = s.find_first_not_of(" \t\r\n");
    if (first == s.npos) return {};
    return s.substr(first, s.find_last_not_of(" \t\r\n") - first + 1);
}
}

int rt_renderer_option(const char *line) {
    std::string_view text = trim(line ? line : "");
    const auto equals = text.find('=');
    const auto key = trim(text.substr(0, equals));
    if (key != "renderer" && key != "mode") return 0;
    std::lock_guard<std::mutex> lock(startup_mutex);
    if (frozen) {
        LOG("Renderer request ignored: startup selection is frozen");
        return 1;
    }
    const auto value = equals == text.npos ? std::string_view{} : trim(text.substr(equals + 1));
    if (key == "renderer") {
        invalid_renderer = value != "dxvk" && value != "native-vulkan";
        requested = value == "native-vulkan" ? NativeVulkan : Dxvk;
    } else {
        invalid_mode = value != "game" && value != "renderer-probe";
        probe = value == "renderer-probe";
    }
    return 1;
}

void rt_renderer_select(void) {
    std::lock_guard<std::mutex> lock(startup_mutex);
    if (frozen) return;
    frozen = true;
    // The game-facing native provider is deliberately unavailable until its
    // D3D9/resource/shader gates pass. No native object may escape this boundary.
    reason = invalid_renderer ? "invalid-renderer" : invalid_mode ? "invalid-mode" :
        probe ? "probe-not-built" : requested == NativeVulkan ? "native-game-unavailable" :
        "default-or-explicit-dxvk";
    LOG("Renderer selection: requested=%s mode=%s selected=dxvk active=%s driver=%s reason=%s",
        rt_renderer_requested(), rt_renderer_mode(), rt_renderer_active(),
        rt_vulkan_backend(), rt_renderer_reason());
}

const char *rt_renderer_requested(void) { return name(requested.load()); }
const char *rt_renderer_active(void) { return name(active.load()); }
const char *rt_renderer_mode(void) { return probe ? "renderer-probe" : "game"; }
const char *rt_renderer_reason(void) { return reason.load(); }

IDirect3D9 *rt_renderer_create_d3d9(unsigned sdk_version) {
    rt_renderer_select();
    IDirect3D9 *object = rt_dxvk_create_d3d9(sdk_version);
    if (object) {
        active = Dxvk;
    } else {
        // A later failed factory must not relabel already-published objects.
        auto expected = Pending;
        active.compare_exchange_strong(expected, Failed);
    }
    LOG("Renderer factory: requested=%s active=%s driver=%s result=%s",
        rt_renderer_requested(), rt_renderer_active(), rt_vulkan_backend(), object ? "ok" : "null");
    return object;
}

void rt_renderer_presented(int32_t result) {
    if (result < 0 || active != Dxvk || first_present.exchange(true)) return;
    LOG("Renderer first successful present: requested=%s active=%s driver=%s",
        rt_renderer_requested(), rt_renderer_active(), rt_vulkan_backend());
}
