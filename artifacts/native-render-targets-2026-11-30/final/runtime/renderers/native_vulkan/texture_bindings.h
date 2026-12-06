#pragma once
#include "texture_upload.h"
#include "ui_state.h"

namespace native_d3d9 {
struct SamplerCacheState;
class BoundSampler {
public:
    ~BoundSampler();
    VkSampler handle() const { return handle_; }
private:
    friend class TextureBindings;
    explicit BoundSampler(std::shared_ptr<SamplerCacheState>);
    std::shared_ptr<SamplerCacheState> state_;
    VkSampler handle_{};
};
struct ResolvedTexture {
    std::shared_ptr<UploadedTexture> image;
    std::shared_ptr<BoundSampler> sampler;
    VkDescriptorImageInfo descriptor{};
    // Null stage resolves to an empty packet. It is not a valid null Vulkan
    // descriptor. Draw code needs its own correct untextured/null-resource path.
    bool empty() const { return !image; }
};
struct BindingStats { uint64_t image_hits=0,sampler_hits=0,samplers_created=0,samplers_destroyed=0;bool unsafe=false; };
// Internal native-device cache; no guest D3D9 provider is published. Owners
// serialize it with the upload queue. A draw packet retains both shared objects
// until its draw fence retires. The borrowed device outlives every such packet.
class TextureBindings {
public:
    TextureBindings(TextureResources &,TextureUploader &,UploadDevice,
        PFN_vkCreateSampler,PFN_vkDestroySampler,unsigned capacity=64);
    ~TextureBindings();
    TextureBindings(const TextureBindings&)=delete;
    TextureBindings &operator=(const TextureBindings&)=delete;
    VkResult resolve(const UiState &,unsigned stage,ResolvedTexture *,uint64_t wait_ns=0) noexcept;
    void clear() noexcept;
    void retain_on_device_failure() noexcept;
    BindingStats stats() const;
private:
    struct State;
    std::unique_ptr<State> state_;
};
} // namespace native_d3d9
