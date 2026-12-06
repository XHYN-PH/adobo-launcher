#pragma once
#define VK_NO_PROTOTYPES
#include <vulkan/vulkan.h>
#include "texture_resources.h"
#include <array>
#include <memory>

namespace native_d3d9 {
// Borrowed native handles, all from one loader/device. The owner serializes
// access to this graphics queue and keeps the device alive through every image.
struct UploadDevice {
    VkPhysicalDevice physical{};
    VkDevice device{};
    VkQueue queue{};
    uint32_t family{};
#define UPLOAD_INSTANCE_API(X) X(GetPhysicalDeviceProperties) X(GetPhysicalDeviceMemoryProperties) \
    X(GetPhysicalDeviceFormatProperties) X(GetPhysicalDeviceImageFormatProperties)
#define UPLOAD_DEVICE_API(X) X(CreateImage) X(DestroyImage) X(GetImageMemoryRequirements) \
    X(AllocateMemory) X(FreeMemory) X(BindImageMemory) X(CreateImageView) X(DestroyImageView) \
    X(CreateBuffer) X(DestroyBuffer) X(GetBufferMemoryRequirements) X(BindBufferMemory) \
    X(MapMemory) X(UnmapMemory) X(FlushMappedMemoryRanges) X(CreateCommandPool) \
    X(DestroyCommandPool) X(ResetCommandPool) X(AllocateCommandBuffers) \
    X(BeginCommandBuffer) X(EndCommandBuffer) X(CreateFence) X(DestroyFence) \
    X(WaitForFences) X(ResetFences) X(CmdPipelineBarrier) X(CmdCopyBufferToImage) X(QueueSubmit)
#define FIELD(n) PFN_vk##n n{};
    UPLOAD_INSTANCE_API(FIELD)
    UPLOAD_DEVICE_API(FIELD)
#undef FIELD
};
struct UploadStats {
    uint64_t created=0, destroyed=0, allocations=0, bytes=0, peak_bytes=0;
    uint64_t submitted=0, retired=0, copied_bytes=0, clean=0, busy=0;
    bool unsafe=false;
};
struct UploadFormat {
    VkFormat format=VK_FORMAT_UNDEFINED;
    VkComponentMapping components{};
    UINT bytes=0;
};
UploadFormat upload_format(D3DFORMAT,bool srgb);

struct UploadState;
class UploadedTexture {
public:
    // A draw consumer retains its shared_ptr through its own completion fence.
    // The uploader's fences protect uploads only, not later sampling commands.
    ~UploadedTexture();
    VkImage image() const { return image_; }
    VkImageView view() const { return view(default_srgb_); }
    VkImageView view(bool srgb) const { return srgb?srgb_view_:view_; }
    VkFormat format() const { return format_.format; }
    bool linear_filter() const { return linear_filter(default_srgb_); }
    bool linear_filter(bool srgb) const { return srgb?srgb_linear_:linear_; }
    bool srgb_available() const { return srgb_view_!=VK_NULL_HANDLE; }
    IDirect3DTexture9 *source() const { return source_.get(); } // borrowed
    bool ready() const { return ready_; } // upload queued, same queue ordering required
    UINT levels() const { return levels_; }
    uint64_t generation(UINT level) const { return level<levels_?generations_[level]:0; }
private:
    friend class TextureUploader;
    explicit UploadedTexture(std::shared_ptr<UploadState>,TextureLease);
    std::shared_ptr<UploadState> state_;
    TextureLease source_;
    VkImage image_{};
    VkImageView view_{},srgb_view_{};
    VkDeviceMemory memory_{};
    VkDeviceSize allocation_{};
    UploadFormat format_{};
    UINT levels_{};
    bool linear_=false, srgb_linear_=false, default_srgb_=false, ready_=false;
    std::array<uint64_t,16> generations_{};
};

// Two persistent, mapped staging slots. No heap or Vulkan memory allocation in
// upload(). Dirty generations commit only after successful QueueSubmit. A busy
// slot returns VK_TIMEOUT, preserving the pending required upload for retry.
class TextureUploader {
public:
    explicit TextureUploader(UploadDevice,VkDeviceSize capacity=8*1024*1024,
        VkDeviceSize budget=256ull*1024*1024);
    ~TextureUploader();
    TextureUploader(const TextureUploader&)=delete;
    TextureUploader &operator=(const TextureUploader&)=delete;
    VkResult initialize() noexcept;
    VkResult create(TextureResources&,IDirect3DTexture9*,bool srgb,
        std::shared_ptr<UploadedTexture> *out) noexcept;
    VkResult upload(TextureResources&,const std::shared_ptr<UploadedTexture>&,
        uint64_t wait_ns=0) noexcept;
    VkResult drain(uint64_t wait_ns=10000000000ull) noexcept;
    // False after unretired/unknown work: retain the borrowed VkDevice. Unsafe
    // destruction intentionally retains Vulkan handles instead of freeing work
    // still potentially in flight. Stats expose unmatched handles/allocations.
    bool close(uint64_t wait_ns=10000000000ull) noexcept;
    UploadStats stats() const;
private:
    std::shared_ptr<UploadState> state_;
};
} // namespace native_d3d9
