#define main previous_buffer_gpu_main
#include "native_buffer_gpu_test.cpp"
#undef main
#include <cmath>
#define TARGET_DRAW_API(X) X(CreateRenderPass) X(DestroyRenderPass) X(CreateFramebuffer) X(DestroyFramebuffer) X(CmdBeginRenderPass) X(CmdEndRenderPass) X(CmdCopyImageToBuffer)
struct DrawApi {
#define FIELD(n) PFN_vk##n n{};
    TARGET_DRAW_API(FIELD)
#undef FIELD
    explicit DrawApi(Context &c) {
#define LOAD(n) n=reinterpret_cast<PFN_vk##n>(c.GetDeviceProcAddr(c.api.device,"vk" #n));assert(n);
        TARGET_DRAW_API(LOAD)
#undef LOAD
    }
};
static TargetDevice target_api(Context &c) {
    TargetDevice a;a.physical=c.api.physical;a.device=c.api.device;
#define LOAD(n) a.n=reinterpret_cast<PFN_vk##n>(c.get_instance(c.instance,"vk" #n));assert(a.n);
    TARGET_INSTANCE_API(LOAD)
#undef LOAD
#define LOAD(n) a.n=reinterpret_cast<PFN_vk##n>(c.GetDeviceProcAddr(c.api.device,"vk" #n));assert(a.n);
    TARGET_DEVICE_API(LOAD)
#undef LOAD
    return a;
}
static D3DSURFACE_DESC target_desc(bool depth) { return {depth?D3DFMT_D24S8:D3DFMT_A8R8G8B8,D3DRTYPE_SURFACE,DWORD(depth?D3DUSAGE_DEPTHSTENCIL:D3DUSAGE_RENDERTARGET),D3DPOOL_DEFAULT,D3DMULTISAMPLE_NONE,0,8,8}; }
static unsigned encoded(float value,bool srgb) {
    if(srgb)value=value<=.0031308f?12.92f*value:1.055f*std::pow(value,1.f/2.4f)-.055f;
    return unsigned(std::lround(value*255.f));
}
static void target_frames(Context &c,bool srgb) {
    TestDevice device;RenderTargets targets(&device,target_api(c));ok(targets.initialize());TargetBindings bindings(targets);
    IDirect3DSurface9 *colour,*depth;assert(targets.create_surface(target_desc(false),&colour)==D3D_OK && targets.create_surface(target_desc(true),&depth)==D3D_OK);
    assert(bindings.set_colour(0,colour)==D3D_OK && bindings.set_depth(depth)==D3D_OK);colour->Release();depth->Release();assert(device.references==1);
    TargetPair pair;assert(bindings.capture(&pair)==D3D_OK);DrawApi api(c);VkRenderPass pass{};VkFramebuffer framebuffer{};
    VkAttachmentDescription a[2]{};a[0].format=pair.colour.format(srgb);a[1].format=pair.depth.format();
    for(auto &v:a) { v.samples=VK_SAMPLE_COUNT_1_BIT;v.loadOp=v.stencilLoadOp=VK_ATTACHMENT_LOAD_OP_CLEAR;v.storeOp=VK_ATTACHMENT_STORE_OP_STORE;v.stencilStoreOp=VK_ATTACHMENT_STORE_OP_DONT_CARE;v.initialLayout=VK_IMAGE_LAYOUT_UNDEFINED; }
    a[0].finalLayout=VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL;a[1].finalLayout=VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL;
    VkAttachmentReference cr{0,VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL},dr{1,VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL};
    VkSubpassDescription sub{};sub.pipelineBindPoint=VK_PIPELINE_BIND_POINT_GRAPHICS;sub.colorAttachmentCount=1;sub.pColorAttachments=&cr;sub.pDepthStencilAttachment=&dr;
    VkSubpassDependency dep{};dep.srcSubpass=0;dep.dstSubpass=VK_SUBPASS_EXTERNAL;dep.srcStageMask=VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT;dep.dstStageMask=VK_PIPELINE_STAGE_TRANSFER_BIT;dep.srcAccessMask=VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT;dep.dstAccessMask=VK_ACCESS_TRANSFER_READ_BIT;
    VkRenderPassCreateInfo rp{VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO};rp.attachmentCount=2;rp.pAttachments=a;rp.subpassCount=1;rp.pSubpasses=&sub;rp.dependencyCount=1;rp.pDependencies=&dep;ok(api.CreateRenderPass(c.api.device,&rp,nullptr,&pass));
    VkImageView views[]{pair.colour.view(srgb),pair.depth.view()};VkFramebufferCreateInfo fb{VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO};fb.renderPass=pass;fb.attachmentCount=2;fb.pAttachments=views;fb.width=fb.height=8;fb.layers=1;ok(api.CreateFramebuffer(c.api.device,&fb,nullptr,&framebuffer));
    BufferUploader upload(c.api);ok(upload.initialize());BufferBatch batch(upload);ok(batch.initialize());Copy readback(c);unsigned maximum=0;auto allocations=targets.stats().allocations;
    for(unsigned n=0;n<121;++n) {
        float red=float(n%17)/16.f;auto command=readback.commands[0];VkCommandBufferBeginInfo begin{VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO};ok(c.BeginCommandBuffer(command,&begin));
        assert(bindings.capture(&pair)==D3D_OK);ok(batch.keep(pair));ok(batch.barriers(command,VK_PIPELINE_STAGE_TRANSFER_BIT,VK_ACCESS_TRANSFER_READ_BIT));
        VkClearValue clear[2]{};clear[0].color.float32[0]=red;clear[0].color.float32[1]=.25f;clear[0].color.float32[2]=.5f;clear[0].color.float32[3]=1;clear[1].depthStencil={.25f,7};
        VkRenderPassBeginInfo rb{VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO};rb.renderPass=pass;rb.framebuffer=framebuffer;rb.renderArea.extent={8,8};rb.clearValueCount=2;rb.pClearValues=clear;
        api.CmdBeginRenderPass(command,&rb,VK_SUBPASS_CONTENTS_INLINE);api.CmdEndRenderPass(command);
        VkBufferImageCopy copy{};copy.imageSubresource={VK_IMAGE_ASPECT_COLOR_BIT,0,0,1};copy.imageExtent={8,8,1};api.CmdCopyImageToBuffer(command,pair.colour.image(),VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,readback.buffer,1,&copy);
        VkBufferMemoryBarrier host{VK_STRUCTURE_TYPE_BUFFER_MEMORY_BARRIER};host.srcAccessMask=VK_ACCESS_TRANSFER_WRITE_BIT;host.dstAccessMask=VK_ACCESS_HOST_READ_BIT;host.srcQueueFamilyIndex=host.dstQueueFamilyIndex=VK_QUEUE_FAMILY_IGNORED;host.buffer=readback.buffer;host.size=VK_WHOLE_SIZE;
        c.api.CmdPipelineBarrier(command,VK_PIPELINE_STAGE_TRANSFER_BIT,VK_PIPELINE_STAGE_HOST_BIT,0,0,nullptr,1,&host,0,nullptr);ok(c.EndCommandBuffer(command));ok(batch.submit(command));ok(batch.retire(10000000000ull));
        if(!readback.coherent) { VkMappedMemoryRange r{VK_STRUCTURE_TYPE_MAPPED_MEMORY_RANGE};r.memory=readback.memory;r.size=VK_WHOLE_SIZE;ok(c.InvalidateMappedMemoryRanges(c.api.device,1,&r)); }
        unsigned expected[]{encoded(.5f,srgb),encoded(.25f,srgb),encoded(red,srgb),255};
        for(unsigned p=0;p<256;++p) { unsigned diff=unsigned(std::abs(int(readback.mapped[p])-int(expected[p%4])));maximum=std::max(maximum,diff);assert(diff<=1); }
        assert(targets.stats().allocations==allocations && upload.stats().allocations==0);readback.reset();
    }
    api.DestroyFramebuffer(c.api.device,framebuffer,nullptr);api.DestroyRenderPass(c.api.device,pass,nullptr);bindings.clear();pair={};assert(batch.close() && upload.close() && targets.close() && !targets.stats().targets && !targets.stats().bytes && device.references==1);
    auto t=targets.stats();assert(t.created==t.destroyed && !t.unsafe);
    std::printf("GPU_TARGETS srgb=%u frames=121 steady_frames=120 target_allocations=%llu max_error=%u submitted=%llu retired=%llu live=0\n",srgb,(unsigned long long)t.allocations,maximum,(unsigned long long)upload.stats().submitted,(unsigned long long)upload.stats().retired);
}
int main(int argc,char **argv) {
    const char *driver=nullptr;if(argc==3 && !strcmp(argv[1],"--turnip"))driver=argv[2];else assert(argc==1);
    Context c(driver);stress(c,false);stress(c,true);target_frames(c,false);target_frames(c,true);std::puts("Native render-target GPU suite passed; real clear/readback, no WSI/game benchmark");
}
