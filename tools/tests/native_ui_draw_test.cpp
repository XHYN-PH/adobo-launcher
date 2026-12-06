// Reuse only the standalone loader/readback harness, never a game renderer.
#define main upload_harness_main
#include "native_texture_upload_test.cpp"
#undef main
#include "renderers/native_vulkan/ui_renderer.h"
#include "renderers/native_vulkan/device_state.h"
#include <limits>
using Vtx=UiVertex;
#include "touch-quad.inc"
namespace actual_touch {
IDirect3DTexture9 *g_tex=nullptr,*g_ring_tex=nullptr,*g_font_tex=nullptr;
struct TextureDevice {
    TextureResources &cpu;
    HRESULT CreateTexture(UINT w,UINT h,UINT levels,DWORD usage,D3DFORMAT format,D3DPOOL pool,IDirect3DTexture9 **out,HANDLE *shared) {
        return cpu.create(w,h,levels,usage,format,pool,out,shared);
    }
};
// Actual artwork function bodies, with only the test adapter's parameter type changed.
#include "touch-artwork.inc"
}
struct StateDevice {
    UiState &state;
    void SetVertexShader(IDirect3DVertexShader9 *p) { assert(state.set_vertex_shader(p)==D3D_OK); }
    void SetPixelShader(IDirect3DPixelShader9 *p) { assert(state.set_pixel_shader(p)==D3D_OK); }
    void SetFVF(DWORD f) { assert(state.set_fvf(f)==D3D_OK); }
    void SetTexture(DWORD s,IDirect3DBaseTexture9 *t) { assert(state.set_texture(s,t)==D3D_OK); }
    void SetRenderState(DWORD t,DWORD v) { assert(state.set_render(t,v)==D3D_OK); }
    void SetTextureStageState(DWORD s,DWORD t,DWORD v) { assert(state.set_stage(s,t,v)==D3D_OK); }
    void SetSamplerState(DWORD s,DWORD t,DWORD v) { assert(state.set_sampler(s,t,v)==D3D_OK); }
};
static void touch_setup(UiState &state,IDirect3DTexture9 *g_tex) {
    StateDevice adapter{state};auto *d=&adapter;
#include "touch-ui-setup.inc"
}
struct StoreDevice {
    DeviceState &state;
    void SetVertexShader(IDirect3DVertexShader9 *p) { assert(state.set_shader(ShaderBank::Vertex,p)==D3D_OK); }
    void SetPixelShader(IDirect3DPixelShader9 *p) { assert(state.set_shader(ShaderBank::Pixel,p)==D3D_OK); }
    void SetFVF(DWORD f) { assert(state.set_fvf(f)==D3D_OK); }
    void SetTexture(DWORD s,IDirect3DBaseTexture9 *t) { assert(state.set_texture(s,t)==D3D_OK); }
    void SetRenderState(DWORD t,DWORD v) { assert(state.set_render(t,v)==D3D_OK); }
    void SetTextureStageState(DWORD s,DWORD t,DWORD v) { assert(state.set_stage(s,t,v)==D3D_OK); }
    void SetSamplerState(DWORD s,DWORD t,DWORD v) { assert(state.set_sampler(s,t,v)==D3D_OK); }
};
static void record_touch(DeviceState &state,IDirect3DTexture9 *g_tex) {
    StoreDevice adapter{state};auto *d=&adapter;
#include "touch-ui-setup.inc"
}
struct DrawContext {
    Context &c;UiDrawDevice api;
    PFN_vkCreateFramebuffer CreateFramebuffer{};PFN_vkDestroyFramebuffer DestroyFramebuffer{};
    PFN_vkCmdClearColorImage CmdClearColorImage{};
    explicit DrawContext(Context &context):c(context) {
        api.upload=c.api;
        api.api_version=VK_API_VERSION_1_1;
#define LOAD(n) api.n=reinterpret_cast<PFN_vk##n>(c.GetDeviceProcAddr(c.api.device,"vk" #n));assert(api.n);
        UI_DEVICE_API(LOAD)
#undef LOAD
#define LOAD(n) n=reinterpret_cast<PFN_vk##n>(c.GetDeviceProcAddr(c.api.device,"vk" #n));assert(n);
        LOAD(CreateFramebuffer) LOAD(DestroyFramebuffer) LOAD(CmdClearColorImage)
#undef LOAD
    }
};
struct Target {
    DrawContext &d;VkImage image{};VkDeviceMemory memory{};VkImageView view{};VkFramebuffer framebuffer{};
    VkExtent2D extent{40,28};bool initialized=false;
    Target(DrawContext &context,VkRenderPass pass,VkExtent2D size={40,28}):d(context),extent(size) {
        auto &a=d.api.upload;
        VkImageCreateInfo info{VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO};info.imageType=VK_IMAGE_TYPE_2D;
        info.format=VK_FORMAT_R8G8B8A8_UNORM;info.extent={extent.width,extent.height,1};info.mipLevels=info.arrayLayers=1;
        info.samples=VK_SAMPLE_COUNT_1_BIT;info.tiling=VK_IMAGE_TILING_OPTIMAL;
        info.usage=VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT|VK_IMAGE_USAGE_TRANSFER_SRC_BIT|VK_IMAGE_USAGE_TRANSFER_DST_BIT;
        ok(a.CreateImage(a.device,&info,nullptr,&image));
        VkMemoryRequirements req{};a.GetImageMemoryRequirements(a.device,image,&req);
        VkPhysicalDeviceMemoryProperties props{};a.GetPhysicalDeviceMemoryProperties(a.physical,&props);uint32_t type=0;
        while(type<props.memoryTypeCount && !(req.memoryTypeBits&(1u<<type)))++type;assert(type<props.memoryTypeCount);
        VkMemoryAllocateInfo allocation{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};allocation.allocationSize=req.size;allocation.memoryTypeIndex=type;
        ok(a.AllocateMemory(a.device,&allocation,nullptr,&memory));ok(a.BindImageMemory(a.device,image,memory,0));
        VkImageViewCreateInfo vi{VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO};vi.image=image;vi.viewType=VK_IMAGE_VIEW_TYPE_2D;vi.format=info.format;
        vi.subresourceRange={VK_IMAGE_ASPECT_COLOR_BIT,0,1,0,1};ok(a.CreateImageView(a.device,&vi,nullptr,&view));
        VkFramebufferCreateInfo fb{VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO};fb.renderPass=pass;fb.attachmentCount=1;fb.pAttachments=&view;
        fb.width=extent.width;fb.height=extent.height;fb.layers=1;ok(d.CreateFramebuffer(a.device,&fb,nullptr,&framebuffer));
    }
    void barrier(SamplerCheck &read,VkImageLayout old,VkImageLayout next,VkAccessFlags src,VkAccessFlags dst) {
        VkImageMemoryBarrier b{VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER};b.oldLayout=old;b.newLayout=next;
        b.srcAccessMask=src;b.dstAccessMask=dst;b.srcQueueFamilyIndex=b.dstQueueFamilyIndex=VK_QUEUE_FAMILY_IGNORED;
        b.image=image;b.subresourceRange={VK_IMAGE_ASPECT_COLOR_BIT,0,1,0,1};
        auto &a=d.api.upload;a.CmdPipelineBarrier(read.command,VK_PIPELINE_STAGE_ALL_COMMANDS_BIT,VK_PIPELINE_STAGE_ALL_COMMANDS_BIT,0,0,nullptr,0,nullptr,1,&b);
    }
    void clear(SamplerCheck &read) {
        read.begin();
        barrier(read,initialized?VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL:VK_IMAGE_LAYOUT_UNDEFINED,
            VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL,initialized?VK_ACCESS_MEMORY_WRITE_BIT:0,VK_ACCESS_TRANSFER_WRITE_BIT);
        VkClearColorValue color{{16.f/255,32.f/255,64.f/255,1}};VkImageSubresourceRange range{VK_IMAGE_ASPECT_COLOR_BIT,0,1,0,1};
        d.CmdClearColorImage(read.command,image,VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL,&color,1,&range);
        barrier(read,VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL,VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL,VK_ACCESS_TRANSFER_WRITE_BIT,VK_ACCESS_COLOR_ATTACHMENT_READ_BIT|VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT);
        read.end(VK_ACCESS_TRANSFER_WRITE_BIT,VK_PIPELINE_STAGE_TRANSFER_BIT);initialized=true;
    }
    std::vector<uint8_t> pixels(SamplerCheck &read) {
        read.begin();barrier(read,VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL,VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT,VK_ACCESS_TRANSFER_READ_BIT);
        VkBufferImageCopy copy{};copy.imageSubresource={VK_IMAGE_ASPECT_COLOR_BIT,0,0,1};copy.imageExtent={extent.width,extent.height,1};
        d.c.CmdCopyImageToBuffer(read.command,image,VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,read.buffer,1,&copy);
        barrier(read,VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL,VK_ACCESS_TRANSFER_READ_BIT,VK_ACCESS_COLOR_ATTACHMENT_READ_BIT|VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT);
        read.end(VK_ACCESS_TRANSFER_WRITE_BIT,VK_PIPELINE_STAGE_TRANSFER_BIT);
        return {read.mapped,read.mapped+extent.width*extent.height*4};
    }
    ~Target() {
        auto &a=d.api.upload;d.DestroyFramebuffer(a.device,framebuffer,nullptr);a.DestroyImageView(a.device,view,nullptr);
        a.DestroyImage(a.device,image,nullptr);a.FreeMemory(a.device,memory,nullptr);
    }
};
static void solid(IDirect3DTexture9 *t,uint32_t value) {
    D3DLOCKED_RECT lock{};assert(t->LockRect(0,&lock,nullptr,0)==D3D_OK);
    std::memcpy(lock.pBits,&value,4);assert(t->UnlockRect(0)==D3D_OK);
}
static std::array<float,4> rgba(uint32_t value) {
    return {float((value>>16)&255)/255,float((value>>8)&255)/255,float(value&255)/255,float(value>>24)/255};
}
struct Oracle {
    uint32_t w,h;std::vector<uint8_t> data;
    Oracle(uint32_t width,uint32_t height):w(width),h(height),data(w*h*4) {
        for(unsigned i=0;i<w*h;++i) { data[4*i]=16;data[4*i+1]=32;data[4*i+2]=64;data[4*i+3]=255; }
    }
    void quad(int x0,int y0,int x1,int y1,std::array<float,4> color,bool alpha=true,unsigned mask=15) {
        for(int y=std::max(0,y0);y<std::min(int(h),y1);++y)for(int x=std::max(0,x0);x<std::min(int(w),x1);++x)for(unsigned c=0;c<4;++c) {
            if(!(mask&(1u<<c)))continue;size_t i=(size_t(y)*w+x)*4+c;
            float out=alpha?color[c]*color[3]+float(data[i])/255*(1-color[3]):color[c];
            data[i]=uint8_t(std::lround(std::clamp(out,0.f,1.f)*255));
        }
    }
    void compare(const std::vector<uint8_t> &actual,unsigned tolerance=2) const {
        assert(actual.size()==data.size());unsigned max=0;
        for(size_t i=0;i<data.size();++i) {
            auto error=unsigned(std::abs(int(data[i])-int(actual[i])));max=std::max(max,error);
            if(error>tolerance) { std::fprintf(stderr,"UI pixel (%zu,%zu) channel=%zu expected=%u actual=%u error=%u\n",i/4%w,i/4/w,i%4,data[i],actual[i],error);std::abort(); }
        }
        std::printf("PIXELS rgba=%zu max_error=%u bound=%u\n",data.size()/4,max,tolerance);
    }
    void artwork(int x0,int y0,int width,int height,const TextureUpload &texture,float u0=0,float u1=1) {
        auto sample=[&](float u,float v) {
            float x=u*texture.desc.Width-.5f,y=v*texture.desc.Height-.5f;
            int ix=int(std::floor(x)),iy=int(std::floor(y));float fx=x-ix,fy=y-iy;
            std::array<float,4> result{};
            for(unsigned j=0;j<2;++j)for(unsigned i=0;i<2;++i) {
                unsigned sx=unsigned(std::clamp(ix+int(i),0,int(texture.desc.Width)-1));
                unsigned sy=unsigned(std::clamp(iy+int(j),0,int(texture.desc.Height)-1));uint32_t argb;
                std::memcpy(&argb,texture.bytes.data()+sy*texture.pitch+sx*4,4);auto value=rgba(argb);
                for(unsigned c=0;c<4;++c)result[c]+=value[c]*(i?fx:1-fx)*(j?fy:1-fy);
            }
            return result;
        };
        for(int y=y0;y<y0+height;++y)for(int x=x0;x<x0+width;++x) {
            auto color=sample(u0+(u1-u0)*(float(x-x0)+.5f)/width,(float(y-y0)+.5f)/height);
            quad(x,y,x+1,y+1,color);
        }
    }
    void triangle(const Vtx (&v)[3]) {
        auto edge=[](const Vtx &a,const Vtx &b,float x,float y) { return (b.x-a.x)*(y-a.y)-(b.y-a.y)*(x-a.x); };
        float area=edge(v[0],v[1],v[2].x,v[2].y);assert(area>0);
        for(unsigned y=0;y<h;++y)for(unsigned x=0;x<w;++x) {
            float weight[]={edge(v[1],v[2],float(x),float(y))/area,edge(v[2],v[0],float(x),float(y))/area,edge(v[0],v[1],float(x),float(y))/area};
            if(weight[0]<0 || weight[1]<0 || weight[2]<0)continue;
            std::array<float,4> color{};float denominator=0;
            for(unsigned i=0;i<3;++i) {
                auto diffuse=rgba(v[i].color);float factor=weight[i]*v[i].rhw;denominator+=factor;
                for(unsigned c=0;c<4;++c)color[c]+=diffuse[c]*factor;
            }
            for(auto &c:color)c/=denominator;quad(int(x),int(y),int(x+1),int(y+1),color,false);
        }
    }
};
static void issue(UiRenderer &renderer,UiState &state,int x0,int y0,int x1,int y1,uint32_t color) {
    Vtx v[6];quad_uv(v,float(x0),float(y0),float(x1),float(y1),0,0,1,1,color);
    ok(renderer.draw(state,D3DPT_TRIANGLELIST,2,v,sizeof v,sizeof(Vtx)));
    // UP data must have been copied, never retained until submission.
    std::memset(v,0xcc,sizeof v);
}
static UiDrawDevice real_draw;
static int partial_pipeline=0;
static int descriptor_pool_after=-1;
#define DRAW_WRAP(n,params,args) static VkResult VKAPI_CALL draw_##n params { if(hit(#n))return injected;return real_draw.n args; }
DRAW_WRAP(CreateShaderModule,(VkDevice d,const VkShaderModuleCreateInfo *i,const VkAllocationCallbacks *a,VkShaderModule *o),(d,i,a,o))
DRAW_WRAP(CreateDescriptorSetLayout,(VkDevice d,const VkDescriptorSetLayoutCreateInfo *i,const VkAllocationCallbacks *a,VkDescriptorSetLayout *o),(d,i,a,o))
DRAW_WRAP(CreatePipelineLayout,(VkDevice d,const VkPipelineLayoutCreateInfo *i,const VkAllocationCallbacks *a,VkPipelineLayout *o),(d,i,a,o))
DRAW_WRAP(CreateRenderPass,(VkDevice d,const VkRenderPassCreateInfo *i,const VkAllocationCallbacks *a,VkRenderPass *o),(d,i,a,o))
DRAW_WRAP(ResetDescriptorPool,(VkDevice d,VkDescriptorPool p,VkDescriptorPoolResetFlags f),(d,p,f))
DRAW_WRAP(AllocateDescriptorSets,(VkDevice d,const VkDescriptorSetAllocateInfo *i,VkDescriptorSet *o),(d,i,o))
#undef DRAW_WRAP
static VkResult VKAPI_CALL draw_CreateDescriptorPool(VkDevice d,const VkDescriptorPoolCreateInfo *i,const VkAllocationCallbacks *a,VkDescriptorPool *out) {
    if(descriptor_pool_after==0) { descriptor_pool_after=-1;*out=reinterpret_cast<VkDescriptorPool>(uintptr_t(0xdead));return injected; }
    if(descriptor_pool_after>0)--descriptor_pool_after;
    if(hit("CreateDescriptorPool"))return injected;
    return real_draw.CreateDescriptorPool(d,i,a,out);
}
static VkResult VKAPI_CALL draw_CreateGraphicsPipelines(VkDevice d,VkPipelineCache cache,uint32_t n,const VkGraphicsPipelineCreateInfo *i,const VkAllocationCallbacks *a,VkPipeline *out) {
    if(hit("CreateGraphicsPipelines")) { *out=VK_NULL_HANDLE;return injected; }
    VkResult r=real_draw.CreateGraphicsPipelines(d,cache,n,i,a,out);
    if(partial_pipeline) { partial_pipeline=0;assert(r==VK_SUCCESS && *out);return injected; }
    return r;
}
static UiDrawDevice draw_wrapped(DrawContext &d) {
    real_draw=d.api;auto api=d.api;api.upload=wrapped(d.api.upload);
#define SET(n) api.n=draw_##n;
    SET(CreateShaderModule) SET(CreateDescriptorSetLayout) SET(CreatePipelineLayout) SET(CreateRenderPass)
    SET(CreateDescriptorPool) SET(ResetDescriptorPool) SET(AllocateDescriptorSets) SET(CreateGraphicsPipelines)
#undef SET
    return api;
}
static std::vector<uint8_t> artwork_tests(DrawContext &d,SamplerCheck &read,TestDevice &owner,TextureResources &cpu,TextureBindings &bindings,TextureUploader &uploader) {
    using namespace actual_touch;
    TextureDevice adapter{cpu};make_texture(&adapter);make_ring_texture(&adapter);make_font_texture(&adapter);
    assert(g_tex && g_ring_tex && g_font_tex);
    UiRenderer renderer(d.api,cpu,bindings,128,16);ok(renderer.initialize());std::vector<uint8_t> pixels;
    {
        Target target(d,renderer.render_pass(),{160,64});target.clear(read);
        UiState state(cpu,160,64);DeviceState store(&owner,cpu,160,64);Oracle oracle(160,64);
        uint32_t constants[4]={0x80000000,0x7f812345,0x3f800000,0x1};
        assert(store.set_constants(ShaderBank::Pixel,ConstantKind::Float,17,constants,1)==D3D_OK);
        assert(store.set_texture(0,g_font_tex)==D3D_OK);
        DeviceStateSnapshot original;assert(store.capture(&original)==D3D_OK);
        assert(store.begin_block()==D3D_OK);record_touch(store,g_tex);
        IDirect3DStateBlock9 *ui_block=nullptr;assert(store.end_block(&ui_block)==D3D_OK);
        DWORD z=0;assert(store.get_render(D3DRS_ZENABLE,&z)==D3D_OK && z==1);
        assert(ui_block->Apply()==D3D_OK && store.export_ui(&state)==D3D_OK);
        ok(renderer.begin(0,target.framebuffer,target.extent));
        auto draw=[&](IDirect3DTexture9 *texture,int x,int y,int width,int height,float u0=0,float u1=1) {
            assert(store.set_texture(0,texture)==D3D_OK && store.export_ui(&state)==D3D_OK);Vtx v[6];
            quad_uv(v,x-.5f,y-.5f,x+width-.5f,y+height-.5f,u0,0,u1,1,0xffffffff);
            ok(renderer.draw(state,D3DPT_TRIANGLELIST,2,v,sizeof v,sizeof(Vtx)));
            oracle.artwork(x,y,width,height,snapshot(cpu,texture),u0,u1);
        };
        draw(g_tex,8,8,32,32);draw(g_ring_tex,52,8,32,32);
        for(unsigned ch='A';ch<='C';++ch)draw(g_font_tex,96+20*(ch-'A'),8,16,16,float((ch-32)*16)/1024,float((ch-31)*16)/1024);
        ok(renderer.submit());ok(renderer.retire(0,10000000000ull));pixels=target.pixels(read);oracle.compare(pixels);
        assert(store.restore(original)==D3D_OK && store.get_render(D3DRS_ZENABLE,&z)==D3D_OK && z==1 && store.fvf()==0);
        uint32_t restored[4]{};assert(store.get_constants(ShaderBank::Pixel,ConstantKind::Float,17,restored,1)==D3D_OK && !std::memcmp(constants,restored,sizeof constants));
        IDirect3DBaseTexture9 *restored_texture=nullptr;assert(store.get_texture(0,&restored_texture)==D3D_OK && restored_texture==g_font_tex);restored_texture->Release();
        ui_block->Release();assert(!store.stats().blocks);
        assert(renderer.close());
    }
    g_tex->Release();g_ring_tex->Release();g_font_tex->Release();g_tex=g_ring_tex=g_font_tex=nullptr;
    ok(uploader.drain());bindings.clear();assert(!cpu.stats().textures);
    std::puts("ARTWORK actual touch circle/ring/font generators and quad_uv rendered through DeviceState custom COM block/export; original constants/texture/state restored, bilinear/atlas/alpha pixels checked against CPU sampler");
    return pixels;
}
static std::vector<uint8_t> artwork_pixels;
static std::vector<uint8_t> ui_tests(Context &c,SamplerCheck &read) {
    DrawContext d(c);TestDevice dev;TextureResources cpu(&dev);TextureUploader uploader(c.api);ok(uploader.initialize());
    TextureBindings bindings(cpu,uploader,c.api,c.CreateSampler,c.DestroySampler);
    auto api=draw_wrapped(d);
    { auto old=api;old.api_version=VK_API_VERSION_1_0;UiRenderer r(old,cpu,bindings);assert(r.initialize()==VK_ERROR_INCOMPATIBLE_DRIVER && !r.stats().created); }
    unsigned rollbacks=0;
    for(const char *name:{"CreateShaderModule","CreateDescriptorSetLayout","CreatePipelineLayout","CreateRenderPass","CreateBuffer","AllocateMemory","BindBufferMemory","MapMemory","CreateCommandPool","AllocateCommandBuffers","CreateFence","CreateDescriptorPool"}) {
        UiRenderer r(api,cpu,bindings);fault=name;assert(r.initialize()==injected && !fault);
        assert(r.stats().created==r.stats().destroyed);ok(r.initialize());assert(r.close());assert(r.stats().created==r.stats().destroyed);++rollbacks;
    }
    { UiRenderer r(api,cpu,bindings);descriptor_pool_after=1;assert(r.initialize()==injected && descriptor_pool_after==-1);
      assert(r.stats().created==r.stats().destroyed);ok(r.initialize());assert(r.close());++rollbacks; }
    unsupported_format=true;{ UiRenderer r(api,cpu,bindings);assert(r.initialize()==VK_ERROR_FORMAT_NOT_SUPPORTED);assert(!r.stats().created); }unsupported_format=false;
    // Force the non-coherent flush path on actual mapped memory (not cache-hardware acceptance).
    force_flush=true;UiRenderer renderer(api,cpu,bindings,128,16);ok(renderer.initialize());force_flush=false;
    std::vector<uint8_t> final_pixels;
    {
        Target target(d,renderer.render_pass());target.clear(read);UiState state(cpu,target.extent.width,target.extent.height);
        auto *red=texture(cpu,1,1,1,D3DFMT_A8R8G8B8);auto *green=texture(cpu,1,1,1,D3DFMT_A8R8G8B8);
        solid(red,0x80c86432);solid(green,0xff20c040);touch_setup(state,red);
        assert(renderer.begin(2,target.framebuffer,target.extent)==VK_ERROR_INITIALIZATION_FAILED);
        for(const char *name:{"ResetCommandPool","ResetDescriptorPool","BeginCommandBuffer"}) {
            fault=name;assert(renderer.begin(0,target.framebuffer,target.extent)==injected && !fault);
        }
        ok(renderer.begin(0,target.framebuffer,target.extent));
        assert(renderer.begin(1,target.framebuffer,target.extent)==VK_ERROR_INITIALIZATION_FAILED);
        Vtx vertices[6];quad_uv(vertices,0,0,5,5,0,0,1,1,0xffffffff);
        for(const char *name:{"CreateGraphicsPipelines","AllocateDescriptorSets"}) {
            fault=name;assert(renderer.draw(state,D3DPT_TRIANGLELIST,2,vertices,sizeof vertices,sizeof(Vtx))==injected && !fault);
        }
        partial_pipeline=1;
        assert(state.set_render(D3DRS_COLORWRITEENABLE,7)==D3D_OK);
        assert(renderer.draw(state,D3DPT_TRIANGLELIST,2,vertices,sizeof vertices,sizeof(Vtx))==injected && !partial_pipeline);
        assert(state.set_render(D3DRS_COLORWRITEENABLE,15)==D3D_OK);
        auto before=renderer.stats().draws;
        assert(renderer.draw(state,D3DPT_LINELIST,2,vertices,sizeof vertices,sizeof(Vtx))==VK_ERROR_FEATURE_NOT_PRESENT);
        assert(renderer.draw(state,D3DPT_TRIANGLELIST,2,vertices,sizeof vertices-1,sizeof(Vtx))==VK_ERROR_INITIALIZATION_FAILED);
        assert(renderer.draw(state,D3DPT_TRIANGLELIST,43,vertices,sizeof vertices,sizeof(Vtx))==VK_ERROR_INITIALIZATION_FAILED);
        vertices[0].x=std::numeric_limits<float>::quiet_NaN();
        assert(renderer.draw(state,D3DPT_TRIANGLELIST,2,vertices,sizeof vertices,sizeof(Vtx))==VK_ERROR_FEATURE_NOT_PRESENT);
        vertices[0].x=0;assert(state.set_render(D3DRS_ZENABLE,1)==D3D_OK);
        assert(renderer.draw(state,D3DPT_TRIANGLELIST,2,vertices,sizeof vertices,sizeof(Vtx))==VK_ERROR_FEATURE_NOT_PRESENT);
        assert(state.set_render(D3DRS_ZENABLE,0)==D3D_OK);assert(renderer.stats().draws==before);
        Oracle oracle(target.extent.width,target.extent.height);
        auto color=rgba(0x80c86432),diffuse=rgba(0xc08040ff);for(unsigned i=0;i<4;++i)color[i]*=diffuse[i];
        issue(renderer,state,2,3,18,17,0xc08040ff);oracle.quad(2,3,18,17,color);
        assert(state.set_texture(0,green)==D3D_OK);issue(renderer,state,11,8,30,22,0xffffffff);oracle.quad(11,8,30,22,rgba(0xff20c040));
        assert(state.set_texture(0,nullptr)==D3D_OK);assert(state.set_render(D3DRS_ALPHABLENDENABLE,0)==D3D_OK);
        assert(state.set_render(D3DRS_COLORWRITEENABLE,5)==D3D_OK);issue(renderer,state,22,2,36,12,0xffe040c0);oracle.quad(22,2,36,12,rgba(0xffe040c0),false,5);
        assert(state.set_render(D3DRS_COLORWRITEENABLE,15)==D3D_OK);assert(state.set_render(D3DRS_SCISSORTESTENABLE,1)==D3D_OK);
        RECT scissor{4,6,9,12};assert(state.set_scissor(&scissor)==D3D_OK);issue(renderer,state,0,0,40,28,0xffff00ff);oracle.quad(4,6,9,12,rgba(0xffff00ff),false);
        assert(state.set_render(D3DRS_SCISSORTESTENABLE,0)==D3D_OK);D3DVIEWPORT9 vp{5,19,9,6,0,1};assert(state.set_viewport(&vp)==D3D_OK);
        issue(renderer,state,0,0,40,28,0xff00ffff);oracle.quad(5,19,14,25,rgba(0xff00ffff),false);
        vp={0,0,40,28,0,1};assert(state.set_viewport(&vp)==D3D_OK);assert(state.set_texture(0,red)==D3D_OK);
        assert(state.set_render(D3DRS_ALPHABLENDENABLE,1)==D3D_OK);
        assert(state.set_stage(0,D3DTSS_COLOROP,D3DTOP_SELECTARG1)==D3D_OK);
        assert(state.set_stage(0,D3DTSS_ALPHAOP,D3DTOP_SELECTARG2)==D3D_OK);
        issue(renderer,state,31,20,40,28,0x408040ff);auto selected=rgba(0x80c86432);selected[3]=64.f/255;oracle.quad(31,20,40,28,selected);
        assert(state.set_stage(0,D3DTSS_COLOROP,D3DTOP_SELECTARG2)==D3D_OK);
        assert(state.set_stage(0,D3DTSS_ALPHAOP,D3DTOP_MODULATE)==D3D_OK);
        issue(renderer,state,19,24,25,28,0xc08040ff);selected=rgba(0xc08040ff);selected[3]*=128.f/255;oracle.quad(19,24,25,28,selected);
        fault="FlushMappedMemoryRanges";assert(renderer.submit()==injected && !fault);
        fault="ResetFences";assert(renderer.submit()==injected && !fault);
        fault="QueueSubmit";assert(renderer.submit()==injected && !fault);assert(!renderer.stats().submitted);
        ok(renderer.submit());timeout_fences=true;assert(renderer.begin(0,target.framebuffer,target.extent)==VK_TIMEOUT);
        assert(renderer.retire(0)==VK_TIMEOUT);timeout_fences=false;ok(renderer.retire(0,10000000000ull));
        auto actual=target.pixels(read);oracle.compare(actual);final_pixels=actual;
        // Reject edits made after a draw was recorded, rather than rendering both draws with the last contents.
        touch_setup(state,red);vp={0,0,40,28,0,1};assert(state.set_viewport(&vp)==D3D_OK);
        ok(renderer.begin(1,target.framebuffer,target.extent));issue(renderer,state,0,0,5,5,0xffffffff);
        solid(red,0xff2030a0);assert(renderer.submit()==VK_NOT_READY);assert(renderer.cancel());oracle.compare(target.pixels(read));
        // Rebuilding the cancelled batch uploads and uses the new generation.
        ok(renderer.begin(1,target.framebuffer,target.extent));issue(renderer,state,0,0,5,5,0xffffffff);ok(renderer.submit());ok(renderer.retire(1,10000000000ull));
        oracle.quad(0,0,5,5,rgba(0xff2030a0));oracle.compare(target.pixels(read));
        // Warm both pipeline variants, then require constant explicit allocation/pipeline counts.
        auto allocations=renderer.stats().allocations,created=renderer.stats().created,pipelines=renderer.stats().pipelines;
        for(unsigned frame=0;frame<120;++frame) {
            ok(renderer.begin(frame%2,target.framebuffer,target.extent,10000000000ull));
            issue(renderer,state,0,0,5,5,0xffffffff);ok(renderer.submit());
            assert(renderer.stats().allocations==allocations && renderer.stats().created==created && renderer.stats().pipelines==pipelines);
        }
        ok(renderer.retire(0,10000000000ull));ok(renderer.retire(1,10000000000ull));oracle.compare(target.pixels(read));
        // Recorded descriptors and private images survive clearing the cache/public refs until the draw fence retires.
        ok(renderer.begin(0,target.framebuffer,target.extent));issue(renderer,state,0,0,5,5,0xffffffff);ok(renderer.submit());
        assert(state.set_texture(0,nullptr)==D3D_OK);red->Release();green->Release();ok(uploader.drain());bindings.clear();
        assert(cpu.stats().textures==1);ok(renderer.retire(0,10000000000ull));assert(!cpu.stats().textures);
        ok(renderer.begin(0,target.framebuffer,target.extent));issue(renderer,state,0,0,5,5,0xffffffff);
        fault="EndCommandBuffer";assert(renderer.submit()==injected && !fault);assert(renderer.cancel());
        // The descriptor/draw count is bounded independently of vertex capacity.
        ok(renderer.begin(0,target.framebuffer,target.extent));for(unsigned i=0;i<16;++i)issue(renderer,state,0,0,5,5,0xffffffff);
        quad_uv(vertices,0,0,5,5,0,0,1,1,0xffffffff);
        assert(renderer.draw(state,D3DPT_TRIANGLELIST,2,vertices,sizeof vertices,sizeof(Vtx))==VK_ERROR_INITIALIZATION_FAILED);assert(renderer.cancel());
        // Independent barycentric/perspective oracle; no triangle edges cross an integer sample centre.
        target.clear(read);Oracle perspective(target.extent.width,target.extent.height);
        assert(state.set_render(D3DRS_ALPHABLENDENABLE,0)==D3D_OK);
        Vtx triangle[]={{2.25f,2.25f,0,1,0xffff0000,0,0},{30.25f,3.25f,0,.5f,0xff00ff00,0,0},{7.125f,24.375f,0,2,0xff0000ff,0,0}};
        ok(renderer.begin(1,target.framebuffer,target.extent));
        ok(renderer.draw(state,D3DPT_TRIANGLELIST,1,triangle,sizeof triangle,sizeof(Vtx)));ok(renderer.submit());ok(renderer.retire(1,10000000000ull));
        perspective.triangle(triangle);perspective.compare(target.pixels(read));
        assert(renderer.close());
    }
    artwork_pixels=artwork_tests(d,read,dev,cpu,bindings,uploader);
    assert(uploader.close());bindings.clear();auto s=renderer.stats();assert(s.created==s.destroyed && s.submitted==s.retired && !s.unsafe);
    assert(!cpu.stats().bytes && dev.references==1);
    std::printf("UI draws=%llu submitted=%llu retired=%llu vertex_allocations=%llu pipelines=%llu created=%llu destroyed=%llu init_rollbacks=%u steady_frames=120\n",
        (unsigned long long)s.draws,(unsigned long long)s.submitted,(unsigned long long)s.retired,(unsigned long long)s.allocations,
        (unsigned long long)s.pipelines,(unsigned long long)s.created,(unsigned long long)s.destroyed,rollbacks);
    std::puts("UI production rasterization passed: touch vertices/setup, pixel alignment, descriptors, blending, viewport/scissor/masks, UP copy, dirty-batch rejection, OOM retry and fenced retirement");
    return final_pixels;
}
int main(int argc,char **argv) {
    std::setvbuf(stdout,nullptr,_IONBF,0);const char *driver=nullptr,*output=nullptr;
    for(int i=1;i<argc;++i) {
        if(!std::strcmp(argv[i],"--turnip")) { assert(i+1<argc);driver=argv[++i]; }
        else if(!std::strcmp(argv[i],"--ui-output")) { assert(i+1<argc);output=argv[++i]; }
        else assert(false);
    }
    Context context(driver);SamplerCheck read(context);auto pixels=ui_tests(context,read);
    if(output) {
        auto save=[](const std::string &path,const std::vector<uint8_t> &data,unsigned w,unsigned h) {
            std::ofstream file(path,std::ios::binary);file<<"P6\n"<<w<<" "<<h<<"\n255\n";
            for(size_t i=0;i<data.size();i+=4)file.write(reinterpret_cast<const char*>(data.data()+i),3);assert(file);
        };
        save(output,pixels,40,28);save(std::string(output)+".hud.ppm",artwork_pixels,160,64);
    }
    std::puts("Native Vulkan UI draw suite passed; standalone offscreen component, no native game/device or visible menu acceptance");
}
