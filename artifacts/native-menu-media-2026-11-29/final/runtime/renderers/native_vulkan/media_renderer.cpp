#include "media_renderer.h"
#include "media_shader.h"
#include <algorithm>
#include <array>
#include <cstring>
#include <stdexcept>
namespace native_d3d9 {
struct MediaRenderer::State {
    MediaDevice d;uint32_t width,height,slot=0;bool initialized=false,ready=false;MediaStats count;
    struct Image { VkImage image{};VkImageView view{};VkDeviceMemory memory{}; };
    std::array<Image,4> images;
    struct Frame { VkBuffer buffer{};VkDeviceMemory memory{};uint8_t *mapped{};bool coherent=false,pending=false;
        VkCommandPool pool{};VkCommandBuffer command{};VkFence fence{}; };
    std::array<Frame,2> frames;
    VkSampler sampler{};VkShaderModule shader{};VkDescriptorSetLayout set_layout{};
    VkDescriptorPool descriptors{};VkDescriptorSet set{};VkPipelineLayout layout{};VkPipeline pipeline{};
    size_t payload=0;std::array<size_t,3> offsets{};
    State(MediaDevice api,uint32_t w,uint32_t h):d(api),width(w),height(h) {
        size_t chroma=size_t((w+1)/2)*((h+1)/2);offsets[0]=0;offsets[1]=(size_t(w)*h+3)&~size_t(3);
        offsets[2]=(offsets[1]+chroma+3)&~size_t(3);payload=(offsets[2]+chroma+3)&~size_t(3);
    }
    uint32_t memory_type(uint32_t mask,VkMemoryPropertyFlags required) {
        VkPhysicalDeviceMemoryProperties p{};d.upload.GetPhysicalDeviceMemoryProperties(d.upload.physical,&p);
        for(unsigned pass=0;pass<2;++pass)for(uint32_t i=0;i<p.memoryTypeCount;++i)
            if((mask&(1u<<i)) && (p.memoryTypes[i].propertyFlags&required)==required &&
                (pass || !(required&VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT) || (p.memoryTypes[i].propertyFlags&VK_MEMORY_PROPERTY_HOST_COHERENT_BIT)))return i;
        return UINT32_MAX;
    }
    void cleanup() {
        auto &a=d.upload;
#define DROP(h,fn) if(h) { fn(a.device,h,nullptr);h={};++count.destroyed; }
        DROP(pipeline,d.DestroyPipeline) DROP(layout,d.DestroyPipelineLayout) DROP(descriptors,d.DestroyDescriptorPool)
        DROP(set_layout,d.DestroyDescriptorSetLayout) DROP(shader,d.DestroyShaderModule) DROP(sampler,d.DestroySampler)
        for(auto &f:frames) {
            DROP(f.fence,a.DestroyFence) DROP(f.pool,a.DestroyCommandPool)
            if(f.mapped) { a.UnmapMemory(a.device,f.memory);f.mapped=nullptr; }
            DROP(f.buffer,a.DestroyBuffer) DROP(f.memory,a.FreeMemory) f.pending=false;
        }
        for(auto &i:images) { DROP(i.view,a.DestroyImageView) DROP(i.image,a.DestroyImage) DROP(i.memory,a.FreeMemory) }
#undef DROP
        initialized=ready=false;slot=0;
    }
    void failure(VkResult r) { if(r==VK_ERROR_DEVICE_LOST)count.unsafe=true; }
};
MediaRenderer::MediaRenderer(MediaDevice d,uint32_t w,uint32_t h):state_(std::make_unique<State>(d,w,h)) {
    if(!w || !h || w>4096 || h>4096)throw std::invalid_argument("native media extent");
}
MediaRenderer::~MediaRenderer() { if(!close())state_.release(); }
VkImage MediaRenderer::image() const { return state_->ready?state_->images[3].image:VK_NULL_HANDLE; }
MediaStats MediaRenderer::stats() const { return state_->count; }
VkResult MediaRenderer::initialize() noexcept {
    auto &s=*state_;auto &a=s.d.upload;if(s.count.unsafe)return VK_ERROR_DEVICE_LOST;if(s.initialized)return VK_SUCCESS;
    if(!a.device || !a.physical || !a.queue)return VK_ERROR_INITIALIZATION_FAILED;
#define REQUIRE(n) if(!a.n)return VK_ERROR_INITIALIZATION_FAILED;
    UPLOAD_INSTANCE_API(REQUIRE) UPLOAD_DEVICE_API(REQUIRE)
#undef REQUIRE
#define REQUIRE(n) if(!s.d.n)return VK_ERROR_INITIALIZATION_FAILED;
    MEDIA_DEVICE_API(REQUIRE)
#undef REQUIRE
    VkPhysicalDeviceProperties props{};a.GetPhysicalDeviceProperties(a.physical,&props);
    if(props.apiVersion<VK_API_VERSION_1_1 || s.width>props.limits.maxImageDimension2D || s.height>props.limits.maxImageDimension2D)return VK_ERROR_FEATURE_NOT_PRESENT;
    auto fail=[&](VkResult r) { s.failure(r);if(!s.count.unsafe)s.cleanup();return r; };
    VkResult r;
#define CREATE(member,fn,info) { decltype(member) handle{};r=fn(a.device,&info,nullptr,&handle);if(r!=VK_SUCCESS)return fail(r);member=handle;++s.count.created; }
    for(unsigned i=0;i<4;++i) {
        VkFormat format=i==3?VK_FORMAT_R8G8B8A8_UNORM:VK_FORMAT_R8_UNORM;
        VkFormatProperties p{};a.GetPhysicalDeviceFormatProperties(a.physical,format,&p);
        VkFormatFeatureFlags required=i==3?VK_FORMAT_FEATURE_STORAGE_IMAGE_BIT|VK_FORMAT_FEATURE_TRANSFER_SRC_BIT|VK_FORMAT_FEATURE_BLIT_SRC_BIT:
            VK_FORMAT_FEATURE_SAMPLED_IMAGE_BIT|VK_FORMAT_FEATURE_SAMPLED_IMAGE_FILTER_LINEAR_BIT|VK_FORMAT_FEATURE_TRANSFER_DST_BIT;
        if((p.optimalTilingFeatures&required)!=required)return fail(VK_ERROR_FORMAT_NOT_SUPPORTED);
        VkImageCreateInfo info{VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO};info.imageType=VK_IMAGE_TYPE_2D;info.format=format;
        info.extent={i && i!=3?(s.width+1)/2:s.width,i && i!=3?(s.height+1)/2:s.height,1};info.mipLevels=info.arrayLayers=1;
        info.samples=VK_SAMPLE_COUNT_1_BIT;info.tiling=VK_IMAGE_TILING_OPTIMAL;info.sharingMode=VK_SHARING_MODE_EXCLUSIVE;
        info.usage=i==3?VK_IMAGE_USAGE_STORAGE_BIT|VK_IMAGE_USAGE_TRANSFER_SRC_BIT:VK_IMAGE_USAGE_SAMPLED_BIT|VK_IMAGE_USAGE_TRANSFER_DST_BIT;
        VkImageFormatProperties support{};r=a.GetPhysicalDeviceImageFormatProperties(a.physical,format,info.imageType,info.tiling,info.usage,0,&support);
        if(r!=VK_SUCCESS || info.extent.width>support.maxExtent.width || info.extent.height>support.maxExtent.height)return fail(r==VK_SUCCESS?VK_ERROR_FORMAT_NOT_SUPPORTED:r);
        auto &im=s.images[i];CREATE(im.image,a.CreateImage,info)
        VkMemoryRequirements req{};a.GetImageMemoryRequirements(a.device,im.image,&req);uint32_t type=s.memory_type(req.memoryTypeBits,0);
        if(type==UINT32_MAX)return fail(VK_ERROR_FEATURE_NOT_PRESENT);
        VkMemoryAllocateInfo allocation{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};allocation.allocationSize=req.size;allocation.memoryTypeIndex=type;
        CREATE(im.memory,a.AllocateMemory,allocation) ++s.count.allocations;
        r=a.BindImageMemory(a.device,im.image,im.memory,0);if(r!=VK_SUCCESS)return fail(r);
        VkImageViewCreateInfo view{VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO};view.image=im.image;view.viewType=VK_IMAGE_VIEW_TYPE_2D;
        view.format=format;view.subresourceRange={VK_IMAGE_ASPECT_COLOR_BIT,0,1,0,1};CREATE(im.view,a.CreateImageView,view)
    }
    for(auto &f:s.frames) {
        VkBufferCreateInfo b{VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO};b.size=s.payload;b.usage=VK_BUFFER_USAGE_TRANSFER_SRC_BIT;b.sharingMode=VK_SHARING_MODE_EXCLUSIVE;
        CREATE(f.buffer,a.CreateBuffer,b)
        VkMemoryRequirements req{};a.GetBufferMemoryRequirements(a.device,f.buffer,&req);uint32_t type=s.memory_type(req.memoryTypeBits,VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT);
        if(type==UINT32_MAX)return fail(VK_ERROR_FEATURE_NOT_PRESENT);
        VkPhysicalDeviceMemoryProperties p{};a.GetPhysicalDeviceMemoryProperties(a.physical,&p);f.coherent=p.memoryTypes[type].propertyFlags&VK_MEMORY_PROPERTY_HOST_COHERENT_BIT;
        VkMemoryAllocateInfo allocation{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};allocation.allocationSize=req.size;allocation.memoryTypeIndex=type;
        CREATE(f.memory,a.AllocateMemory,allocation) ++s.count.allocations;
        r=a.BindBufferMemory(a.device,f.buffer,f.memory,0);if(r!=VK_SUCCESS)return fail(r);
        void *mapped{};r=a.MapMemory(a.device,f.memory,0,VK_WHOLE_SIZE,0,&mapped);if(r!=VK_SUCCESS)return fail(r);f.mapped=static_cast<uint8_t*>(mapped);
        VkCommandPoolCreateInfo cp{VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO};cp.queueFamilyIndex=a.family;CREATE(f.pool,a.CreateCommandPool,cp)
        VkCommandBufferAllocateInfo ca{VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO};ca.commandPool=f.pool;ca.level=VK_COMMAND_BUFFER_LEVEL_PRIMARY;ca.commandBufferCount=1;
        r=a.AllocateCommandBuffers(a.device,&ca,&f.command);if(r!=VK_SUCCESS)return fail(r);
        VkFenceCreateInfo fence{VK_STRUCTURE_TYPE_FENCE_CREATE_INFO};CREATE(f.fence,a.CreateFence,fence)
    }
    VkSamplerCreateInfo sampler{VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO};sampler.magFilter=sampler.minFilter=VK_FILTER_LINEAR;
    sampler.mipmapMode=VK_SAMPLER_MIPMAP_MODE_NEAREST;sampler.addressModeU=sampler.addressModeV=sampler.addressModeW=VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE;
    CREATE(s.sampler,s.d.CreateSampler,sampler)
    VkShaderModuleCreateInfo shader{VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO};shader.codeSize=sizeof(media_compute);shader.pCode=media_compute;CREATE(s.shader,s.d.CreateShaderModule,shader)
    VkDescriptorSetLayoutBinding bindings[4]{};for(unsigned i=0;i<4;++i)bindings[i]={i,i==3?VK_DESCRIPTOR_TYPE_STORAGE_IMAGE:VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER,1,VK_SHADER_STAGE_COMPUTE_BIT,nullptr};
    VkDescriptorSetLayoutCreateInfo li{VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO};li.bindingCount=4;li.pBindings=bindings;CREATE(s.set_layout,s.d.CreateDescriptorSetLayout,li)
    VkDescriptorPoolSize sizes[]={{VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER,3},{VK_DESCRIPTOR_TYPE_STORAGE_IMAGE,1}};
    VkDescriptorPoolCreateInfo pi{VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO};pi.maxSets=1;pi.poolSizeCount=2;pi.pPoolSizes=sizes;CREATE(s.descriptors,s.d.CreateDescriptorPool,pi)
    VkDescriptorSetAllocateInfo di{VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO};di.descriptorPool=s.descriptors;di.descriptorSetCount=1;di.pSetLayouts=&s.set_layout;
    r=s.d.AllocateDescriptorSets(a.device,&di,&s.set);if(r!=VK_SUCCESS)return fail(r);
    VkDescriptorImageInfo images[4]{};VkWriteDescriptorSet writes[4]{};
    for(unsigned i=0;i<4;++i) {
        images[i]={i==3?VK_NULL_HANDLE:s.sampler,s.images[i].view,i==3?VK_IMAGE_LAYOUT_GENERAL:VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL};
        writes[i].sType=VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET;writes[i].dstSet=s.set;writes[i].dstBinding=i;writes[i].descriptorCount=1;writes[i].descriptorType=bindings[i].descriptorType;writes[i].pImageInfo=&images[i];
    }
    s.d.UpdateDescriptorSets(a.device,4,writes,0,nullptr);
    VkPushConstantRange push{VK_SHADER_STAGE_COMPUTE_BIT,0,16};VkPipelineLayoutCreateInfo pl{VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO};
    pl.setLayoutCount=1;pl.pSetLayouts=&s.set_layout;pl.pushConstantRangeCount=1;pl.pPushConstantRanges=&push;CREATE(s.layout,s.d.CreatePipelineLayout,pl)
    VkComputePipelineCreateInfo ci{VK_STRUCTURE_TYPE_COMPUTE_PIPELINE_CREATE_INFO};ci.layout=s.layout;ci.stage.sType=VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO;
    ci.stage.stage=VK_SHADER_STAGE_COMPUTE_BIT;ci.stage.module=s.shader;ci.stage.pName="main";
    VkPipeline pipeline{};r=s.d.CreateComputePipelines(a.device,VK_NULL_HANDLE,1,&ci,nullptr,&pipeline);
    if(pipeline)++s.count.created;
    if(r!=VK_SUCCESS) { if(pipeline) { s.d.DestroyPipeline(a.device,pipeline,nullptr);++s.count.destroyed; }return fail(r); }
    s.pipeline=pipeline;s.initialized=true;return VK_SUCCESS;
#undef CREATE
}
VkResult MediaRenderer::upload(const MediaPlanes &p,uint64_t timeout) noexcept {
    auto &s=*state_;auto &a=s.d.upload;if(s.count.unsafe)return VK_ERROR_DEVICE_LOST;if(!s.initialized)return VK_ERROR_INITIALIZATION_FAILED;
    for(unsigned i=0;i<3;++i) { uint32_t w=i?(s.width+1)/2:s.width;
        if(!p.data[i] || p.pitch[i]<-16777216 || p.pitch[i]>16777216 || (p.pitch[i]>=0?p.pitch[i]:-p.pitch[i])<w)return VK_ERROR_INITIALIZATION_FAILED; }
    auto &f=s.frames[s.slot];VkResult r;
    if(f.pending) { r=a.WaitForFences(a.device,1,&f.fence,VK_TRUE,timeout);if(r!=VK_SUCCESS) { s.failure(r);return r; }f.pending=false;++s.count.retired; }
    for(unsigned i=0;i<3;++i) { uint32_t w=i?(s.width+1)/2:s.width,h=i?(s.height+1)/2:s.height;
        for(uint32_t y=0;y<h;++y)std::memcpy(f.mapped+s.offsets[i]+size_t(y)*w,p.data[i]+ptrdiff_t(y)*p.pitch[i],w); }
    if(!f.coherent) { VkMappedMemoryRange range{VK_STRUCTURE_TYPE_MAPPED_MEMORY_RANGE};range.memory=f.memory;range.size=VK_WHOLE_SIZE;
        r=a.FlushMappedMemoryRanges(a.device,1,&range);if(r!=VK_SUCCESS) { s.failure(r);return r; } }
    r=a.ResetCommandPool(a.device,f.pool,0);if(r!=VK_SUCCESS) { s.failure(r);return r; }
    VkCommandBufferBeginInfo begin{VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO};begin.flags=VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
    r=a.BeginCommandBuffer(f.command,&begin);if(r!=VK_SUCCESS) { s.failure(r);return r; }
    VkImageMemoryBarrier barriers[4]{};
    for(unsigned i=0;i<4;++i) {
        auto &b=barriers[i];b.sType=VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER;b.image=s.images[i].image;b.subresourceRange={VK_IMAGE_ASPECT_COLOR_BIT,0,1,0,1};
        b.srcQueueFamilyIndex=b.dstQueueFamilyIndex=VK_QUEUE_FAMILY_IGNORED;b.oldLayout=s.ready?(i==3?VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL:VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL):VK_IMAGE_LAYOUT_UNDEFINED;
        b.newLayout=i==3?VK_IMAGE_LAYOUT_GENERAL:VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL;
        b.srcAccessMask=s.ready?(i==3?VK_ACCESS_TRANSFER_READ_BIT:VK_ACCESS_SHADER_READ_BIT):0;b.dstAccessMask=i==3?VK_ACCESS_SHADER_WRITE_BIT:VK_ACCESS_TRANSFER_WRITE_BIT;
    }
    a.CmdPipelineBarrier(f.command,VK_PIPELINE_STAGE_ALL_COMMANDS_BIT,VK_PIPELINE_STAGE_TRANSFER_BIT|VK_PIPELINE_STAGE_COMPUTE_SHADER_BIT,0,0,nullptr,0,nullptr,4,barriers);
    for(unsigned i=0;i<3;++i) {
        VkBufferImageCopy copy{};copy.bufferOffset=s.offsets[i];copy.imageSubresource={VK_IMAGE_ASPECT_COLOR_BIT,0,0,1};copy.imageExtent={i?(s.width+1)/2:s.width,i?(s.height+1)/2:s.height,1};
        a.CmdCopyBufferToImage(f.command,f.buffer,s.images[i].image,VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL,1,&copy);
        auto &b=barriers[i];b.oldLayout=b.newLayout;b.newLayout=VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;b.srcAccessMask=VK_ACCESS_TRANSFER_WRITE_BIT;b.dstAccessMask=VK_ACCESS_SHADER_READ_BIT;
    }
    a.CmdPipelineBarrier(f.command,VK_PIPELINE_STAGE_TRANSFER_BIT,VK_PIPELINE_STAGE_COMPUTE_SHADER_BIT,0,0,nullptr,0,nullptr,3,barriers);
    s.d.CmdBindPipeline(f.command,VK_PIPELINE_BIND_POINT_COMPUTE,s.pipeline);s.d.CmdBindDescriptorSets(f.command,VK_PIPELINE_BIND_POINT_COMPUTE,s.layout,0,1,&s.set,0,nullptr);
    uint32_t push[]={s.width,s.height,p.full_range?1u:0u,p.bt709?1u:0u};s.d.CmdPushConstants(f.command,s.layout,VK_SHADER_STAGE_COMPUTE_BIT,0,16,push);
    s.d.CmdDispatch(f.command,(s.width+7)/8,(s.height+7)/8,1);
    auto &output=barriers[3];output.oldLayout=VK_IMAGE_LAYOUT_GENERAL;output.newLayout=VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL;output.srcAccessMask=VK_ACCESS_SHADER_WRITE_BIT;output.dstAccessMask=VK_ACCESS_TRANSFER_READ_BIT;
    a.CmdPipelineBarrier(f.command,VK_PIPELINE_STAGE_COMPUTE_SHADER_BIT,VK_PIPELINE_STAGE_TRANSFER_BIT,0,0,nullptr,0,nullptr,1,&output);
    r=a.EndCommandBuffer(f.command);if(r!=VK_SUCCESS) { s.failure(r);return r; }
    r=a.ResetFences(a.device,1,&f.fence);if(r!=VK_SUCCESS) { s.failure(r);return r; }
    VkSubmitInfo submit{VK_STRUCTURE_TYPE_SUBMIT_INFO};submit.commandBufferCount=1;submit.pCommandBuffers=&f.command;
    r=a.QueueSubmit(a.queue,1,&submit,f.fence);
    if(r!=VK_SUCCESS) { if(r!=VK_ERROR_OUT_OF_HOST_MEMORY && r!=VK_ERROR_OUT_OF_DEVICE_MEMORY)s.count.unsafe=true;return r; }
    f.pending=true;s.ready=true;s.slot=(s.slot+1)%2;++s.count.submitted;s.count.bytes+=size_t(s.width)*s.height+2*size_t((s.width+1)/2)*((s.height+1)/2);return VK_SUCCESS;
}
VkResult MediaRenderer::drain(uint64_t timeout) noexcept {
    auto &s=*state_;if(s.count.unsafe)return VK_ERROR_DEVICE_LOST;auto &a=s.d.upload;
    for(auto &f:s.frames)if(f.pending) { VkResult r=a.WaitForFences(a.device,1,&f.fence,VK_TRUE,timeout);if(r!=VK_SUCCESS) { s.failure(r);return r; }f.pending=false;++s.count.retired; }
    return VK_SUCCESS;
}
bool MediaRenderer::close(uint64_t timeout) noexcept { auto &s=*state_;if(drain(timeout)!=VK_SUCCESS)return false;s.cleanup();return true; }
}
