#pragma once
#include "texture_upload.h"
namespace native_d3d9 {
struct MediaDevice {
    UploadDevice upload;
#define MEDIA_DEVICE_API(X) X(CreateSampler) X(DestroySampler) X(CreateShaderModule) X(DestroyShaderModule) \
    X(CreateDescriptorSetLayout) X(DestroyDescriptorSetLayout) X(CreateDescriptorPool) X(DestroyDescriptorPool) \
    X(AllocateDescriptorSets) X(UpdateDescriptorSets) X(CreatePipelineLayout) X(DestroyPipelineLayout) \
    X(CreateComputePipelines) X(DestroyPipeline) X(CmdBindPipeline) X(CmdBindDescriptorSets) X(CmdPushConstants) X(CmdDispatch)
#define FIELD(n) PFN_vk##n n{};
    MEDIA_DEVICE_API(FIELD)
#undef FIELD
};
struct MediaPlanes {
    const uint8_t *data[3]{}; // Y, Cb, Cr; caller owns valid rows through upload().
    ptrdiff_t pitch[3]{};
    bool full_range=false,bt709=false;
};
struct MediaStats { uint64_t created=0,destroyed=0,allocations=0,submitted=0,retired=0,bytes=0;bool unsafe=false; };
// Serialized graphics/compute queue, Vulkan 1.1+, no D3D9/DXVK objects. Six fixed
// allocations: three sampled planes, one RGBA output, two mapped staging slots.
// Output remains TRANSFER_SRC_OPTIMAL. All consumers use this same queue; owner
// drains later blit/presentation/readback commands before close/device teardown.
class MediaRenderer {
public:
    MediaRenderer(MediaDevice,uint32_t width,uint32_t height);
    ~MediaRenderer();
    MediaRenderer(const MediaRenderer&)=delete;
    MediaRenderer &operator=(const MediaRenderer&)=delete;
    VkResult initialize() noexcept;
    VkResult upload(const MediaPlanes &,uint64_t timeout=10000000000ull) noexcept;
    VkImage image() const;
    VkResult drain(uint64_t timeout=10000000000ull) noexcept;
    bool close(uint64_t timeout=10000000000ull) noexcept;
    MediaStats stats() const;
private:
    struct State;
    std::unique_ptr<State> state_;
};
}
