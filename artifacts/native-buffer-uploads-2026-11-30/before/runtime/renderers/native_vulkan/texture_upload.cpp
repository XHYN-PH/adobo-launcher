#include "texture_upload.h"
#include <algorithm>
#include <cstring>
#include <new>

namespace native_d3d9 {
UploadFormat upload_format(D3DFORMAT f,bool srgb) {
    using S=VkComponentSwizzle;
    constexpr S R=VK_COMPONENT_SWIZZLE_R,G=VK_COMPONENT_SWIZZLE_G,
        B=VK_COMPONENT_SWIZZLE_B,A=VK_COMPONENT_SWIZZLE_A,O=VK_COMPONENT_SWIZZLE_ONE;
    if(srgb && f!=D3DFMT_A8R8G8B8 && f!=D3DFMT_X8R8G8B8 && f!=D3DFMT_A8B8G8R8 && f!=D3DFMT_X8B8G8R8)return {};
    switch(f) {
    case D3DFMT_L8: return {VK_FORMAT_R8_UNORM,{R,R,R,O},1};
    case D3DFMT_A8: return {VK_FORMAT_R8_UNORM,{O,O,O,R},1};
    case D3DFMT_A8L8: return {VK_FORMAT_R8G8_UNORM,{R,R,R,G},2};
    case D3DFMT_L16: return {VK_FORMAT_R16_UNORM,{R,R,R,O},2};
    case D3DFMT_R5G6B5: return {VK_FORMAT_R5G6B5_UNORM_PACK16,{R,G,B,O},2};
    case D3DFMT_A8R8G8B8: case D3DFMT_X8R8G8B8:
        return {srgb?VK_FORMAT_B8G8R8A8_SRGB:VK_FORMAT_B8G8R8A8_UNORM,
            {R,G,B,f==D3DFMT_X8R8G8B8?O:A},4};
    case D3DFMT_A8B8G8R8: case D3DFMT_X8B8G8R8:
        return {srgb?VK_FORMAT_R8G8B8A8_SRGB:VK_FORMAT_R8G8B8A8_UNORM,
            {R,G,B,f==D3DFMT_X8B8G8R8?O:A},4};
    default:return {};
    }
}
namespace {
struct Failure { VkResult result; };
void need(bool valid,VkResult result=VK_ERROR_INITIALIZATION_FAILED) { if(!valid)throw Failure{result}; }
constexpr VkImageUsageFlags image_usage=VK_IMAGE_USAGE_SAMPLED_BIT|VK_IMAGE_USAGE_TRANSFER_DST_BIT|VK_IMAGE_USAGE_TRANSFER_SRC_BIT;
}
struct UploadState {
    UploadDevice api;
    VkPhysicalDeviceProperties properties{};
    VkPhysicalDeviceMemoryProperties memory{};
    VkDeviceSize capacity,budget;
    UploadStats stats;
    struct Slot {
        VkBuffer buffer{};
        VkDeviceMemory memory{};
        VkDeviceSize allocation{};
        uint8_t *mapped{};
        VkCommandPool pool{};
        VkCommandBuffer command{};
        VkFence fence{};
        bool coherent=false,pending=false;
        std::shared_ptr<UploadedTexture> keep;
    };
    std::array<Slot,2> slots;
    unsigned next=0;
    bool initialized=false,closed=false;
    UploadState(UploadDevice a,VkDeviceSize c,VkDeviceSize b):api(a),capacity(c),budget(b) {}
    void verify(VkResult result) {
        if(result==VK_ERROR_DEVICE_LOST)stats.unsafe=true;
        if(result!=VK_SUCCESS)throw Failure{result};
    }
    uint32_t memory_type(uint32_t bits,VkMemoryPropertyFlags required,VkMemoryPropertyFlags preferred) {
        for(unsigned attempt=0;attempt<2;++attempt)for(uint32_t i=0;i<memory.memoryTypeCount;++i) {
            auto flags=memory.memoryTypes[i].propertyFlags;
            if((bits&(1u<<i)) && (flags&required)==required && (attempt || (flags&preferred)==preferred))return i;
        }
        throw Failure{VK_ERROR_FEATURE_NOT_PRESENT};
    }
    void allocate(VkMemoryRequirements req,uint32_t type,VkDeviceMemory &out) {
        need(req.size<=budget-stats.bytes,VK_ERROR_OUT_OF_DEVICE_MEMORY);
        VkMemoryAllocateInfo info{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};
        info.allocationSize=req.size; info.memoryTypeIndex=type;
        verify(api.AllocateMemory(api.device,&info,nullptr,&out));
        ++stats.created; ++stats.allocations; stats.bytes+=req.size;
        stats.peak_bytes=std::max(stats.peak_bytes,stats.bytes);
    }
    VkResult retire(Slot &s,uint64_t timeout) {
        if(!s.pending)return VK_SUCCESS;
        VkResult result=api.WaitForFences(api.device,1,&s.fence,VK_TRUE,timeout);
        if(result==VK_SUCCESS) { s.pending=false; s.keep.reset(); ++stats.retired; }
        else if(result!=VK_TIMEOUT && result!=VK_NOT_READY)stats.unsafe=true;
        return result;
    }
    void release_slots() {
        for(auto &s:slots) {
            s.keep.reset();
            if(s.pool) { api.DestroyCommandPool(api.device,s.pool,nullptr); ++stats.destroyed; }
            if(s.fence) { api.DestroyFence(api.device,s.fence,nullptr); ++stats.destroyed; }
            if(s.mapped)api.UnmapMemory(api.device,s.memory);
            if(s.buffer) { api.DestroyBuffer(api.device,s.buffer,nullptr); ++stats.destroyed; }
            if(s.memory) { api.FreeMemory(api.device,s.memory,nullptr); ++stats.destroyed; stats.bytes-=s.allocation; }
            s=Slot{};
        }
    }
};

UploadedTexture::UploadedTexture(std::shared_ptr<UploadState> s,TextureLease source)
    :state_(std::move(s)),source_(std::move(source)) {}
UploadedTexture::~UploadedTexture() {
    auto &s=*state_; auto &a=s.api;
    if(!s.stats.unsafe) {
        if(srgb_view_) { a.DestroyImageView(a.device,srgb_view_,nullptr); ++s.stats.destroyed; }
        if(view_) { a.DestroyImageView(a.device,view_,nullptr); ++s.stats.destroyed; }
        if(image_) { a.DestroyImage(a.device,image_,nullptr); ++s.stats.destroyed; }
        if(memory_) { a.FreeMemory(a.device,memory_,nullptr); ++s.stats.destroyed; s.stats.bytes-=allocation_; }
    }
}
TextureUploader::TextureUploader(UploadDevice a,VkDeviceSize capacity,VkDeviceSize budget)
    :state_(std::make_shared<UploadState>(a,capacity,budget)) {}
TextureUploader::~TextureUploader() {
    if(!close()) {
        state_->stats.unsafe=true;
        for(auto &slot:state_->slots)slot.keep.reset();
    }
    // With unsafe=true, slot/image destruction drops CPU owners but retains
    // native handles/mappings. GPU work never reads the released CPU shadow.
}
VkResult TextureUploader::initialize() noexcept {
    auto &s=*state_; auto &a=s.api;
    if(s.stats.unsafe || s.closed)return VK_ERROR_INITIALIZATION_FAILED;
    if(s.initialized)return VK_SUCCESS;
    try {
        need(a.device && a.physical && a.queue && s.capacity && s.capacity<=64ull*1024*1024);
#define REQUIRED(n) need(a.n!=nullptr);
        UPLOAD_INSTANCE_API(REQUIRED)
        UPLOAD_DEVICE_API(REQUIRED)
#undef REQUIRED
        a.GetPhysicalDeviceProperties(a.physical,&s.properties);
        a.GetPhysicalDeviceMemoryProperties(a.physical,&s.memory);
        need(s.memory.memoryTypeCount && s.memory.memoryTypeCount<=32);
        for(auto &slot:s.slots) {
            VkBufferCreateInfo b{VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO};
            b.size=s.capacity; b.usage=VK_BUFFER_USAGE_TRANSFER_SRC_BIT; b.sharingMode=VK_SHARING_MODE_EXCLUSIVE;
            s.verify(a.CreateBuffer(a.device,&b,nullptr,&slot.buffer)); ++s.stats.created;
            VkMemoryRequirements req{}; a.GetBufferMemoryRequirements(a.device,slot.buffer,&req);
            uint32_t type=s.memory_type(req.memoryTypeBits,VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT,VK_MEMORY_PROPERTY_HOST_COHERENT_BIT);
            s.allocate(req,type,slot.memory); slot.allocation=req.size;
            slot.coherent=s.memory.memoryTypes[type].propertyFlags&VK_MEMORY_PROPERTY_HOST_COHERENT_BIT;
            s.verify(a.BindBufferMemory(a.device,slot.buffer,slot.memory,0));
            s.verify(a.MapMemory(a.device,slot.memory,0,VK_WHOLE_SIZE,0,reinterpret_cast<void**>(&slot.mapped)));
            need(slot.mapped);
            VkCommandPoolCreateInfo pool{VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO};
            pool.queueFamilyIndex=a.family;
            s.verify(a.CreateCommandPool(a.device,&pool,nullptr,&slot.pool)); ++s.stats.created;
            VkCommandBufferAllocateInfo cmd{VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO};
            cmd.commandPool=slot.pool; cmd.level=VK_COMMAND_BUFFER_LEVEL_PRIMARY; cmd.commandBufferCount=1;
            s.verify(a.AllocateCommandBuffers(a.device,&cmd,&slot.command));
            VkFenceCreateInfo fence{VK_STRUCTURE_TYPE_FENCE_CREATE_INFO};
            s.verify(a.CreateFence(a.device,&fence,nullptr,&slot.fence)); ++s.stats.created;
        }
        s.initialized=true; return VK_SUCCESS;
    } catch(const Failure &f) {
        if(f.result==VK_ERROR_DEVICE_LOST)s.stats.unsafe=true;
        else s.release_slots();
        return f.result;
    }
}
VkResult TextureUploader::create(TextureResources &cpu,IDirect3DTexture9 *source,bool srgb,
    std::shared_ptr<UploadedTexture> *out) noexcept {
    if(!out)return VK_ERROR_INITIALIZATION_FAILED; out->reset();
    auto &s=*state_; auto &a=s.api;
    if(!s.initialized || s.closed || s.stats.unsafe)return VK_ERROR_INITIALIZATION_FAILED;
    TextureUploadInfo top;
    if(cpu.copy_upload(source,0,0,nullptr,0,&top)!=D3DERR_MOREDATA)return VK_ERROR_INITIALIZATION_FAILED;
    if(top.desc.Pool!=D3DPOOL_DEFAULT && top.desc.Pool!=D3DPOOL_MANAGED)return VK_ERROR_FEATURE_NOT_PRESENT;
    try {
        TextureLease lease;
        need(cpu.retain_texture(source,&lease)==D3D_OK);
        auto image=std::shared_ptr<UploadedTexture>(new UploadedTexture(state_,std::move(lease)));
        image->format_=upload_format(top.desc.Format,false);
        auto alternate=upload_format(top.desc.Format,true);
        image->default_srgb_=srgb;
        need(!srgb || alternate.format!=VK_FORMAT_UNDEFINED,VK_ERROR_FORMAT_NOT_SUPPORTED);
        need(image->format_.format!=VK_FORMAT_UNDEFINED,VK_ERROR_FORMAT_NOT_SUPPORTED);
        image->levels_=source->GetLevelCount();
        need(image->levels_ && image->levels_<=image->generations_.size());
        VkFormatProperties format{};
        a.GetPhysicalDeviceFormatProperties(a.physical,image->format_.format,&format);
        constexpr VkFormatFeatureFlags required=VK_FORMAT_FEATURE_SAMPLED_IMAGE_BIT|VK_FORMAT_FEATURE_TRANSFER_SRC_BIT|VK_FORMAT_FEATURE_TRANSFER_DST_BIT;
        need((format.optimalTilingFeatures&required)==required,VK_ERROR_FORMAT_NOT_SUPPORTED);
        image->linear_=format.optimalTilingFeatures&VK_FORMAT_FEATURE_SAMPLED_IMAGE_FILTER_LINEAR_BIT;
        bool paired=alternate.format!=VK_FORMAT_UNDEFINED;
        if(paired) {
            VkFormatProperties other{};
            a.GetPhysicalDeviceFormatProperties(a.physical,alternate.format,&other);
            paired=other.optimalTilingFeatures&VK_FORMAT_FEATURE_SAMPLED_IMAGE_BIT;
            image->srgb_linear_=other.optimalTilingFeatures&VK_FORMAT_FEATURE_SAMPLED_IMAGE_FILTER_LINEAR_BIT;
        }
        need(!srgb || paired,VK_ERROR_FORMAT_NOT_SUPPORTED);
        VkImageFormatProperties limits{};
        VkImageCreateFlags flags=paired?VK_IMAGE_CREATE_MUTABLE_FORMAT_BIT:0;
        VkResult supported=a.GetPhysicalDeviceImageFormatProperties(a.physical,image->format_.format,VK_IMAGE_TYPE_2D,VK_IMAGE_TILING_OPTIMAL,image_usage,flags,&limits);
        if(supported==VK_ERROR_FORMAT_NOT_SUPPORTED && paired && !srgb) {
            paired=false;flags=0;
            supported=a.GetPhysicalDeviceImageFormatProperties(a.physical,image->format_.format,VK_IMAGE_TYPE_2D,VK_IMAGE_TILING_OPTIMAL,image_usage,flags,&limits);
        }
        s.verify(supported);
        need(top.desc.Width<=limits.maxExtent.width && top.desc.Height<=limits.maxExtent.height
            && image->levels_<=limits.maxMipLevels,VK_ERROR_FORMAT_NOT_SUPPORTED);
        VkImageCreateInfo info{VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO};
        info.imageType=VK_IMAGE_TYPE_2D; info.format=image->format_.format;
        info.extent={top.desc.Width,top.desc.Height,1}; info.mipLevels=image->levels_; info.arrayLayers=1;
        info.samples=VK_SAMPLE_COUNT_1_BIT; info.tiling=VK_IMAGE_TILING_OPTIMAL;
        info.usage=image_usage; info.flags=flags; info.sharingMode=VK_SHARING_MODE_EXCLUSIVE;
        s.verify(a.CreateImage(a.device,&info,nullptr,&image->image_)); ++s.stats.created;
        VkMemoryRequirements req{}; a.GetImageMemoryRequirements(a.device,image->image_,&req);
        s.allocate(req,s.memory_type(req.memoryTypeBits,0,VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT),image->memory_);
        image->allocation_=req.size;
        s.verify(a.BindImageMemory(a.device,image->image_,image->memory_,0));
        VkImageViewCreateInfo view{VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO};
        VkImageViewUsageCreateInfo view_usage{VK_STRUCTURE_TYPE_IMAGE_VIEW_USAGE_CREATE_INFO};
        view_usage.usage=VK_IMAGE_USAGE_SAMPLED_BIT;view.pNext=&view_usage;
        view.image=image->image_; view.viewType=VK_IMAGE_VIEW_TYPE_2D; view.format=image->format_.format;
        view.components=image->format_.components;
        view.subresourceRange={VK_IMAGE_ASPECT_COLOR_BIT,0,image->levels_,0,1};
        VkImageView handle{};
        s.verify(a.CreateImageView(a.device,&view,nullptr,&handle));
        image->view_=handle;++s.stats.created;
        if(paired) {
            view.format=alternate.format;
            handle=VK_NULL_HANDLE;
            s.verify(a.CreateImageView(a.device,&view,nullptr,&handle));
            image->srgb_view_=handle;++s.stats.created;
        }
        *out=std::move(image); return VK_SUCCESS;
    } catch(const Failure &f) {
        if(f.result==VK_ERROR_DEVICE_LOST)s.stats.unsafe=true;
        return f.result;
    } catch(const std::bad_alloc &) { return VK_ERROR_OUT_OF_HOST_MEMORY; }
}
VkResult TextureUploader::upload(TextureResources &cpu,const std::shared_ptr<UploadedTexture> &image,uint64_t timeout) noexcept {
    auto &s=*state_; auto &a=s.api;
    if(!s.initialized || s.closed || s.stats.unsafe || !image || image->state_!=state_)return VK_ERROR_INITIALIZATION_FAILED;
    bool dirty=false;
    for(UINT level=0;level<image->levels_;++level) {
        TextureUploadInfo info;
        HRESULT hr=cpu.copy_upload(image->source_.get(),level,image->generations_[level],nullptr,0,&info);
        if(hr==D3DERR_MOREDATA)dirty=true;
        else if(hr!=S_FALSE)return VK_NOT_READY;
    }
    if(!dirty) { ++s.stats.clean; return VK_SUCCESS; }
    auto &slot=s.slots[s.next];
    VkResult result=s.retire(slot,timeout);
    if(result!=VK_SUCCESS) { if(result==VK_TIMEOUT || result==VK_NOT_READY)++s.stats.busy; return result; }
    std::array<VkBufferImageCopy,16> regions{};
    std::array<VkImageMemoryBarrier,16> before{},after{};
    auto generations=image->generations_;
    uint32_t count=0; VkDeviceSize used=0,copied=0;
    for(UINT level=0;level<image->levels_;++level) {
        TextureUploadInfo info;
        VkDeviceSize offset=(used+3)&~VkDeviceSize(3);
        bool fits=offset<=s.capacity;
        HRESULT hr=cpu.copy_upload(image->source_.get(),level,generations[level],fits?slot.mapped+offset:nullptr,
            fits?size_t(s.capacity-offset):0,&info);
        if(hr==S_FALSE)continue;
        if(hr!=D3D_OK)return hr==D3DERR_MOREDATA?VK_ERROR_OUT_OF_POOL_MEMORY:VK_NOT_READY;
        auto &copy=regions[count]; copy.bufferOffset=offset;
        copy.imageSubresource={VK_IMAGE_ASPECT_COLOR_BIT,level,0,1};
        copy.imageOffset={info.rect.left,info.rect.top,0};
        copy.imageExtent={uint32_t(info.rect.right-info.rect.left),uint32_t(info.rect.bottom-info.rect.top),1};
        auto &b=before[count]; b={VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER};
        b.srcAccessMask=generations[level]?VK_ACCESS_SHADER_READ_BIT:0;
        b.dstAccessMask=VK_ACCESS_TRANSFER_WRITE_BIT;
        b.oldLayout=generations[level]?VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL:VK_IMAGE_LAYOUT_UNDEFINED;
        b.newLayout=VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL;
        b.srcQueueFamilyIndex=b.dstQueueFamilyIndex=VK_QUEUE_FAMILY_IGNORED;
        b.image=image->image_; b.subresourceRange={VK_IMAGE_ASPECT_COLOR_BIT,level,1,0,1};
        after[count]=b; after[count].srcAccessMask=VK_ACCESS_TRANSFER_WRITE_BIT;
        after[count].dstAccessMask=VK_ACCESS_SHADER_READ_BIT;
        after[count].oldLayout=VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL;
        after[count].newLayout=VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
        generations[level]=info.generation; used=offset+info.byte_count; copied+=info.byte_count; ++count;
    }
    if(!count) { ++s.stats.clean; return VK_SUCCESS; }
    if(!slot.coherent) {
        VkDeviceSize atom=std::max<VkDeviceSize>(1,s.properties.limits.nonCoherentAtomSize);
        VkDeviceSize rounded=((used+atom-1)/atom)*atom;
        VkMappedMemoryRange range{VK_STRUCTURE_TYPE_MAPPED_MEMORY_RANGE};
        range.memory=slot.memory; range.size=rounded<=slot.allocation?rounded:VK_WHOLE_SIZE;
        result=a.FlushMappedMemoryRanges(a.device,1,&range);
        if(result!=VK_SUCCESS) { if(result==VK_ERROR_DEVICE_LOST)s.stats.unsafe=true; return result; }
    }
    auto fail=[&](VkResult r) { if(r==VK_ERROR_DEVICE_LOST)s.stats.unsafe=true; return r; };
    result=a.ResetCommandPool(a.device,slot.pool,0); if(result!=VK_SUCCESS)return fail(result);
    VkCommandBufferBeginInfo begin{VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO};
    begin.flags=VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
    result=a.BeginCommandBuffer(slot.command,&begin); if(result!=VK_SUCCESS)return fail(result);
    a.CmdPipelineBarrier(slot.command,VK_PIPELINE_STAGE_ALL_COMMANDS_BIT,VK_PIPELINE_STAGE_TRANSFER_BIT,0,0,nullptr,0,nullptr,count,before.data());
    a.CmdCopyBufferToImage(slot.command,slot.buffer,image->image_,VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL,count,regions.data());
    a.CmdPipelineBarrier(slot.command,VK_PIPELINE_STAGE_TRANSFER_BIT,VK_PIPELINE_STAGE_ALL_COMMANDS_BIT,0,0,nullptr,0,nullptr,count,after.data());
    result=a.EndCommandBuffer(slot.command); if(result!=VK_SUCCESS)return fail(result);
    result=a.ResetFences(a.device,1,&slot.fence); if(result!=VK_SUCCESS)return fail(result);
    VkSubmitInfo submit{VK_STRUCTURE_TYPE_SUBMIT_INFO}; submit.commandBufferCount=1; submit.pCommandBuffers=&slot.command;
    result=a.QueueSubmit(a.queue,1,&submit,slot.fence);
    if(result!=VK_SUCCESS) {
        // Only OOM guarantees an unchanged queue/resource state. Device loss or
        // an unexpected driver result must not permit reuse or destruction.
        if(result!=VK_ERROR_OUT_OF_HOST_MEMORY && result!=VK_ERROR_OUT_OF_DEVICE_MEMORY)s.stats.unsafe=true;
        return result;
    }
    slot.pending=true; slot.keep=image; s.next=(s.next+1)%s.slots.size();
    image->generations_=generations; image->ready_=true;
    ++s.stats.submitted; s.stats.copied_bytes+=copied; return VK_SUCCESS;
}
VkResult TextureUploader::drain(uint64_t timeout) noexcept {
    auto &s=*state_;
    if(s.stats.unsafe)return VK_ERROR_DEVICE_LOST;
    for(auto &slot:s.slots) { VkResult r=s.retire(slot,timeout); if(r!=VK_SUCCESS)return r; }
    return VK_SUCCESS;
}
bool TextureUploader::close(uint64_t timeout) noexcept {
    auto &s=*state_;
    if(s.closed)return !s.stats.unsafe;
    if(drain(timeout)!=VK_SUCCESS)return false;
    s.release_slots(); s.initialized=false; s.closed=true; return true;
}
UploadStats TextureUploader::stats() const { return state_->stats; }
} // namespace native_d3d9
