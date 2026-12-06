#pragma once
#include "object_resources.h"
#include "render_targets.h"

namespace native_d3d9 {
struct IndexedDraw {
    D3DPRIMITIVETYPE topology;INT base;UINT min_vertex,vertices,start_index,primitives;
};
struct DeviceValues {
    std::array<DWORD,256> render{};
    std::array<std::array<DWORD,14>,20> samplers{};
    std::array<TextureLease,20> textures;
    RECT scissor{};
};
struct DeviceDraw {
    const IndexedDraw &indexed;
    const DeviceState &state;
    const ObjectResources &objects;
    const TextureResources &textures;
    const DeviceValues &values;
    const TargetPair &targets;
};
struct DeviceAudit {
    uint64_t factories_created=0,factories_destroyed=0,devices_created=0,devices_destroyed=0;
    uint64_t indexed=0,completed=0,unavailable=0,live_objects=0,live_textures=0;
    const char *last_unavailable=nullptr;
    TargetStats targets;
};
struct DeviceOptions {
    TargetDevice target_device;
    UINT width=0,height=0;
    // Required synchronous backend: all submitted work must be retired before
    // return. It may use getters, but cannot reenter setters/creation/draws or
    // keep borrowed state beyond the call. The owner serializes all device,
    // resource and final-ref calls and keeps the borrowed VkDevice alive.
    HRESULT (*indexed)(void *,const DeviceDraw &) noexcept=nullptr;
    void *context=nullptr;
    // Optional audit storage must outlive factory and every child/resource.
    DeviceAudit *audit=nullptr;
};
// Private offscreen provider. Real COM factory/device/resources and indexed
// callbacks; no swapchain, complete capabilities, Reset, predefined state blocks,
// Clear/Present or live guest publication are claimed. Unsupported calls fail
// explicitly, including diagnostics for methods without an HRESULT result.
// Normal game selection must remain guarded outside this entry point.
HRESULT create_device_factory(UINT sdk,const DeviceOptions &,IDirect3D9 **) noexcept;
} // namespace native_d3d9
