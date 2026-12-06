#pragma once
#include "texture_bindings.h"

namespace native_d3d9 {
struct UiVertex { float x,y,z,rhw; uint32_t color; float u,v; };
static_assert(sizeof(UiVertex)==28,"D3D9 touch vertex ABI");
struct UiDrawDevice {
    UploadDevice upload;
    // Effective core version enabled by the owner, not merely driver support.
    uint32_t api_version=0;
#define UI_DEVICE_API(X) X(CreateShaderModule) X(DestroyShaderModule) \
    X(CreateDescriptorSetLayout) X(DestroyDescriptorSetLayout) X(CreatePipelineLayout) X(DestroyPipelineLayout) \
    X(CreateRenderPass) X(DestroyRenderPass) X(CreateGraphicsPipelines) X(DestroyPipeline) \
    X(CreateDescriptorPool) X(DestroyDescriptorPool) X(ResetDescriptorPool) X(AllocateDescriptorSets) X(UpdateDescriptorSets) \
    X(CmdBeginRenderPass) X(CmdEndRenderPass) X(CmdBindPipeline) X(CmdBindVertexBuffers) \
    X(CmdBindDescriptorSets) X(CmdPushConstants) X(CmdSetViewport) X(CmdSetScissor) X(CmdDraw)
#define FIELD(n) PFN_vk##n n{};
    UI_DEVICE_API(FIELD)
#undef FIELD
};
struct UiDrawStats {
    uint64_t created=0,destroyed=0,allocations=0,pipelines=0,submitted=0,retired=0,draws=0;
    bool unsafe=false;
};
// Development component, not a D3D9 provider. One serialized owner/graphics queue.
// Target: single-sample RGBA8 UNORM, compatible framebuffer, initialized contents,
// COLOR_ATTACHMENT_OPTIMAL layout before/after, and no sampled-image feedback.
// Owner keeps target, CPU facade, bindings, uploader and VkDevice alive until
// every submitted slot retires. Each draw copies its supplied CPU vertices.
class UiRenderer {
public:
    UiRenderer(UiDrawDevice,TextureResources &,TextureBindings &,uint32_t vertices=65536,uint32_t draws=256);
    ~UiRenderer();
    UiRenderer(const UiRenderer&)=delete;
    UiRenderer &operator=(const UiRenderer&)=delete;
    VkResult initialize() noexcept;
    VkRenderPass render_pass() const;
    VkResult begin(unsigned slot,VkFramebuffer,VkExtent2D,uint64_t wait_ns=0) noexcept;
    VkResult draw(const UiState &,D3DPRIMITIVETYPE,UINT primitives,const void *vertices,size_t bytes,UINT stride) noexcept;
    // Dirty/reuploaded textures during a recording batch reject before submit.
    // Flush batches before modifying their textures; cancel/rebuild on rejection.
    // A queued OOM submit can be retried without rerecording. Other unknown
    // submit errors poison ownership: retain dependencies/device if close fails.
    VkResult submit() noexcept;
    bool cancel() noexcept;
    VkResult retire(unsigned slot,uint64_t wait_ns=0) noexcept;
    bool close(uint64_t wait_ns=10000000000ull) noexcept;
    UiDrawStats stats() const;
private:
    struct State;
    std::unique_ptr<State> state_;
};
} // namespace native_d3d9
