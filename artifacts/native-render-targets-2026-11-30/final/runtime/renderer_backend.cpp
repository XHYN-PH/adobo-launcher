#include "renderer_backend.h"
#include "perf.h"
extern "C" {
#include "rt.h"
}
#include <atomic>
#include <mutex>
#include <string_view>

IDirect3D9 *rt_dxvk_create_d3d9(unsigned sdk_version);
#ifdef L4D2_NATIVE_VULKAN_PROBE
int rt_native_vulkan_probe(void *window);
int rt_native_vulkan_fixture(void *window);
int rt_native_vulkan_media(void *window);
#endif

namespace {
enum Renderer { Pending, Dxvk, NativeVulkan, Failed };
std::atomic<Renderer> requested{Dxvk}, active{Pending};
std::atomic<bool> probe{false}, first_present{false};
std::atomic<bool> fixture{false}, fixture_present{false};
std::atomic<bool> media{false};
std::atomic<bool> runtime_shaders{false};
std::atomic<bool> resident_buffers{false};
std::atomic<unsigned> shader_profile{1},reference_anisotropy{0};
std::atomic<const char *> reason{"default"};
std::mutex startup_mutex;
bool frozen;
bool invalid_renderer, invalid_mode;
bool invalid_shader_source,invalid_shader_profile,invalid_reference_anisotropy;
bool invalid_buffer_source;
bool native_probe_selected;
bool native_fixture_selected;
bool native_media_selected;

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
    if (key != "renderer" && key != "mode" && key != "shader_source" &&
        key != "shader_profile" && key != "reference_anisotropy" && key != "buffer_source") return 0;
    std::lock_guard<std::mutex> lock(startup_mutex);
    if (frozen) {
        LOG("Renderer request ignored: startup selection is frozen");
        return 1;
    }
    const auto value = equals == text.npos ? std::string_view{} : trim(text.substr(equals + 1));
    if (key == "renderer") {
        invalid_renderer = value != "dxvk" && value != "native-vulkan";
        requested = value == "native-vulkan" ? NativeVulkan : Dxvk;
    } else if (key == "buffer_source") {
        invalid_buffer_source = value != "transient" && value != "resident";
        resident_buffers = value == "resident";
    } else if (key == "shader_source") {
        invalid_shader_source = value != "offline" && value != "runtime";
        runtime_shaders = value == "runtime";
    } else if (key == "shader_profile") {
        invalid_shader_profile = value != "portable" && value != "reference";
        shader_profile = value == "reference" ? 2u : 1u;
    } else if (key == "reference_anisotropy") {
        unsigned number=0;invalid_reference_anisotropy=value.empty();
        for(char c:value) {
            if(c<'0' || c>'9' || number>16) { invalid_reference_anisotropy=true;break; }
            number=number*10+unsigned(c-'0');
        }
        invalid_reference_anisotropy |= number>16;
        reference_anisotropy = invalid_reference_anisotropy ? 0u : number;
    } else {
        invalid_mode = value != "game" && value != "renderer-probe" && value != "fixture-replay" && value != "fixture-present" && value != "media-present";
        media = value == "media-present";
        probe = value == "renderer-probe";
        fixture = value == "fixture-replay" || value == "fixture-present";
        fixture_present = value == "fixture-present";
    }
    return 1;
}

void rt_renderer_select(void) {
    std::lock_guard<std::mutex> lock(startup_mutex);
    if (frozen) return;
    frozen = true;
#ifdef L4D2_NATIVE_VULKAN_PROBE
    native_probe_selected = probe && requested == NativeVulkan;
    native_fixture_selected = fixture && requested == NativeVulkan &&
        !invalid_shader_source && !invalid_shader_profile && !invalid_reference_anisotropy && !invalid_buffer_source;
    native_media_selected = media && requested == NativeVulkan;
#endif
    // The game-facing native provider is deliberately unavailable until its
    // D3D9/resource/shader gates pass. No native object may escape this boundary.
    reason = invalid_renderer ? "invalid-renderer" : invalid_mode ? "invalid-mode" :
        invalid_shader_source || invalid_shader_profile || invalid_reference_anisotropy || invalid_buffer_source ? "invalid-shader-config" :
        native_media_selected ? "native-media-presentation" : native_fixture_selected ? (fixture_present ? "native-fixture-presentation" : "native-offscreen-fixture") :
        native_probe_selected ? "native-presentation-probe" : fixture ? "fixture-unavailable" :
        probe ? "probe-unavailable" : media ? "media-unavailable" : requested == NativeVulkan ? "native-game-unavailable" :
        "default-or-explicit-dxvk";
    LOG("Renderer selection: requested=%s mode=%s selected=%s active=%s driver=%s reason=%s",
        rt_renderer_requested(), rt_renderer_mode(), native_media_selected ? "native-vulkan-media" : native_fixture_selected ? "native-vulkan-fixture" : native_probe_selected ? "native-vulkan-probe" : "dxvk", rt_renderer_active(),
        rt_vulkan_backend(), rt_renderer_reason());
}

const char *rt_renderer_requested(void) { return name(requested.load()); }
const char *rt_renderer_active(void) { return name(active.load()); }
const char *rt_renderer_mode(void) { return media ? "media-present" : fixture_present ? "fixture-present" : fixture ? "fixture-replay" : probe ? "renderer-probe" : "game"; }
const char *rt_renderer_reason(void) { return reason.load(); }
int rt_renderer_runtime_shaders(void) { return runtime_shaders.load(); }
unsigned rt_renderer_shader_profile(void) { return shader_profile.load(); }
unsigned rt_renderer_reference_anisotropy(void) { return reference_anisotropy.load(); }
int rt_renderer_resident_buffers(void) { return resident_buffers.load(); }
int rt_renderer_probe_selected(void) { return native_media_selected || native_probe_selected || (native_fixture_selected && fixture_present); }

IDirect3D9 *rt_renderer_create_d3d9(unsigned sdk_version) {
    rt_renderer_select();
    if (native_media_selected || native_probe_selected || native_fixture_selected) {
        LOG("Renderer factory rejected: native test modes cannot publish guest D3D9 objects");
        return nullptr;
    }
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
    if (result < 0 || first_present.load(std::memory_order_relaxed) || active != Dxvk || first_present.exchange(true)) return;
    LOG("Renderer first successful present: requested=%s active=%s driver=%s",
        rt_renderer_requested(), rt_renderer_active(), rt_vulkan_backend());
}

int rt_renderer_run_probe(void *window) {
    rt_renderer_select();
#ifdef L4D2_NATIVE_VULKAN_PROBE
    if (native_media_selected) {
        const int result = rt_native_vulkan_media(window);
        active = result ? Failed : NativeVulkan;
        return result;
    }
    if (native_fixture_selected) {
        const int result = rt_native_vulkan_fixture(window);
        active = result ? Failed : NativeVulkan;
        return result;
    }
    if (native_probe_selected) {
        const int result = rt_native_vulkan_probe(window);
        if (result) active = Failed;
        return result;
    }
#endif
    return -1;
}

void rt_renderer_native_presented(void) {
    if (!native_media_selected && !native_probe_selected && !(native_fixture_selected && fixture_present)) return;
    active = NativeVulkan;
    if (!first_present.exchange(true))
        LOG("Renderer first successful present: requested=%s active=%s driver=%s mode=%s",
            rt_renderer_requested(), rt_renderer_active(), rt_vulkan_backend(), rt_renderer_mode());
}
