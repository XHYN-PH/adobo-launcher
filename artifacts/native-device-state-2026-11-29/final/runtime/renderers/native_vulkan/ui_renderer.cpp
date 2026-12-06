#include "ui_renderer.h"
#include "ui_shaders.h"
#include <algorithm>
#include <array>
#include <cmath>
#include <cstring>
#include <stdexcept>

namespace native_d3d9 {
namespace {
constexpr unsigned MaxDraws=256,MaxPipelines=64;
struct Push { float viewport[4],depth[4];uint32_t color[4],alpha[4]; };
struct PipelineKey {
    DWORD blend,src,dst,op,mask,textured;
    bool operator==(const PipelineKey &v) const {
        return blend==v.blend && src==v.src && dst==v.dst && op==v.op && mask==v.mask && textured==v.textured;
    }
};
VkBlendFactor blend(DWORD b) {
    switch(b) {
    case D3DBLEND_ZERO:return VK_BLEND_FACTOR_ZERO;
    case D3DBLEND_ONE:return VK_BLEND_FACTOR_ONE;
    case D3DBLEND_SRCCOLOR:return VK_BLEND_FACTOR_SRC_COLOR;
    case D3DBLEND_INVSRCCOLOR:return VK_BLEND_FACTOR_ONE_MINUS_SRC_COLOR;
    case D3DBLEND_SRCALPHA:return VK_BLEND_FACTOR_SRC_ALPHA;
    case D3DBLEND_INVSRCALPHA:return VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA;
    case D3DBLEND_DESTALPHA:return VK_BLEND_FACTOR_DST_ALPHA;
    case D3DBLEND_INVDESTALPHA:return VK_BLEND_FACTOR_ONE_MINUS_DST_ALPHA;
    case D3DBLEND_DESTCOLOR:return VK_BLEND_FACTOR_DST_COLOR;
    case D3DBLEND_INVDESTCOLOR:return VK_BLEND_FACTOR_ONE_MINUS_DST_COLOR;
    default:return VK_BLEND_FACTOR_SRC_ALPHA_SATURATE;
    }
}
DWORD render(const UiState &ui,DWORD key) { DWORD value=0;ui.get_render(key,&value);return value; }
DWORD stage(const UiState &ui,DWORD s,DWORD key) { DWORD value=0;ui.get_stage(s,key,&value);return value; }
}
struct UiRenderer::State {
    UiDrawDevice api;
    TextureResources &cpu;
    TextureBindings &bindings;
    VkPhysicalDeviceProperties properties{};
    uint32_t vertex_limit,draw_limit;
    UiDrawStats counters;
    bool initialized=false;
    int active=-1;
    VkShaderModule vertex{},fragment{},color_fragment{};
    VkDescriptorSetLayout set_layout{};
    VkPipelineLayout layout{};
    VkRenderPass pass{};
    struct Pipeline { VkPipeline handle{};PipelineKey key{}; };
    std::array<Pipeline,MaxPipelines> pipelines;
    struct Frame {
        VkBuffer buffer{};VkDeviceMemory memory{};void *mapped{};bool coherent=false;
        VkCommandPool pool{};VkCommandBuffer command{};VkFence fence{};VkDescriptorPool descriptors{};
        enum Phase { Idle,Recording,Ready,Submitted } phase=Idle;
        VkExtent2D extent{};
        uint32_t vertices=0,draws=0;
        std::array<ResolvedTexture,MaxDraws> packets;
        struct Image { std::shared_ptr<UploadedTexture> image;std::array<uint64_t,16> generations{}; };
        std::array<Image,64> images;
        unsigned image_count=0;
        void release() {
            for(auto &p:packets)p={};for(auto &i:images)i={};
            vertices=draws=image_count=0;
        }
    };
    std::array<Frame,2> frames;
    State(UiDrawDevice d,TextureResources &c,TextureBindings &b,uint32_t v,uint32_t n)
        :api(d),cpu(c),bindings(b),vertex_limit(v),draw_limit(n) {}
    bool fail(VkResult r) {
        if(r==VK_ERROR_DEVICE_LOST) { counters.unsafe=true;bindings.retain_on_device_failure(); }
        return counters.unsafe;
    }
    VkResult current(const Frame &f) const {
        for(unsigned i=0;i<f.image_count;++i) {
            const auto &entry=f.images[i];
            for(UINT l=0;l<entry.image->levels();++l) {
                if(entry.image->generation(l)!=entry.generations[l])return VK_NOT_READY;
                TextureUploadInfo info;
                if(cpu.copy_upload(entry.image->source(),l,entry.generations[l],nullptr,0,&info)!=S_FALSE)return VK_NOT_READY;
            }
        }
        return VK_SUCCESS;
    }
    void cleanup() {
        auto &a=api.upload;
#define DESTROY(n,fn) if(n) { fn(a.device,n,nullptr);n={};++counters.destroyed; }
        for(auto &f:frames) {
            f.release();
            DESTROY(f.descriptors,api.DestroyDescriptorPool)
            DESTROY(f.fence,a.DestroyFence)
            DESTROY(f.pool,a.DestroyCommandPool)
            if(f.mapped) { a.UnmapMemory(a.device,f.memory);f.mapped=nullptr; }
            DESTROY(f.buffer,a.DestroyBuffer)
            DESTROY(f.memory,a.FreeMemory)
            f.phase=Frame::Idle;
        }
        for(auto &p:pipelines) { DESTROY(p.handle,api.DestroyPipeline) }
        DESTROY(pass,api.DestroyRenderPass)
        DESTROY(layout,api.DestroyPipelineLayout)
        DESTROY(set_layout,api.DestroyDescriptorSetLayout)
        DESTROY(vertex,api.DestroyShaderModule)
        DESTROY(fragment,api.DestroyShaderModule)
        DESTROY(color_fragment,api.DestroyShaderModule)
#undef DESTROY
        initialized=false;active=-1;
    }
    VkResult pipeline(PipelineKey key,VkPipeline *out) {
        for(auto &p:pipelines)if(p.handle && p.key==key) { *out=p.handle;return VK_SUCCESS; }
        auto at=std::find_if(pipelines.begin(),pipelines.end(),[](const Pipeline &p) { return !p.handle; });
        if(at==pipelines.end())return VK_ERROR_TOO_MANY_OBJECTS;
        VkPipelineShaderStageCreateInfo shaders[2]{};
        for(auto &s:shaders) { s.sType=VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO;s.pName="main"; }
        shaders[0].stage=VK_SHADER_STAGE_VERTEX_BIT;shaders[0].module=vertex;
        shaders[1].stage=VK_SHADER_STAGE_FRAGMENT_BIT;shaders[1].module=key.textured?fragment:color_fragment;
        VkVertexInputBindingDescription binding{0,sizeof(UiVertex),VK_VERTEX_INPUT_RATE_VERTEX};
        VkVertexInputAttributeDescription attributes[]={{0,0,VK_FORMAT_R32G32B32A32_SFLOAT,0},
            {1,0,VK_FORMAT_R32_UINT,16},{2,0,VK_FORMAT_R32G32_SFLOAT,20}};
        VkPipelineVertexInputStateCreateInfo input{VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO};
        input.vertexBindingDescriptionCount=1;input.pVertexBindingDescriptions=&binding;
        input.vertexAttributeDescriptionCount=3;input.pVertexAttributeDescriptions=attributes;
        VkPipelineInputAssemblyStateCreateInfo assembly{VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO};
        assembly.topology=VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST;
        VkPipelineViewportStateCreateInfo viewport{VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO};viewport.viewportCount=viewport.scissorCount=1;
        VkPipelineRasterizationStateCreateInfo raster{VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO};
        raster.polygonMode=VK_POLYGON_MODE_FILL;raster.cullMode=VK_CULL_MODE_NONE;raster.frontFace=VK_FRONT_FACE_CLOCKWISE;raster.lineWidth=1;
        VkPipelineMultisampleStateCreateInfo multi{VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO};multi.rasterizationSamples=VK_SAMPLE_COUNT_1_BIT;
        VkPipelineColorBlendAttachmentState attachment{};attachment.colorWriteMask=key.mask;attachment.blendEnable=key.blend;
        attachment.srcColorBlendFactor=attachment.srcAlphaBlendFactor=blend(key.src);
        attachment.dstColorBlendFactor=attachment.dstAlphaBlendFactor=blend(key.dst);
        attachment.colorBlendOp=attachment.alphaBlendOp=VkBlendOp(key.op-1);
        VkPipelineColorBlendStateCreateInfo color{VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO};color.attachmentCount=1;color.pAttachments=&attachment;
        VkDynamicState states[]={VK_DYNAMIC_STATE_VIEWPORT,VK_DYNAMIC_STATE_SCISSOR};
        VkPipelineDynamicStateCreateInfo dynamic{VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO};dynamic.dynamicStateCount=2;dynamic.pDynamicStates=states;
        VkGraphicsPipelineCreateInfo info{VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO};
        info.stageCount=2;info.pStages=shaders;info.pVertexInputState=&input;info.pInputAssemblyState=&assembly;
        info.pViewportState=&viewport;info.pRasterizationState=&raster;info.pMultisampleState=&multi;
        info.pColorBlendState=&color;info.pDynamicState=&dynamic;info.layout=layout;info.renderPass=pass;
        VkPipeline handle{};auto &a=api.upload;
        VkResult r=api.CreateGraphicsPipelines(a.device,VK_NULL_HANDLE,1,&info,nullptr,&handle);
        // Pipeline creation may return partial valid handles on failure.
        if(handle)++counters.created;
        if(r!=VK_SUCCESS) {
            if(handle) { api.DestroyPipeline(a.device,handle,nullptr);++counters.destroyed; }
            fail(r);return r;
        }
        *at={handle,key};++counters.pipelines;*out=handle;return VK_SUCCESS;
    }
};
UiRenderer::UiRenderer(UiDrawDevice d,TextureResources &c,TextureBindings &b,uint32_t vertices,uint32_t draws)
    :state_(std::make_unique<State>(d,c,b,vertices,draws)) {
    if(vertices<3 || vertices>262144 || !draws || draws>MaxDraws)throw std::invalid_argument("UI frame bounds");
}
UiRenderer::~UiRenderer() {
    if(!close())state_.release(); // Intentionally retain packets/handles after unknown or unretired GPU work.
}
VkRenderPass UiRenderer::render_pass() const { return state_->pass; }
UiDrawStats UiRenderer::stats() const { return state_->counters; }
VkResult UiRenderer::initialize() noexcept {
    auto &s=*state_;auto &a=s.api.upload;
    if(s.counters.unsafe)return VK_ERROR_DEVICE_LOST;
    if(s.initialized)return VK_SUCCESS;
    if(!a.device || !a.physical || !a.queue)return VK_ERROR_INITIALIZATION_FAILED;
#define REQUIRED(n) if(!a.n)return VK_ERROR_INITIALIZATION_FAILED;
    UPLOAD_INSTANCE_API(REQUIRED) UPLOAD_DEVICE_API(REQUIRED)
#undef REQUIRED
#define REQUIRED(n) if(!s.api.n)return VK_ERROR_INITIALIZATION_FAILED;
    UI_DEVICE_API(REQUIRED)
#undef REQUIRED
    a.GetPhysicalDeviceProperties(a.physical,&s.properties);
    if(s.api.api_version<VK_API_VERSION_1_1 || s.properties.apiVersion<VK_API_VERSION_1_1)
        return VK_ERROR_INCOMPATIBLE_DRIVER;
    VkFormatProperties format{};a.GetPhysicalDeviceFormatProperties(a.physical,VK_FORMAT_R8G8B8A8_UNORM,&format);
    if(!(format.optimalTilingFeatures&VK_FORMAT_FEATURE_COLOR_ATTACHMENT_BIT)
        || !(format.optimalTilingFeatures&VK_FORMAT_FEATURE_COLOR_ATTACHMENT_BLEND_BIT)
        || s.properties.limits.maxPushConstantsSize<sizeof(Push))return VK_ERROR_FORMAT_NOT_SUPPORTED;
    for(auto f:{VK_FORMAT_R32G32B32A32_SFLOAT,VK_FORMAT_R32_UINT,VK_FORMAT_R32G32_SFLOAT}) {
        a.GetPhysicalDeviceFormatProperties(a.physical,f,&format);
        if(!(format.bufferFeatures&VK_FORMAT_FEATURE_VERTEX_BUFFER_BIT))return VK_ERROR_FORMAT_NOT_SUPPORTED;
    }
    VkResult result=VK_SUCCESS;
    auto failed=[&](VkResult r) { s.fail(r);if(!s.counters.unsafe)s.cleanup();return r; };
#define CREATE(member,fn,info) { decltype(member) h{};result=fn(a.device,&info,nullptr,&h);if(result!=VK_SUCCESS)return failed(result);member=h;++s.counters.created; }
    const uint32_t *codes[]={ui_vertex,ui_fragment,ui_color_fragment};
    size_t sizes[]={sizeof(ui_vertex),sizeof(ui_fragment),sizeof(ui_color_fragment)};
    VkShaderModule *modules[]={&s.vertex,&s.fragment,&s.color_fragment};
    for(unsigned i=0;i<3;++i) {
        VkShaderModuleCreateInfo info{VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO};info.codeSize=sizes[i];info.pCode=codes[i];
        VkShaderModule handle{};result=s.api.CreateShaderModule(a.device,&info,nullptr,&handle);
        if(result!=VK_SUCCESS)return failed(result);*modules[i]=handle;++s.counters.created;
    }
    VkDescriptorSetLayoutBinding binding{0,VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER,1,VK_SHADER_STAGE_FRAGMENT_BIT,nullptr};
    VkDescriptorSetLayoutCreateInfo descriptor{VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO};descriptor.bindingCount=1;descriptor.pBindings=&binding;
    CREATE(s.set_layout,s.api.CreateDescriptorSetLayout,descriptor)
    VkPushConstantRange range{VK_SHADER_STAGE_VERTEX_BIT|VK_SHADER_STAGE_FRAGMENT_BIT,0,sizeof(Push)};
    VkPipelineLayoutCreateInfo layout{VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO};layout.setLayoutCount=1;layout.pSetLayouts=&s.set_layout;
    layout.pushConstantRangeCount=1;layout.pPushConstantRanges=&range;
    CREATE(s.layout,s.api.CreatePipelineLayout,layout)
    VkAttachmentDescription attachment{};attachment.format=VK_FORMAT_R8G8B8A8_UNORM;attachment.samples=VK_SAMPLE_COUNT_1_BIT;
    attachment.loadOp=VK_ATTACHMENT_LOAD_OP_LOAD;attachment.storeOp=VK_ATTACHMENT_STORE_OP_STORE;
    attachment.stencilLoadOp=VK_ATTACHMENT_LOAD_OP_DONT_CARE;attachment.stencilStoreOp=VK_ATTACHMENT_STORE_OP_DONT_CARE;
    attachment.initialLayout=attachment.finalLayout=VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL;
    VkAttachmentReference reference{0,VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL};
    VkSubpassDescription subpass{};subpass.pipelineBindPoint=VK_PIPELINE_BIND_POINT_GRAPHICS;subpass.colorAttachmentCount=1;subpass.pColorAttachments=&reference;
    VkSubpassDependency deps[2]{};
    deps[0]={VK_SUBPASS_EXTERNAL,0,VK_PIPELINE_STAGE_ALL_COMMANDS_BIT,VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT,
        VK_ACCESS_MEMORY_WRITE_BIT,VK_ACCESS_COLOR_ATTACHMENT_READ_BIT|VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT,0};
    deps[1]={0,VK_SUBPASS_EXTERNAL,VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT,VK_PIPELINE_STAGE_ALL_COMMANDS_BIT,
        VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT,VK_ACCESS_MEMORY_READ_BIT|VK_ACCESS_MEMORY_WRITE_BIT,0};
    VkRenderPassCreateInfo pass{VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO};pass.attachmentCount=1;pass.pAttachments=&attachment;
    pass.subpassCount=1;pass.pSubpasses=&subpass;pass.dependencyCount=2;pass.pDependencies=deps;
    CREATE(s.pass,s.api.CreateRenderPass,pass)
    VkPhysicalDeviceMemoryProperties memory{};a.GetPhysicalDeviceMemoryProperties(a.physical,&memory);
    for(auto &f:s.frames) {
        VkBufferCreateInfo buffer{VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO};buffer.size=VkDeviceSize(s.vertex_limit)*sizeof(UiVertex);
        buffer.usage=VK_BUFFER_USAGE_VERTEX_BUFFER_BIT;buffer.sharingMode=VK_SHARING_MODE_EXCLUSIVE;
        CREATE(f.buffer,a.CreateBuffer,buffer)
        VkMemoryRequirements requirements{};a.GetBufferMemoryRequirements(a.device,f.buffer,&requirements);
        uint32_t type=UINT32_MAX;
        for(unsigned attempt=0;attempt<2 && type==UINT32_MAX;++attempt)for(uint32_t i=0;i<memory.memoryTypeCount;++i)
            if((requirements.memoryTypeBits&(1u<<i)) && (memory.memoryTypes[i].propertyFlags&VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT)
                && (attempt || (memory.memoryTypes[i].propertyFlags&VK_MEMORY_PROPERTY_HOST_COHERENT_BIT))) { type=i;break; }
        if(type==UINT32_MAX)return failed(VK_ERROR_FEATURE_NOT_PRESENT);
        f.coherent=memory.memoryTypes[type].propertyFlags&VK_MEMORY_PROPERTY_HOST_COHERENT_BIT;
        VkMemoryAllocateInfo allocation{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};allocation.allocationSize=requirements.size;allocation.memoryTypeIndex=type;
        CREATE(f.memory,a.AllocateMemory,allocation)
        ++s.counters.allocations;
        result=a.BindBufferMemory(a.device,f.buffer,f.memory,0);if(result!=VK_SUCCESS)return failed(result);
        void *mapped{};result=a.MapMemory(a.device,f.memory,0,VK_WHOLE_SIZE,0,&mapped);
        if(result!=VK_SUCCESS)return failed(result);f.mapped=mapped;
        VkCommandPoolCreateInfo pool{VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO};pool.queueFamilyIndex=a.family;
        CREATE(f.pool,a.CreateCommandPool,pool)
        VkCommandBufferAllocateInfo command{VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO};command.commandPool=f.pool;
        command.level=VK_COMMAND_BUFFER_LEVEL_PRIMARY;command.commandBufferCount=1;
        result=a.AllocateCommandBuffers(a.device,&command,&f.command);if(result!=VK_SUCCESS)return failed(result);
        VkFenceCreateInfo fence{VK_STRUCTURE_TYPE_FENCE_CREATE_INFO};CREATE(f.fence,a.CreateFence,fence)
        VkDescriptorPoolSize size{VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER,s.draw_limit};
        VkDescriptorPoolCreateInfo descriptors{VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO};descriptors.maxSets=s.draw_limit;
        descriptors.poolSizeCount=1;descriptors.pPoolSizes=&size;
        CREATE(f.descriptors,s.api.CreateDescriptorPool,descriptors)
    }
#undef CREATE
    s.initialized=true;return VK_SUCCESS;
}
VkResult UiRenderer::retire(unsigned slot,uint64_t timeout) noexcept {
    auto &s=*state_;auto &a=s.api.upload;
    if(s.counters.unsafe)return VK_ERROR_DEVICE_LOST;
    if(slot>=s.frames.size())return VK_ERROR_INITIALIZATION_FAILED;
    auto &f=s.frames[slot];if(f.phase!=State::Frame::Submitted)return VK_SUCCESS;
    VkResult r=a.WaitForFences(a.device,1,&f.fence,VK_TRUE,timeout);
    if(r!=VK_SUCCESS) { s.fail(r);return r; }
    f.phase=State::Frame::Idle;f.release();++s.counters.retired;return VK_SUCCESS;
}
VkResult UiRenderer::begin(unsigned slot,VkFramebuffer target,VkExtent2D extent,uint64_t timeout) noexcept {
    auto &s=*state_;auto &a=s.api.upload;
    if(s.counters.unsafe)return VK_ERROR_DEVICE_LOST;
    if(!s.initialized || s.active>=0 || slot>=s.frames.size() || !target || !extent.width || !extent.height
        || extent.width>s.properties.limits.maxFramebufferWidth || extent.height>s.properties.limits.maxFramebufferHeight)
        return VK_ERROR_INITIALIZATION_FAILED;
    VkResult r=retire(slot,timeout);if(r!=VK_SUCCESS)return r;
    auto &f=s.frames[slot];
    r=a.ResetCommandPool(a.device,f.pool,0);if(r!=VK_SUCCESS) { s.fail(r);return r; }
    r=s.api.ResetDescriptorPool(a.device,f.descriptors,0);if(r!=VK_SUCCESS) { s.fail(r);return r; }
    VkCommandBufferBeginInfo info{VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO};info.flags=VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
    r=a.BeginCommandBuffer(f.command,&info);if(r!=VK_SUCCESS) { s.fail(r);return r; }
    VkRenderPassBeginInfo pass{VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO};pass.renderPass=s.pass;pass.framebuffer=target;pass.renderArea.extent=extent;
    s.api.CmdBeginRenderPass(f.command,&pass,VK_SUBPASS_CONTENTS_INLINE);f.extent=extent;f.phase=State::Frame::Recording;s.active=int(slot);
    return VK_SUCCESS;
}
VkResult UiRenderer::draw(const UiState &ui,D3DPRIMITIVETYPE type,UINT primitives,const void *data,size_t bytes,UINT stride) noexcept {
    auto &s=*state_;auto &a=s.api.upload;
    if(s.counters.unsafe)return VK_ERROR_DEVICE_LOST;
    if(s.active<0 || &ui.resources()!=&s.cpu)return VK_ERROR_INITIALIZATION_FAILED;
    auto &f=s.frames[s.active];
    if(f.phase!=State::Frame::Recording || type!=D3DPT_TRIANGLELIST || ui.fvf()!=UiFVF)return VK_ERROR_FEATURE_NOT_PRESENT;
    if(!primitives)return VK_SUCCESS;
    uint64_t count=uint64_t(primitives)*3;
    if(!data || stride<sizeof(UiVertex) || stride>4096 || count>s.vertex_limit-f.vertices || f.draws==s.draw_limit
        || (count-1)*stride+sizeof(UiVertex)>bytes || uintptr_t(data)>UINTPTR_MAX-bytes)return VK_ERROR_INITIALIZATION_FAILED;
    if(render(ui,D3DRS_ZENABLE) || render(ui,D3DRS_ZWRITEENABLE) || render(ui,D3DRS_STENCILENABLE)
        || render(ui,D3DRS_LIGHTING) || render(ui,D3DRS_FOGENABLE) || render(ui,D3DRS_ALPHATESTENABLE)
        || render(ui,D3DRS_SRGBWRITEENABLE) || render(ui,D3DRS_CULLMODE)!=D3DCULL_NONE
        || stage(ui,1,D3DTSS_COLOROP)!=D3DTOP_DISABLE || stage(ui,0,D3DTSS_TEXCOORDINDEX)
        || stage(ui,0,D3DTSS_TEXTURETRANSFORMFLAGS)!=D3DTTFF_DISABLE)return VK_ERROR_FEATURE_NOT_PRESENT;
    D3DVIEWPORT9 viewport{};ui.get_viewport(&viewport);
    if(uint64_t(viewport.X)+viewport.Width>f.extent.width || uint64_t(viewport.Y)+viewport.Height>f.extent.height
        || viewport.MinZ==viewport.MaxZ || viewport.Width>s.properties.limits.maxViewportDimensions[0]
        || viewport.Height>s.properties.limits.maxViewportDimensions[1])return VK_ERROR_FEATURE_NOT_PRESENT;
    RECT rect{};ui.get_scissor(&rect);
    int left=int(viewport.X),top=int(viewport.Y),right=left+int(viewport.Width),bottom=top+int(viewport.Height);
    if(render(ui,D3DRS_SCISSORTESTENABLE)) {
        left=std::max(left,int(rect.left));top=std::max(top,int(rect.top));right=std::min(right,int(rect.right));bottom=std::min(bottom,int(rect.bottom));
    }
    // Validate all UP data before allocating descriptors, uploading or recording.
    const auto *source=static_cast<const uint8_t*>(data);
    for(uint64_t i=0;i<count;++i) {
        UiVertex v;std::memcpy(&v,source+i*stride,sizeof v);
        if(!std::isfinite(v.x) || !std::isfinite(v.y) || !std::isfinite(v.z) || !std::isfinite(v.rhw)
            || !std::isfinite(v.u) || !std::isfinite(v.v) || v.rhw<1e-10f || v.rhw>1e10f
            || std::fabs(v.x)>1e7f || std::fabs(v.y)>1e7f || v.z<0 || v.z>1)return VK_ERROR_FEATURE_NOT_PRESENT;
    }
    if(left>=right || top>=bottom)return VK_SUCCESS;
    VkResult r=s.current(f);if(r!=VK_SUCCESS)return r;
    DWORD color=stage(ui,0,D3DTSS_COLOROP),alpha=stage(ui,0,D3DTSS_ALPHAOP);
    bool textured=ui.texture(0) && color!=D3DTOP_DISABLE;
    if(textured && alpha==D3DTOP_DISABLE)return VK_ERROR_FEATURE_NOT_PRESENT;
    ResolvedTexture packet;
    if(textured) {
        r=s.bindings.resolve(ui,0,&packet,10000000000ull);if(r!=VK_SUCCESS) { s.fail(r);return r; }
        unsigned i=0;while(i<f.image_count && f.images[i].image!=packet.image)++i;
        if(i==f.image_count && i==f.images.size())return VK_ERROR_TOO_MANY_OBJECTS;
    }
    PipelineKey key{render(ui,D3DRS_ALPHABLENDENABLE),render(ui,D3DRS_SRCBLEND),render(ui,D3DRS_DESTBLEND),
        render(ui,D3DRS_BLENDOP),render(ui,D3DRS_COLORWRITEENABLE),textured?1u:0u};
    if(!key.blend) { key.src=D3DBLEND_ONE;key.dst=D3DBLEND_ZERO;key.op=D3DBLENDOP_ADD; }
    VkPipeline pipeline{};r=s.pipeline(key,&pipeline);if(r!=VK_SUCCESS)return r;
    VkDescriptorSet descriptor{};
    if(textured) {
        VkDescriptorSetAllocateInfo info{VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO};info.descriptorPool=f.descriptors;
        info.descriptorSetCount=1;info.pSetLayouts=&s.set_layout;
        r=s.api.AllocateDescriptorSets(a.device,&info,&descriptor);if(r!=VK_SUCCESS) { s.fail(r);return r; }
        VkWriteDescriptorSet write{VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET};write.dstSet=descriptor;write.dstBinding=0;
        write.descriptorCount=1;write.descriptorType=VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER;write.pImageInfo=&packet.descriptor;
        s.api.UpdateDescriptorSets(a.device,1,&write,0,nullptr);
        unsigned i=0;while(i<f.image_count && f.images[i].image!=packet.image)++i;
        if(i==f.image_count) {
            auto &entry=f.images[f.image_count++];entry.image=packet.image;
            for(UINT l=0;l<packet.image->levels();++l)entry.generations[l]=packet.image->generation(l);
        }
    }
    for(uint64_t i=0;i<count;++i)std::memcpy(static_cast<uint8_t*>(f.mapped)+(f.vertices+i)*sizeof(UiVertex),source+i*stride,sizeof(UiVertex));
    f.packets[f.draws]=std::move(packet);
    Push push{{float(viewport.X),float(viewport.Y),float(viewport.Width),float(viewport.Height)},
        {viewport.MinZ,viewport.MaxZ-viewport.MinZ,0,0},
        {color,stage(ui,0,D3DTSS_COLORARG1),stage(ui,0,D3DTSS_COLORARG2),0},
        {alpha,stage(ui,0,D3DTSS_ALPHAARG1),stage(ui,0,D3DTSS_ALPHAARG2),0}};
    VkViewport vp{float(viewport.X),float(viewport.Y),float(viewport.Width),float(viewport.Height),viewport.MinZ,viewport.MaxZ};
    VkRect2D scissor{{left,top},{uint32_t(right-left),uint32_t(bottom-top)}};
    VkDeviceSize offset=VkDeviceSize(f.vertices)*sizeof(UiVertex);
    s.api.CmdBindPipeline(f.command,VK_PIPELINE_BIND_POINT_GRAPHICS,pipeline);
    s.api.CmdBindVertexBuffers(f.command,0,1,&f.buffer,&offset);
    s.api.CmdSetViewport(f.command,0,1,&vp);s.api.CmdSetScissor(f.command,0,1,&scissor);
    s.api.CmdPushConstants(f.command,s.layout,VK_SHADER_STAGE_VERTEX_BIT|VK_SHADER_STAGE_FRAGMENT_BIT,0,sizeof push,&push);
    if(textured)s.api.CmdBindDescriptorSets(f.command,VK_PIPELINE_BIND_POINT_GRAPHICS,s.layout,0,1,&descriptor,0,nullptr);
    s.api.CmdDraw(f.command,uint32_t(count),1,0,0);f.vertices+=uint32_t(count);++f.draws;return VK_SUCCESS;
}
VkResult UiRenderer::submit() noexcept {
    auto &s=*state_;auto &a=s.api.upload;
    if(s.counters.unsafe)return VK_ERROR_DEVICE_LOST;
    if(s.active<0)return VK_ERROR_INITIALIZATION_FAILED;
    auto &f=s.frames[s.active];
    VkResult r=s.current(f);if(r!=VK_SUCCESS)return r;
    if(f.phase==State::Frame::Recording) {
        if(f.vertices && !f.coherent) {
            VkMappedMemoryRange range{VK_STRUCTURE_TYPE_MAPPED_MEMORY_RANGE};range.memory=f.memory;range.size=VK_WHOLE_SIZE;
            r=a.FlushMappedMemoryRanges(a.device,1,&range);if(r!=VK_SUCCESS) { s.fail(r);return r; }
        }
        s.api.CmdEndRenderPass(f.command);r=a.EndCommandBuffer(f.command);
        if(r!=VK_SUCCESS) { s.fail(r);cancel();return r; }
        f.phase=State::Frame::Ready;
    }
    r=a.ResetFences(a.device,1,&f.fence);if(r!=VK_SUCCESS) { s.fail(r);return r; }
    VkSubmitInfo info{VK_STRUCTURE_TYPE_SUBMIT_INFO};info.commandBufferCount=1;info.pCommandBuffers=&f.command;
    r=a.QueueSubmit(a.queue,1,&info,f.fence);
    if(r!=VK_SUCCESS) {
        if(r!=VK_ERROR_OUT_OF_HOST_MEMORY && r!=VK_ERROR_OUT_OF_DEVICE_MEMORY) { s.counters.unsafe=true;s.bindings.retain_on_device_failure(); }
        return r;
    }
    f.phase=State::Frame::Submitted;s.active=-1;++s.counters.submitted;s.counters.draws+=f.draws;return VK_SUCCESS;
}
bool UiRenderer::cancel() noexcept {
    auto &s=*state_;auto &a=s.api.upload;
    if(s.counters.unsafe)return false;
    if(s.active<0)return true;
    auto &f=s.frames[s.active];VkResult r=a.ResetCommandPool(a.device,f.pool,0);
    if(r!=VK_SUCCESS) { s.counters.unsafe=true;s.bindings.retain_on_device_failure();return false; }
    f.release();f.phase=State::Frame::Idle;s.active=-1;return true;
}
bool UiRenderer::close(uint64_t timeout) noexcept {
    auto &s=*state_;
    if(s.counters.unsafe || !cancel())return false;
    for(unsigned i=0;i<s.frames.size();++i)if(retire(i,timeout)!=VK_SUCCESS)return false;
    s.cleanup();return true;
}
} // namespace native_d3d9
