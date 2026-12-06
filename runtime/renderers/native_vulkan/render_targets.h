#pragma once
#define VK_NO_PROTOTYPES
#include <vulkan/vulkan.h>
#include <d3d9.h>
#include <memory>

namespace native_d3d9 {
struct TargetDevice {
    VkPhysicalDevice physical{};VkDevice device{};
#define TARGET_INSTANCE_API(X) X(GetPhysicalDeviceProperties) X(GetPhysicalDeviceMemoryProperties) X(GetPhysicalDeviceFormatProperties) X(GetPhysicalDeviceImageFormatProperties)
#define TARGET_DEVICE_API(X) X(CreateImage) X(DestroyImage) X(GetImageMemoryRequirements) X(AllocateMemory) X(FreeMemory) X(BindImageMemory) X(CreateImageView) X(DestroyImageView)
#define FIELD(n) PFN_vk##n n{};
    TARGET_INSTANCE_API(FIELD) TARGET_DEVICE_API(FIELD)
#undef FIELD
};
struct TargetStats {
    uint64_t created=0,destroyed=0,allocations=0,bytes=0,peak_bytes=0,targets=0;
    bool unsafe=false;
};
class TargetSurface;
class BufferBatch;
struct TargetStore;
// GPU-only leases do not expose COM without a real owning device. The owner
// serializes all operations, including public/private reference transitions.
// It keeps its VkDevice alive until every lease, surface and frame has retired.
class TargetLease {
public:
    explicit operator bool() const { return bool(target_); }
    VkImage image() const;
    VkImageView view(bool srgb=false) const;
    VkFormat format(bool srgb=false) const;
    D3DSURFACE_DESC desc() const;
    uint64_t identity() const;
    VkImageLayout layout() const;
    // Only commit after synchronous GPU retirement; owner serializes operations.
    void commit_layout(VkImageLayout) const;
    IDirect3DSurface9 *acquire() const; // owned ref, or nullptr for GPU-only owner
private:
    friend class RenderTargets;friend class TargetBindings;friend class BufferBatch;friend struct TargetPair;
    std::shared_ptr<TargetSurface> target_;
    VkDevice device() const;
    void quarantine() const;
};
struct TargetPair {
    TargetLease colour,depth;
    D3DVIEWPORT9 viewport{};
    bool compatible() const;
};
class RenderTargets {
public:
    // nullptr COM owner permits internal GPU-only attachments. create_surface
    // then rejects; no fake IDirect3DDevice9 is supplied by production fixtures.
    RenderTargets(IDirect3DDevice9 *,TargetDevice,VkDeviceSize budget=256ull*1024*1024);
    ~RenderTargets();
    RenderTargets(const RenderTargets&)=delete;
    RenderTargets &operator=(const RenderTargets&)=delete;
    VkResult initialize() noexcept;
    HRESULT create(const D3DSURFACE_DESC &,TargetLease *) noexcept;
    // Non-owning container: public surface refs keep its owning device alive.
    // Set once before publication; the device owns the implicit swapchain.
    HRESULT set_container(const TargetLease &,IUnknown *) noexcept;
    HRESULT create_surface(const D3DSURFACE_DESC &,IDirect3DSurface9 **) noexcept;
    HRESULT retain(IDirect3DSurface9 *,TargetLease *) const noexcept;
    bool close() noexcept; // false while leases/surfaces or unsafe work remain
    TargetStats stats() const;
private:
    friend class TargetBindings;
    std::shared_ptr<TargetStore> state_;
};
// One colour target and optional depth; MRT/MSAA/texture-backed targets are not
// implemented here. Compatibility is checked on draw-pair export, allowing the
// normal intermediate SetRenderTarget/SetDepthStencilSurface ordering.
class TargetBindings {
public:
    explicit TargetBindings(RenderTargets &);
    HRESULT set_colour(DWORD,const TargetLease &) noexcept;
    HRESULT set_depth(const TargetLease &) noexcept;
    HRESULT set_colour(DWORD,IDirect3DSurface9 *) noexcept;
    HRESULT set_depth(IDirect3DSurface9 *) noexcept;
    HRESULT get_colour(DWORD,IDirect3DSurface9 **) const noexcept;
    HRESULT get_depth(IDirect3DSurface9 **) const noexcept;
    HRESULT set_viewport(const D3DVIEWPORT9 *) noexcept;
    HRESULT get_viewport(D3DVIEWPORT9 *) const noexcept;
    HRESULT capture(TargetPair *) const noexcept;
    void clear() noexcept; // internal unbind, not public Device9::Reset
private:
    RenderTargets &owner_;
    TargetPair live_;
};
} // namespace native_d3d9
