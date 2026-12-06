#pragma once
#include <d3d9.h>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

namespace native_d3d9 {

struct TextureLimits {
    UINT max_dimension = 16384;
    uint64_t byte_budget = 256ull * 1024 * 1024;
};
struct TextureStats {
    uint64_t bytes = 0, peak_bytes = 0, textures = 0;
};

// An owned, non-consuming upload snapshot. A consumer advances its generation
// only after its own GPU submission succeeds. Later writes cannot mutate bytes
// already returned here, and another consumer can catch up independently.
struct TextureUploadInfo {
    D3DSURFACE_DESC desc{};
    RECT rect{};
    UINT pitch = 0;
    uint64_t generation = 0;
    size_t byte_count = 0;
};
struct TextureUpload : TextureUploadInfo {
    std::vector<uint8_t> bytes;
};

// Internal device/cache reference. Keeps backing alive without holding a public
// device reference, breaking device -> bound texture -> device cycles. The
// native owner must clear these before destroying its device. Getters promote
// back to a public COM reference while the caller owns the device.
class TextureLease {
public:
    TextureLease() = default;
    TextureLease(const TextureLease &other);
    TextureLease(TextureLease &&other) noexcept;
    TextureLease &operator=(TextureLease other) noexcept;
    ~TextureLease();
    void swap(TextureLease &) noexcept;
    IDirect3DTexture9 *get() const { return texture_; } // borrowed, lease lifetime
    IDirect3DTexture9 *acquire() const;
private:
    friend class TextureResources;
    IDirect3DTexture9 *texture_{};
    void (*retain_)(IDirect3DTexture9*){};
    void (*release_)(IDirect3DTexture9*){};
};

// CPU backing and real D3D9 texture/surface interfaces for the future native
// device. This does not allocate Vulkan images, implement a device, or publish
// a native game provider. The device owns this facade; each live texture holds
// a device reference, while the registry holds only non-owning object pointers.
class TextureResources {
public:
    struct State;
    explicit TextureResources(IDirect3DDevice9 *device, TextureLimits limits = {});
    ~TextureResources();
    TextureResources(const TextureResources &) = delete;
    TextureResources &operator=(const TextureResources &) = delete;

    HRESULT create(UINT width, UINT height, UINT levels, DWORD usage,
        D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9 **out,
        HANDLE *shared_handle = nullptr) noexcept;
    HRESULT update_texture(IDirect3DBaseTexture9 *source,
        IDirect3DBaseTexture9 *destination) noexcept;
    HRESULT update_surface(IDirect3DSurface9 *source, const RECT *source_rect,
        IDirect3DSurface9 *destination, const POINT *destination_point) noexcept;
    HRESULT retain_texture(IDirect3DBaseTexture9 *, TextureLease *out) const noexcept;
    // S_FALSE: already current. Locked levels reject. Unknown/evicted/future
    // generations return a full level, preserving correctness after reset.
    HRESULT snapshot(IDirect3DTexture9 *texture, UINT level, uint64_t since,
        TextureUpload *out) const noexcept;
    // Allocation-free copy into caller-owned staging memory, distinct from the
    // texture backing. MOREDATA returns required metadata without writing bytes.
    // Retain the staging slot until its GPU fence retires. Never cache a bare
    // texture address across destruction; generations are per resource/level.
    HRESULT copy_upload(IDirect3DTexture9 *texture, UINT level, uint64_t since,
        void *bytes, size_t capacity, TextureUploadInfo *out) const noexcept;
    TextureStats stats() const;
    // Conservative state-reset gate; includes privately retained DEFAULT textures.
    bool has_default_resources() const;

private:
    std::shared_ptr<State> state_;
};
} // namespace native_d3d9
