#include "texture_bindings.h"
#include <algorithm>
#include <cmath>
#include <cstring>
#include <stdexcept>

namespace native_d3d9 {
struct SamplerCacheState {
    VkDevice device{};
    PFN_vkCreateSampler create{};
    PFN_vkDestroySampler destroy{};
    VkPhysicalDeviceProperties properties{};
    BindingStats stats;
};
BoundSampler::BoundSampler(std::shared_ptr<SamplerCacheState> s):state_(std::move(s)) {}
BoundSampler::~BoundSampler() {
    if(handle_ && !state_->stats.unsafe) { state_->destroy(state_->device,handle_,nullptr);++state_->stats.samplers_destroyed; }
}
namespace {
struct SamplerKey {
    std::array<DWORD,11> words{};
    bool operator==(const SamplerKey &other) const { return words==other.words; }
};
DWORD bits(float f) { DWORD out;std::memcpy(&out,&f,4);return out; }
VkSamplerAddressMode address(DWORD d) {
    switch(d) {
    case D3DTADDRESS_WRAP:return VK_SAMPLER_ADDRESS_MODE_REPEAT;
    case D3DTADDRESS_MIRROR:return VK_SAMPLER_ADDRESS_MODE_MIRRORED_REPEAT;
    case D3DTADDRESS_CLAMP:return VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE;
    default:return VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_BORDER;
    }
}
}
struct TextureBindings::State {
    TextureResources &cpu;
    TextureUploader &uploader;
    std::shared_ptr<SamplerCacheState> samplers;
    unsigned capacity;
    uint64_t clock=0;
    struct ImageEntry { std::shared_ptr<UploadedTexture> image;uint64_t stamp=0; };
    struct SamplerEntry { std::shared_ptr<BoundSampler> sampler;SamplerKey key;uint64_t stamp=0; };
    std::array<ImageEntry,64> images;
    std::array<SamplerEntry,64> cache;
    State(TextureResources &c,TextureUploader &u,unsigned n):cpu(c),uploader(u),samplers(std::make_shared<SamplerCacheState>()),capacity(n) {}
    template<class Entries,class Member> unsigned victim(const Entries &entries,Member member) const {
        unsigned selected=capacity;
        for(unsigned i=0;i<capacity;++i) {
            const auto &value=entries[i].*member;
            if(!value)return i;
            if(value.use_count()==1 && (selected==capacity || entries[i].stamp<entries[selected].stamp))selected=i;
        }
        return selected;
    }
};
TextureBindings::TextureBindings(TextureResources &cpu,TextureUploader &u,UploadDevice api,
    PFN_vkCreateSampler create,PFN_vkDestroySampler destroy,unsigned capacity)
    :state_(std::make_unique<State>(cpu,u,capacity)) {
    if(!capacity || capacity>64 || !api.device || !api.physical || !api.GetPhysicalDeviceProperties || !create || !destroy)
        throw std::invalid_argument("native texture binding device/capacity");
    auto &s=*state_->samplers;s.device=api.device;s.create=create;s.destroy=destroy;
    api.GetPhysicalDeviceProperties(api.physical,&s.properties);
}
TextureBindings::~TextureBindings() {
    if(state_->uploader.stats().unsafe)retain_on_device_failure();
    clear();
}
void TextureBindings::clear() noexcept {
    for(auto &entry:state_->cache)entry.sampler.reset();
    for(auto &entry:state_->images)entry.image.reset();
}
void TextureBindings::retain_on_device_failure() noexcept { state_->samplers->stats.unsafe=true; }
BindingStats TextureBindings::stats() const { return state_->samplers->stats; }
VkResult TextureBindings::resolve(const UiState &ui,unsigned stage,ResolvedTexture *out,uint64_t timeout) noexcept {
    auto &s=*state_;auto &native=*s.samplers;
    if(!out || stage>=UiStages || &ui.resources()!=&s.cpu)return VK_ERROR_INITIALIZATION_FAILED;
    if(native.stats.unsafe || s.uploader.stats().unsafe) { native.stats.unsafe=true;return VK_ERROR_DEVICE_LOST; }
    ResolvedTexture next;
    auto *source=ui.texture(stage);
    if(!source) { *out=std::move(next);return VK_SUCCESS; }
    const auto &values=*ui.sampler(stage);
    bool srgb=values[D3DSAMP_SRGBTEXTURE]!=0;
    for(unsigned i=0;i<s.capacity;++i)if(s.images[i].image && s.images[i].image->source()==source) {
        next.image=s.images[i].image;s.images[i].stamp=++s.clock;++native.stats.image_hits;break;
    }
    if(!next.image) {
        VkResult drained=s.uploader.drain(0);
        if(drained!=VK_SUCCESS && drained!=VK_TIMEOUT && drained!=VK_NOT_READY) { native.stats.unsafe=true;return drained; }
        unsigned slot=s.victim(s.images,&State::ImageEntry::image);
        if(slot==s.capacity)return VK_NOT_READY;
        // Eviction never touches an image retained by an upload or draw packet.
        s.images[slot].image.reset();
        VkResult result=s.uploader.create(s.cpu,source,false,&next.image);
        if(result!=VK_SUCCESS) { if(result==VK_ERROR_DEVICE_LOST)native.stats.unsafe=true;return result; }
        s.images[slot]={next.image,++s.clock};
    }
    if(!next.image->view(srgb))return VK_ERROR_FORMAT_NOT_SUPPORTED;
    bool linear=values[D3DSAMP_MINFILTER]==D3DTEXF_LINEAR || values[D3DSAMP_MAGFILTER]==D3DTEXF_LINEAR
        || values[D3DSAMP_MIPFILTER]==D3DTEXF_LINEAR;
    if(linear && !next.image->linear_filter(srgb))return VK_ERROR_FORMAT_NOT_SUPPORTED;
    float bias;DWORD raw_bias=values[D3DSAMP_MIPMAPLODBIAS];std::memcpy(&bias,&raw_bias,4);
    if(!std::isfinite(bias) || std::fabs(bias)>native.properties.limits.maxSamplerLodBias)return VK_ERROR_FEATURE_NOT_PRESENT;
    if(bias==0)bias=0; // canonicalize negative zero in the cache key
    float minimum=float(std::min<DWORD>(std::max(source->GetLOD(),values[D3DSAMP_MAXMIPLEVEL]),next.image->levels()-1));
    float maximum=values[D3DSAMP_MIPFILTER]==D3DTEXF_NONE?minimum:float(next.image->levels()-1);
    VkBorderColor border=VK_BORDER_COLOR_FLOAT_TRANSPARENT_BLACK;
    bool uses_border=values[D3DSAMP_ADDRESSU]==D3DTADDRESS_BORDER || values[D3DSAMP_ADDRESSV]==D3DTADDRESS_BORDER || values[D3DSAMP_ADDRESSW]==D3DTADDRESS_BORDER;
    if(uses_border) {
        D3DSURFACE_DESC desc{};source->GetLevelDesc(0,&desc);
        // Non-identity swizzle/custom border semantics need explicit extension
        // support; never substitute an unrelated colour or ignore the request.
        if(desc.Format!=D3DFMT_A8R8G8B8 && desc.Format!=D3DFMT_A8B8G8R8)return VK_ERROR_FEATURE_NOT_PRESENT;
        switch(values[D3DSAMP_BORDERCOLOR]) {
        case 0:break;
        case 0xff000000:border=VK_BORDER_COLOR_FLOAT_OPAQUE_BLACK;break;
        case 0xffffffff:border=VK_BORDER_COLOR_FLOAT_OPAQUE_WHITE;break;
        default:return VK_ERROR_FEATURE_NOT_PRESENT;
        }
    }
    SamplerKey key{{values[D3DSAMP_ADDRESSU],values[D3DSAMP_ADDRESSV],values[D3DSAMP_ADDRESSW],DWORD(border),
        values[D3DSAMP_MINFILTER],values[D3DSAMP_MAGFILTER],values[D3DSAMP_MIPFILTER],bits(minimum),bits(maximum),bits(bias),0}};
    for(unsigned i=0;i<s.capacity;++i)if(s.cache[i].sampler && s.cache[i].key==key) {
        next.sampler=s.cache[i].sampler;s.cache[i].stamp=++s.clock;++native.stats.sampler_hits;break;
    }
    if(!next.sampler) {
        unsigned slot=s.victim(s.cache,&State::SamplerEntry::sampler);
        if(slot==s.capacity)return VK_NOT_READY;
        try {
            auto sampler=std::shared_ptr<BoundSampler>(new BoundSampler(s.samplers));
            VkSamplerCreateInfo info{VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO};
            info.magFilter=values[D3DSAMP_MAGFILTER]==D3DTEXF_LINEAR?VK_FILTER_LINEAR:VK_FILTER_NEAREST;
            info.minFilter=values[D3DSAMP_MINFILTER]==D3DTEXF_LINEAR?VK_FILTER_LINEAR:VK_FILTER_NEAREST;
            info.mipmapMode=values[D3DSAMP_MIPFILTER]==D3DTEXF_LINEAR?VK_SAMPLER_MIPMAP_MODE_LINEAR:VK_SAMPLER_MIPMAP_MODE_NEAREST;
            info.addressModeU=address(values[D3DSAMP_ADDRESSU]);info.addressModeV=address(values[D3DSAMP_ADDRESSV]);info.addressModeW=address(values[D3DSAMP_ADDRESSW]);
            info.minLod=minimum;info.maxLod=maximum;info.mipLodBias=bias;info.borderColor=border;
            VkSampler handle{};
            VkResult result=native.create(native.device,&info,nullptr,&handle);
            if(result!=VK_SUCCESS) { if(result==VK_ERROR_DEVICE_LOST)native.stats.unsafe=true;return result; }
            sampler->handle_=handle;
            ++native.stats.samplers_created;
            s.cache[slot]={sampler,key,++s.clock};next.sampler=std::move(sampler);
        } catch(const std::bad_alloc &) { return VK_ERROR_OUT_OF_HOST_MEMORY; }
    }
    VkResult result=s.uploader.upload(s.cpu,next.image,timeout);
    if(result!=VK_SUCCESS) { if(result==VK_ERROR_DEVICE_LOST)native.stats.unsafe=true;return result; }
    next.descriptor={next.sampler->handle(),next.image->view(srgb),VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL};
    *out=std::move(next);return VK_SUCCESS;
}
} // namespace native_d3d9
