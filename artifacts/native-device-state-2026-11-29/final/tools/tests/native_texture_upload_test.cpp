#include "renderers/native_vulkan/texture_upload.h"
#include "renderers/native_vulkan/texture_bindings.h"
#include <algorithm>
#include <atomic>
#include <cassert>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <dlfcn.h>
#include <fstream>
#include <string>
#include <vector>
#include "test-device.h"
#include "texture-sample.h"
#ifdef __ANDROID__
#include <adrenotools/driver.h>
#endif
using namespace native_d3d9;
static void ok(VkResult r) { if(r!=VK_SUCCESS) { std::fprintf(stderr,"Vulkan result=%d\n",r); std::abort(); } }
#define TEST_API(X) X(DestroyInstance) X(EnumeratePhysicalDevices) X(GetPhysicalDeviceQueueFamilyProperties) \
 X(CreateDevice) X(GetDeviceProcAddr) X(GetPhysicalDeviceProperties2)
#define CHECK_API(X) X(DestroyDevice) X(GetDeviceQueue) X(CreateSampler) X(DestroySampler) \
 X(CreateShaderModule) X(DestroyShaderModule) X(CreateDescriptorSetLayout) X(DestroyDescriptorSetLayout) \
 X(CreateDescriptorPool) X(DestroyDescriptorPool) X(AllocateDescriptorSets) X(UpdateDescriptorSets) \
 X(CreatePipelineLayout) X(DestroyPipelineLayout) X(CreateComputePipelines) X(DestroyPipeline) \
 X(CmdBindPipeline) X(CmdBindDescriptorSets) X(CmdPushConstants) X(CmdDispatch) \
 X(InvalidateMappedMemoryRanges) X(CmdCopyImageToBuffer)
struct Context {
    VkInstance instance{}; UploadDevice api;
#define FIELD(n) PFN_vk##n n{};
    TEST_API(FIELD) CHECK_API(FIELD)
#undef FIELD
    explicit Context(const char *driver_dir) {
        void *lib=nullptr;
#ifdef __ANDROID__
        lib=driver_dir?adrenotools_open_libvulkan(RTLD_NOW|RTLD_LOCAL,ADRENOTOOLS_DRIVER_CUSTOM,nullptr,
            driver_dir,driver_dir,"libvulkan_freedreno.so",nullptr,nullptr):dlopen("libvulkan.so",RTLD_NOW|RTLD_LOCAL);
#else
        assert(!driver_dir); lib=dlopen("libvulkan.so.1",RTLD_NOW|RTLD_LOCAL);
#endif
        if(!lib) { std::fprintf(stderr,"Loader: %s\n",dlerror()); std::abort(); }
        auto proc=reinterpret_cast<PFN_vkGetInstanceProcAddr>(dlsym(lib,"vkGetInstanceProcAddr")); assert(proc);
        auto create=reinterpret_cast<PFN_vkCreateInstance>(proc(nullptr,"vkCreateInstance")); assert(create);
        VkApplicationInfo app{VK_STRUCTURE_TYPE_APPLICATION_INFO}; app.apiVersion=VK_API_VERSION_1_1;
        app.pApplicationName="L4D2 native texture upload tests";
        VkInstanceCreateInfo ci{VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO}; ci.pApplicationInfo=&app;
        ok(create(&ci,nullptr,&instance));
#define LOAD(n) n=reinterpret_cast<PFN_vk##n>(proc(instance,"vk" #n)); assert(n);
        TEST_API(LOAD)
#undef LOAD
#define LOAD(n) api.n=reinterpret_cast<PFN_vk##n>(proc(instance,"vk" #n)); assert(api.n);
        UPLOAD_INSTANCE_API(LOAD)
#undef LOAD
        uint32_t count=16; VkPhysicalDevice devices[16]{}; ok(EnumeratePhysicalDevices(instance,&count,devices));
        for(uint32_t i=0;i<count && !api.physical;++i) {
            uint32_t n=0; GetPhysicalDeviceQueueFamilyProperties(devices[i],&n,nullptr);
            std::vector<VkQueueFamilyProperties> q(n); GetPhysicalDeviceQueueFamilyProperties(devices[i],&n,q.data());
            for(uint32_t f=0;f<n;++f)if(q[f].queueCount && (q[f].queueFlags&(VK_QUEUE_GRAPHICS_BIT|VK_QUEUE_COMPUTE_BIT))==(VK_QUEUE_GRAPHICS_BIT|VK_QUEUE_COMPUTE_BIT)) {
                api.physical=devices[i]; api.family=f; break;
            }
        }
        assert(api.physical);
        VkPhysicalDeviceProperties props{}; api.GetPhysicalDeviceProperties(api.physical,&props);
        assert(props.apiVersion>=VK_API_VERSION_1_1);
        uint32_t id=0;
        if(props.apiVersion>=VK_API_VERSION_1_2) {
            VkPhysicalDeviceDriverProperties driver{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DRIVER_PROPERTIES};
            VkPhysicalDeviceProperties2 p{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROPERTIES_2}; p.pNext=&driver;
            GetPhysicalDeviceProperties2(api.physical,&p); id=driver.driverID;
        }
        if(driver_dir)assert(id==VK_DRIVER_ID_MESA_TURNIP);
        else assert(id!=VK_DRIVER_ID_MESA_TURNIP);
        std::printf("GPU=%s api=%u.%u driver_id=%u requested=%s validation=off\n",props.deviceName,
            VK_VERSION_MAJOR(props.apiVersion),VK_VERSION_MINOR(props.apiVersion),id,driver_dir?"turnip":"system");
        float priority=1;
        VkDeviceQueueCreateInfo queue{VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO};
        queue.queueFamilyIndex=api.family; queue.queueCount=1; queue.pQueuePriorities=&priority;
        VkDeviceCreateInfo device{VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO}; device.queueCreateInfoCount=1; device.pQueueCreateInfos=&queue;
        ok(CreateDevice(api.physical,&device,nullptr,&api.device));
#define LOAD(n) api.n=reinterpret_cast<PFN_vk##n>(GetDeviceProcAddr(api.device,"vk" #n)); assert(api.n);
        UPLOAD_DEVICE_API(LOAD)
#undef LOAD
#define LOAD(n) n=reinterpret_cast<PFN_vk##n>(GetDeviceProcAddr(api.device,"vk" #n)); assert(n);
        CHECK_API(LOAD)
#undef LOAD
        GetDeviceQueue(api.device,api.family,0,&api.queue);
    }
    ~Context() { DestroyDevice(api.device,nullptr); DestroyInstance(instance,nullptr); }
};
struct SamplerCheck {
    Context &c;
    VkBuffer buffer{}; VkDeviceMemory memory{}; uint8_t *mapped{}; bool coherent=false;
    VkSampler sampler{}; VkShaderModule module{}; VkDescriptorSetLayout set_layout{};
    VkDescriptorPool descriptor_pool{}; VkDescriptorSet set{}; VkPipelineLayout layout{}; VkPipeline pipeline{};
    VkCommandPool pool{}; VkCommandBuffer command{}; VkFence fence{};
    explicit SamplerCheck(Context &context):c(context) {
        auto &a=c.api;
        VkBufferCreateInfo b{VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO}; b.size=16*1024*1024;
        b.usage=VK_BUFFER_USAGE_STORAGE_BUFFER_BIT|VK_BUFFER_USAGE_TRANSFER_DST_BIT; b.sharingMode=VK_SHARING_MODE_EXCLUSIVE;
        ok(a.CreateBuffer(a.device,&b,nullptr,&buffer));
        VkMemoryRequirements req{}; a.GetBufferMemoryRequirements(a.device,buffer,&req);
        VkPhysicalDeviceMemoryProperties mem{}; a.GetPhysicalDeviceMemoryProperties(a.physical,&mem);
        uint32_t type=UINT32_MAX;
        for(unsigned attempt=0;attempt<2 && type==UINT32_MAX;++attempt)for(uint32_t i=0;i<mem.memoryTypeCount;++i)
            if((req.memoryTypeBits&(1u<<i)) && (mem.memoryTypes[i].propertyFlags&VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT)
                && (attempt || (mem.memoryTypes[i].propertyFlags&VK_MEMORY_PROPERTY_HOST_COHERENT_BIT))) { type=i;break; }
        assert(type!=UINT32_MAX); coherent=mem.memoryTypes[type].propertyFlags&VK_MEMORY_PROPERTY_HOST_COHERENT_BIT;
        VkMemoryAllocateInfo alloc{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO}; alloc.allocationSize=req.size; alloc.memoryTypeIndex=type;
        ok(a.AllocateMemory(a.device,&alloc,nullptr,&memory)); ok(a.BindBufferMemory(a.device,buffer,memory,0));
        ok(a.MapMemory(a.device,memory,0,VK_WHOLE_SIZE,0,reinterpret_cast<void**>(&mapped)));
        VkSamplerCreateInfo si{VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO}; si.magFilter=si.minFilter=VK_FILTER_NEAREST;
        si.mipmapMode=VK_SAMPLER_MIPMAP_MODE_NEAREST; si.maxLod=16;
        si.addressModeU=si.addressModeV=si.addressModeW=VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE;
        ok(c.CreateSampler(a.device,&si,nullptr,&sampler));
        VkShaderModuleCreateInfo mi{VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO}; mi.codeSize=sizeof(sample_spirv); mi.pCode=sample_spirv;
        ok(c.CreateShaderModule(a.device,&mi,nullptr,&module));
        VkDescriptorSetLayoutBinding bindings[]={{0,VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER,1,VK_SHADER_STAGE_COMPUTE_BIT,nullptr},
            {1,VK_DESCRIPTOR_TYPE_STORAGE_BUFFER,1,VK_SHADER_STAGE_COMPUTE_BIT,nullptr}};
        VkDescriptorSetLayoutCreateInfo li{VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO}; li.bindingCount=2; li.pBindings=bindings;
        ok(c.CreateDescriptorSetLayout(a.device,&li,nullptr,&set_layout));
        VkDescriptorPoolSize sizes[]={{VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER,1},{VK_DESCRIPTOR_TYPE_STORAGE_BUFFER,1}};
        VkDescriptorPoolCreateInfo pi{VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO}; pi.maxSets=1; pi.poolSizeCount=2;pi.pPoolSizes=sizes;
        ok(c.CreateDescriptorPool(a.device,&pi,nullptr,&descriptor_pool));
        VkDescriptorSetAllocateInfo di{VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO}; di.descriptorPool=descriptor_pool;
        di.descriptorSetCount=1; di.pSetLayouts=&set_layout; ok(c.AllocateDescriptorSets(a.device,&di,&set));
        VkPushConstantRange push{VK_SHADER_STAGE_COMPUTE_BIT,0,16};
        VkPipelineLayoutCreateInfo pl{VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO}; pl.setLayoutCount=1; pl.pSetLayouts=&set_layout;
        pl.pushConstantRangeCount=1;pl.pPushConstantRanges=&push; ok(c.CreatePipelineLayout(a.device,&pl,nullptr,&layout));
        VkComputePipelineCreateInfo ci{VK_STRUCTURE_TYPE_COMPUTE_PIPELINE_CREATE_INFO}; ci.layout=layout;
        ci.stage={VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO}; ci.stage.stage=VK_SHADER_STAGE_COMPUTE_BIT;
        ci.stage.module=module;ci.stage.pName="main";ok(c.CreateComputePipelines(a.device,VK_NULL_HANDLE,1,&ci,nullptr,&pipeline));
        VkCommandPoolCreateInfo cp{VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO};cp.queueFamilyIndex=a.family;
        ok(a.CreateCommandPool(a.device,&cp,nullptr,&pool));
        VkCommandBufferAllocateInfo ca{VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO};ca.commandPool=pool;
        ca.commandBufferCount=1;ca.level=VK_COMMAND_BUFFER_LEVEL_PRIMARY;ok(a.AllocateCommandBuffers(a.device,&ca,&command));
        VkFenceCreateInfo fi{VK_STRUCTURE_TYPE_FENCE_CREATE_INFO};ok(a.CreateFence(a.device,&fi,nullptr,&fence));
    }
    void begin() {
        auto &a=c.api;ok(a.ResetCommandPool(a.device,pool,0));ok(a.ResetFences(a.device,1,&fence));
        VkCommandBufferBeginInfo bi{VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO};bi.flags=VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
        ok(a.BeginCommandBuffer(command,&bi));
    }
    void end(VkAccessFlags access,VkPipelineStageFlags stage) {
        auto &a=c.api;
        VkBufferMemoryBarrier b{VK_STRUCTURE_TYPE_BUFFER_MEMORY_BARRIER};b.srcAccessMask=access;b.dstAccessMask=VK_ACCESS_HOST_READ_BIT;
        b.srcQueueFamilyIndex=b.dstQueueFamilyIndex=VK_QUEUE_FAMILY_IGNORED;b.buffer=buffer;b.size=VK_WHOLE_SIZE;
        a.CmdPipelineBarrier(command,stage,VK_PIPELINE_STAGE_HOST_BIT,0,0,nullptr,1,&b,0,nullptr);
        ok(a.EndCommandBuffer(command));VkSubmitInfo si{VK_STRUCTURE_TYPE_SUBMIT_INFO};si.commandBufferCount=1;si.pCommandBuffers=&command;
        ok(a.QueueSubmit(a.queue,1,&si,fence));ok(a.WaitForFences(a.device,1,&fence,VK_TRUE,10000000000ull));
        if(!coherent) { VkMappedMemoryRange range{VK_STRUCTURE_TYPE_MAPPED_MEMORY_RANGE};range.memory=memory;range.size=VK_WHOLE_SIZE;
            ok(c.InvalidateMappedMemoryRanges(a.device,1,&range)); }
    }
    void raw(const std::shared_ptr<UploadedTexture> &image,UINT level,const TextureUpload &expected) {
        begin();auto &a=c.api;
        VkImageMemoryBarrier b{VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER};b.srcAccessMask=VK_ACCESS_SHADER_READ_BIT;b.dstAccessMask=VK_ACCESS_TRANSFER_READ_BIT;
        b.oldLayout=VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;b.newLayout=VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL;
        b.srcQueueFamilyIndex=b.dstQueueFamilyIndex=VK_QUEUE_FAMILY_IGNORED;b.image=image->image();b.subresourceRange={VK_IMAGE_ASPECT_COLOR_BIT,level,1,0,1};
        a.CmdPipelineBarrier(command,VK_PIPELINE_STAGE_ALL_COMMANDS_BIT,VK_PIPELINE_STAGE_TRANSFER_BIT,0,0,nullptr,0,nullptr,1,&b);
        VkBufferImageCopy copy{};copy.imageSubresource={VK_IMAGE_ASPECT_COLOR_BIT,level,0,1};copy.imageExtent={expected.desc.Width,expected.desc.Height,1};
        c.CmdCopyImageToBuffer(command,image->image(),VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,buffer,1,&copy);
        b.srcAccessMask=VK_ACCESS_TRANSFER_READ_BIT;b.dstAccessMask=VK_ACCESS_SHADER_READ_BIT;
        std::swap(b.oldLayout,b.newLayout);
        a.CmdPipelineBarrier(command,VK_PIPELINE_STAGE_TRANSFER_BIT,VK_PIPELINE_STAGE_ALL_COMMANDS_BIT,0,0,nullptr,0,nullptr,1,&b);
        end(VK_ACCESS_TRANSFER_WRITE_BIT,VK_PIPELINE_STAGE_TRANSFER_BIT);
        assert(!std::memcmp(mapped,expected.bytes.data(),expected.bytes.size()));
    }
    void sample_into(VkDescriptorImageInfo ii,UINT width,UINT height,UINT level=0,UINT mode=0) {
        auto &a=c.api;
        VkDescriptorBufferInfo bi{buffer,0,VK_WHOLE_SIZE};
        VkWriteDescriptorSet writes[2]{};
        for(unsigned i=0;i<2;++i) { writes[i]={VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET};writes[i].dstSet=set;writes[i].dstBinding=i;writes[i].descriptorCount=1; }
        writes[0].descriptorType=VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER;writes[0].pImageInfo=&ii;
        writes[1].descriptorType=VK_DESCRIPTOR_TYPE_STORAGE_BUFFER;writes[1].pBufferInfo=&bi;c.UpdateDescriptorSets(a.device,2,writes,0,nullptr);
        begin();c.CmdBindPipeline(command,VK_PIPELINE_BIND_POINT_COMPUTE,pipeline);c.CmdBindDescriptorSets(command,VK_PIPELINE_BIND_POINT_COMPUTE,layout,0,1,&set,0,nullptr);
        uint32_t push[]={width,height,level,mode};c.CmdPushConstants(command,layout,VK_SHADER_STAGE_COMPUTE_BIT,0,16,push);
        c.CmdDispatch(command,(width+7)/8,(height+7)/8,1);end(VK_ACCESS_SHADER_WRITE_BIT,VK_PIPELINE_STAGE_COMPUTE_SHADER_BIT);
    }
    float sample(const std::shared_ptr<UploadedTexture> &image,UINT level,const TextureUpload &expected,bool srgb,
        const VkDescriptorImageInfo *binding=nullptr) {
        assert(image->ready());
        VkDescriptorImageInfo ii=binding?*binding:VkDescriptorImageInfo{sampler,image->view(),VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL};
        sample_into(ii,expected.desc.Width,expected.desc.Height,level);
        const auto *actual=reinterpret_cast<const float*>(mapped);float maximum=0,expanded_error=0;
        const auto format=expected.desc.Format;UINT bpp=upload_format(format,false).bytes;
        for(size_t i=0;i<size_t(expected.desc.Width)*expected.desc.Height;++i) {
            const uint8_t *p=expected.bytes.data()+i*bpp;float value[4]={0,0,0,1};uint16_t u=0;if(bpp==2)std::memcpy(&u,p,2);
            switch(format) {
            case D3DFMT_L8:value[0]=value[1]=value[2]=p[0]/255.f;break;
            case D3DFMT_A8:value[0]=value[1]=value[2]=1;value[3]=p[0]/255.f;break;
            case D3DFMT_A8L8:value[0]=value[1]=value[2]=p[0]/255.f;value[3]=p[1]/255.f;break;
            case D3DFMT_L16:value[0]=value[1]=value[2]=u/65535.f;break;
            case D3DFMT_R5G6B5:value[0]=((u>>11)&31)/31.f;value[1]=((u>>5)&63)/63.f;value[2]=(u&31)/31.f;break;
            case D3DFMT_A8R8G8B8:case D3DFMT_X8R8G8B8:value[0]=p[2]/255.f;value[1]=p[1]/255.f;value[2]=p[0]/255.f;value[3]=format==D3DFMT_X8R8G8B8?1:p[3]/255.f;break;
            case D3DFMT_A8B8G8R8:case D3DFMT_X8B8G8R8:for(unsigned b=0;b<4;++b)value[b]=p[b]/255.f;if(format==D3DFMT_X8B8G8R8)value[3]=1;break;
            default:assert(false);
            }
            for(unsigned b=0;b<4;++b) {
                if(srgb && b<3)value[b]=value[b]<=0.04045f?value[b]/12.92f:std::pow((value[b]+0.055f)/1.055f,2.4f);
                if(format==D3DFMT_R5G6B5) {
                    unsigned v=b==0?(u>>11)&31:b==1?(u>>5)&63:u&31;
                    float expanded=b==3?1.f:float(b==1?((v<<2)|(v>>4)):((v<<3)|(v>>2)))/255.f;
                    expanded_error=std::max(expanded_error,std::fabs(actual[i*4+b]-expanded));
                }
                assert(std::isfinite(actual[i*4+b]));maximum=std::max(maximum,std::fabs(actual[i*4+b]-value[b]));
            }
        }
        // Packed-565 hardware can expose either direct normalization or exact
        // bit replication to 8-bit channels. Identify these discrete profiles;
        // do not widen the tolerance for other formats or claim strict numeric
        // conformance from this profile-equivalence check.
        if(format==D3DFMT_R5G6B5) {
            std::printf("PACKED565 level=%u direct_error=%g expanded8_error=%g\n",level,maximum,expanded_error);
            maximum=std::min(maximum,expanded_error);
        }
        // Compatibility smoke bound for hardware sRGB decoding: one 8-bit
        // output step, not f32 arithmetic precision. Full DXVK image parity
        // remains a later gate; exact raw bytes are always required separately.
        if(maximum>(srgb?1.f/255.f+.00002f:.00002f)) { std::fprintf(stderr,"sample format=%u level=%u srgb=%u max_error=%g\n",format,level,srgb,maximum);std::abort(); }
        return maximum;
    }
    ~SamplerCheck() {
        auto &a=c.api;a.DestroyFence(a.device,fence,nullptr);a.DestroyCommandPool(a.device,pool,nullptr);
        c.DestroyPipeline(a.device,pipeline,nullptr);c.DestroyPipelineLayout(a.device,layout,nullptr);c.DestroyDescriptorPool(a.device,descriptor_pool,nullptr);
        c.DestroyDescriptorSetLayout(a.device,set_layout,nullptr);c.DestroyShaderModule(a.device,module,nullptr);c.DestroySampler(a.device,sampler,nullptr);
        a.UnmapMemory(a.device,memory);a.DestroyBuffer(a.device,buffer,nullptr);a.FreeMemory(a.device,memory,nullptr);
    }
};
static IDirect3DTexture9 *texture(TextureResources &r,UINT w,UINT h,UINT levels,D3DFORMAT format,D3DPOOL pool=D3DPOOL_MANAGED) {
    IDirect3DTexture9 *t=nullptr;assert(r.create(w,h,levels,0,format,pool,&t)==D3D_OK);return t;
}
static TextureUpload snapshot(TextureResources &r,IDirect3DTexture9 *t,UINT level=0) {
    TextureUpload out;assert(r.snapshot(t,level,0,&out)==D3D_OK);return out;
}
static void pattern(IDirect3DTexture9 *t,UINT level,unsigned seed,const RECT *rect=nullptr) {
    D3DSURFACE_DESC d{};assert(t->GetLevelDesc(level,&d)==D3D_OK);UINT bpp=upload_format(d.Format,false).bytes;
    D3DLOCKED_RECT lock{};assert(t->LockRect(level,&lock,rect,0)==D3D_OK);
    UINT w=rect?rect->right-rect->left:d.Width,h=rect?rect->bottom-rect->top:d.Height;
    for(UINT y=0;y<h;++y)for(UINT x=0;x<w*bpp;++x)static_cast<uint8_t*>(lock.pBits)[size_t(y)*lock.Pitch+x]=(x*17+y*31+seed*13)&255;
    assert(t->UnlockRect(level)==D3D_OK);
}
static void format_tests(Context &c,SamplerCheck &check) {
    TestDevice dev;TextureResources cpu(&dev);TextureUploader uploader(c.api);ok(uploader.initialize());
    const D3DFORMAT formats[]={D3DFMT_L8,D3DFMT_A8,D3DFMT_A8L8,D3DFMT_L16,D3DFMT_R5G6B5,D3DFMT_A8R8G8B8,D3DFMT_X8R8G8B8,D3DFMT_A8B8G8R8,D3DFMT_X8B8G8R8};
    unsigned cases=0;float maximum=0,srgb_maximum=0;
    for(auto format:formats)for(unsigned srgb=0;srgb<(upload_format(format,true).bytes?2u:1u);++srgb) {
        auto *t=texture(cpu,13,9,0,format);for(UINT l=0;l<t->GetLevelCount();++l)pattern(t,l,l+4);
        std::shared_ptr<UploadedTexture> image;ok(uploader.create(cpu,t,srgb,&image));ok(uploader.upload(cpu,image,10000000000ull));
        assert(image->ready());
        for(UINT l=0;l<t->GetLevelCount();++l) { auto data=snapshot(cpu,t,l);check.raw(image,l,data);float e=check.sample(image,l,data,srgb);(srgb?srgb_maximum:maximum)=std::max(srgb?srgb_maximum:maximum,e); }
        auto allocations=uploader.stats().allocations;auto copied=uploader.stats().copied_bytes;
        RECT r{3,2,8,6};pattern(t,0,19,&r);ok(uploader.upload(cpu,image,10000000000ull));
        assert(uploader.stats().allocations==allocations && uploader.stats().copied_bytes-copied==20*upload_format(format,false).bytes);
        auto data=snapshot(cpu,t);check.raw(image,0,data);check.sample(image,0,data,srgb);
        auto before=uploader.stats().submitted;ok(uploader.upload(cpu,image));assert(before==uploader.stats().submitted);
        // Reset/recreate must upload every mip again, independent of old GPU generations.
        ok(uploader.drain());image.reset();ok(uploader.create(cpu,t,srgb,&image));ok(uploader.upload(cpu,image,10000000000ull));
        for(UINT l=0;l<t->GetLevelCount();++l)check.raw(image,l,snapshot(cpu,t,l));
        ok(uploader.drain());image.reset();t->Release();++cases;
    }
    assert(uploader.close());auto s=uploader.stats();assert(s.created==s.destroyed && !s.bytes && s.submitted==s.retired && !s.unsafe);
    assert(!cpu.stats().bytes && dev.references==1);
    std::printf("FORMATS cases=%u raw_exact=1 normalized_max=%g srgb_max=%g submits=%llu retired=%llu live=%llu bytes=%llu\n",cases,maximum,srgb_maximum,
        (unsigned long long)s.submitted,(unsigned long long)s.retired,(unsigned long long)(s.created-s.destroyed),(unsigned long long)s.bytes);
}

// Fault seams return an error before calling the real driver. These are not
// actual device faults; all other commands use the actual production dispatch.
static UploadDevice real_api;
static const char *fault=nullptr;
static bool timeout_fences=false,force_flush=false,unsupported_format=false;
static int fail_view_after=-1;
static bool no_mutable_format=false;
static VkResult injected=VK_ERROR_OUT_OF_HOST_MEMORY;
static bool hit(const char *name) { if(fault && !std::strcmp(fault,name)) { fault=nullptr;return true; }return false; }
#define WRAP(n,params,args) static VkResult VKAPI_CALL test_##n params { if(hit(#n))return injected;return real_api.n args; }
WRAP(CreateBuffer,(VkDevice d,const VkBufferCreateInfo *i,const VkAllocationCallbacks *a,VkBuffer *o),(d,i,a,o))
WRAP(AllocateMemory,(VkDevice d,const VkMemoryAllocateInfo *i,const VkAllocationCallbacks *a,VkDeviceMemory *o),(d,i,a,o))
WRAP(BindBufferMemory,(VkDevice d,VkBuffer b,VkDeviceMemory m,VkDeviceSize s),(d,b,m,s))
WRAP(MapMemory,(VkDevice d,VkDeviceMemory m,VkDeviceSize s,VkDeviceSize z,VkMemoryMapFlags f,void **o),(d,m,s,z,f,o))
WRAP(CreateCommandPool,(VkDevice d,const VkCommandPoolCreateInfo *i,const VkAllocationCallbacks *a,VkCommandPool *o),(d,i,a,o))
WRAP(AllocateCommandBuffers,(VkDevice d,const VkCommandBufferAllocateInfo *i,VkCommandBuffer *o),(d,i,o))
WRAP(CreateFence,(VkDevice d,const VkFenceCreateInfo *i,const VkAllocationCallbacks *a,VkFence *o),(d,i,a,o))
WRAP(CreateImage,(VkDevice d,const VkImageCreateInfo *i,const VkAllocationCallbacks *a,VkImage *o),(d,i,a,o))
WRAP(BindImageMemory,(VkDevice d,VkImage b,VkDeviceMemory m,VkDeviceSize s),(d,b,m,s))
WRAP(ResetCommandPool,(VkDevice d,VkCommandPool p,VkCommandPoolResetFlags f),(d,p,f))
WRAP(BeginCommandBuffer,(VkCommandBuffer b,const VkCommandBufferBeginInfo *i),(b,i))
WRAP(EndCommandBuffer,(VkCommandBuffer b),(b))
WRAP(ResetFences,(VkDevice d,uint32_t n,const VkFence *f),(d,n,f))
WRAP(QueueSubmit,(VkQueue q,uint32_t n,const VkSubmitInfo *i,VkFence f),(q,n,i,f))
WRAP(FlushMappedMemoryRanges,(VkDevice d,uint32_t n,const VkMappedMemoryRange *r),(d,n,r))
#undef WRAP
static VkResult VKAPI_CALL test_CreateImageView(VkDevice d,const VkImageViewCreateInfo *i,const VkAllocationCallbacks *a,VkImageView *out) {
    if(fail_view_after==0) { fail_view_after=-1;*out=reinterpret_cast<VkImageView>(uintptr_t(0xdead));return injected; }
    if(fail_view_after>0)--fail_view_after;
    if(hit("CreateImageView"))return injected;
    return real_api.CreateImageView(d,i,a,out);
}
static VkResult VKAPI_CALL test_image_properties(VkPhysicalDevice d,VkFormat f,VkImageType t,VkImageTiling tiling,VkImageUsageFlags usage,VkImageCreateFlags flags,VkImageFormatProperties *out) {
    if(no_mutable_format && (flags&VK_IMAGE_CREATE_MUTABLE_FORMAT_BIT))return VK_ERROR_FORMAT_NOT_SUPPORTED;
    return real_api.GetPhysicalDeviceImageFormatProperties(d,f,t,tiling,usage,flags,out);
}
static VkResult VKAPI_CALL test_wait(VkDevice d,uint32_t n,const VkFence *f,VkBool32 all,uint64_t t) {
    return timeout_fences?VK_TIMEOUT:real_api.WaitForFences(d,n,f,all,t);
}
static void VKAPI_CALL test_memory(VkPhysicalDevice d,VkPhysicalDeviceMemoryProperties *p) {
    real_api.GetPhysicalDeviceMemoryProperties(d,p);
    if(force_flush)for(UINT i=0;i<p->memoryTypeCount;++i)p->memoryTypes[i].propertyFlags&=~VK_MEMORY_PROPERTY_HOST_COHERENT_BIT;
}
static void VKAPI_CALL test_format(VkPhysicalDevice d,VkFormat f,VkFormatProperties *p) {
    real_api.GetPhysicalDeviceFormatProperties(d,f,p);if(unsupported_format)p->optimalTilingFeatures=0;
}
static UploadDevice wrapped(UploadDevice api) {
    real_api=api;
#define SET(n) api.n=test_##n;
    SET(CreateBuffer) SET(AllocateMemory) SET(BindBufferMemory) SET(MapMemory) SET(CreateCommandPool) SET(AllocateCommandBuffers) SET(CreateFence)
    SET(CreateImage) SET(BindImageMemory) SET(CreateImageView) SET(ResetCommandPool) SET(BeginCommandBuffer) SET(EndCommandBuffer) SET(ResetFences) SET(QueueSubmit) SET(FlushMappedMemoryRanges)
#undef SET
    api.WaitForFences=test_wait;api.GetPhysicalDeviceMemoryProperties=test_memory;api.GetPhysicalDeviceFormatProperties=test_format;return api;
}
static void failure_tests(Context &c,SamplerCheck &check) {
    auto api=wrapped(c.api);TestDevice dev;TextureResources cpu(&dev);
    for(const char *name:{"CreateBuffer","AllocateMemory","BindBufferMemory","MapMemory","CreateCommandPool","AllocateCommandBuffers","CreateFence"}) {
        TextureUploader q(api,4096);fault=name;assert(q.initialize()==injected && !fault);
        assert(q.stats().created==q.stats().destroyed && !q.stats().bytes);ok(q.initialize());assert(q.close());
    }
    auto *t=texture(cpu,13,9,0,D3DFMT_L8);for(UINT l=0;l<t->GetLevelCount();++l)pattern(t,l,l);
    TextureUploader q(api,4096);ok(q.initialize());auto baseline=q.stats();std::shared_ptr<UploadedTexture> image;
    for(const char *name:{"CreateImage","AllocateMemory","BindImageMemory","CreateImageView"}) {
        fault=name;assert(q.create(cpu,t,false,&image)==injected && !image && !fault);
        assert(q.stats().bytes==baseline.bytes && q.stats().created-q.stats().destroyed==baseline.created-baseline.destroyed);
    }
    unsupported_format=true;assert(q.create(cpu,t,false,&image)==VK_ERROR_FORMAT_NOT_SUPPORTED && !image);unsupported_format=false;
    ok(q.create(cpu,t,false,&image));ok(q.upload(cpu,image,10000000000ull));
    for(const char *name:{"ResetCommandPool","BeginCommandBuffer","EndCommandBuffer","ResetFences","QueueSubmit"}) {
        pattern(t,0,27);auto generation=image->generation(0);auto submissions=q.stats().submitted;
        fault=name;assert(q.upload(cpu,image,10000000000ull)==injected && !fault);
        assert(image->generation(0)==generation && q.stats().submitted==submissions);
        ok(q.upload(cpu,image,10000000000ull));check.raw(image,0,snapshot(cpu,t));
    }
    pattern(t,0,31);ok(q.upload(cpu,image,10000000000ull));pattern(t,0,32);ok(q.upload(cpu,image,10000000000ull));
    timeout_fences=true;
    // Current image can be rebound without touching a busy staging slot.
    ok(q.upload(cpu,image));pattern(t,0,33);auto generation=image->generation(0);
    assert(q.upload(cpu,image)==VK_TIMEOUT && image->generation(0)==generation && !q.close(0));
    timeout_fences=false;ok(q.upload(cpu,image,10000000000ull));check.raw(image,0,snapshot(cpu,t));ok(q.drain());
    // Last external owner may disappear while a queued slot retains the image.
    pattern(t,0,34);ok(q.upload(cpu,image,10000000000ull));std::weak_ptr<UploadedTexture> weak=image;image.reset();assert(!weak.expired());
    ok(q.drain());assert(weak.expired());assert(q.close());assert(q.stats().created==q.stats().destroyed && !q.stats().bytes);
    // Coherent hardware allocation, deliberately forced flush dispatch for path
    // control only. This is not real non-coherent cache visibility acceptance.
    force_flush=true;TextureUploader flushing(api,4096);ok(flushing.initialize());ok(flushing.create(cpu,t,false,&image));
    fault="FlushMappedMemoryRanges";assert(flushing.upload(cpu,image)==injected && !fault && !image->ready());
    ok(flushing.upload(cpu,image,10000000000ull));check.raw(image,0,snapshot(cpu,t));ok(flushing.drain());image.reset();assert(flushing.close());force_flush=false;
    // Exhaustion cannot acknowledge an unsubmitted mip or overrun staging.
    TextureUploader small(api,3);ok(small.initialize());ok(small.create(cpu,t,false,&image));
    assert(small.upload(cpu,image)==VK_ERROR_OUT_OF_POOL_MEMORY && !image->ready());image.reset();assert(small.close());
    t->Release();assert(!cpu.stats().bytes && dev.references==1);
    std::puts("FAULTS initialization/image rollback, capability rejection, recording/submit retry, forced flush retry, busy slots, timeout recovery, retained lifetime and staging bounds passed");
}
static PFN_vkCreateSampler actual_create_sampler;
static bool fail_sampler=false;
static VkResult VKAPI_CALL create_sampler_control(VkDevice device,const VkSamplerCreateInfo *info,const VkAllocationCallbacks *alloc,VkSampler *out) {
    if(fail_sampler) { fail_sampler=false;*out=reinterpret_cast<VkSampler>(uintptr_t(0xdead));return VK_ERROR_OUT_OF_HOST_MEMORY; }
    return actual_create_sampler(device,info,alloc,out);
}
static void expect_constant(SamplerCheck &check,const float expected[4],UINT count=4) {
    const auto *p=reinterpret_cast<const float*>(check.mapped);
    for(UINT i=0;i<count;++i)for(unsigned b=0;b<4;++b)assert(std::isfinite(p[i*4+b]) && std::fabs(p[i*4+b]-expected[b])<.00002f);
}
static void binding_tests(Context &c,SamplerCheck &check) {
    TestDevice dev;TextureResources cpu(&dev);TextureUploader q(c.api);ok(q.initialize());
    actual_create_sampler=c.CreateSampler;
    {
        auto *t=texture(cpu,4,4,1,D3DFMT_A8R8G8B8);auto controlled=wrapped(c.api);
        controlled.GetPhysicalDeviceImageFormatProperties=test_image_properties;
        TextureUploader limited(controlled,4096);ok(limited.initialize());std::shared_ptr<UploadedTexture> image;
        auto before=limited.stats();fail_view_after=1;
        assert(limited.create(cpu,t,false,&image)==injected && !image && fail_view_after==-1);
        assert(limited.stats().bytes==before.bytes && limited.stats().created-limited.stats().destroyed==before.created-before.destroyed);
        no_mutable_format=true;
        ok(limited.create(cpu,t,false,&image));assert(image->view(false) && !image->view(true));image.reset();
        assert(limited.create(cpu,t,true,&image)==VK_ERROR_FORMAT_NOT_SUPPORTED && !image);
        UiState ui(cpu,16,16);assert(ui.set_texture(0,t)==D3D_OK && ui.set_sampler(0,D3DSAMP_SRGBTEXTURE,1)==D3D_OK);
        TextureBindings fallback(cpu,limited,c.api,create_sampler_control,c.DestroySampler);
        ResolvedTexture packet;assert(fallback.resolve(ui,0,&packet)==VK_ERROR_FORMAT_NOT_SUPPORTED && packet.empty());
        fallback.clear();no_mutable_format=false;assert(limited.close());
        assert(limited.stats().created==limited.stats().destroyed && !limited.stats().bytes);t->Release();
    }
    {
        UiState ui(cpu,1600,720);TextureBindings bindings(cpu,q,c.api,create_sampler_control,c.DestroySampler);
        auto *t=texture(cpu,13,9,0,D3DFMT_A8R8G8B8);for(UINT l=0;l<t->GetLevelCount();++l)pattern(t,l,l+2);
        assert(ui.set_texture(0,t)==D3D_OK);auto data=snapshot(cpu,t);
        ResolvedTexture packet;ok(bindings.resolve(ui,0,&packet,10000000000ull));
        VkImage image=packet.image->image();auto linear=packet.image->view(false),srgb=packet.image->view(true);
        assert(linear && srgb && linear!=srgb && packet.image->srgb_available());
        auto allocations=q.stats().allocations,created=q.stats().created,samplers=bindings.stats().samplers_created;
        for(unsigned i=0;i<128;++i) {
            bool decode=i&1;assert(ui.set_sampler(0,D3DSAMP_SRGBTEXTURE,decode)==D3D_OK);
            ok(bindings.resolve(ui,0,&packet,10000000000ull));
            assert(packet.image->image()==image && packet.descriptor.imageView==(decode?srgb:linear));
            check.sample(packet.image,0,data,decode,&packet.descriptor);
        }
        assert(q.stats().allocations==allocations && q.stats().created==created && bindings.stats().samplers_created==samplers);
        // UI state and GPU caches do not retain public texture/device references.
        assert(t->Release()==0 && dev.references==1);assert(cpu.stats().textures==1);
        IDirect3DBaseTexture9 *returned=nullptr;assert(ui.get_texture(0,&returned)==D3D_OK && dev.references==2);
        assert(returned->Release()==0 && dev.references==1);
        // Failed new sampler creation neither publishes a different packet nor
        // acknowledges pending texture writes. Retrying uses the same image.
        pattern(ui.texture(0),0,66);auto submissions=q.stats().submitted;
        assert(ui.set_sampler(0,D3DSAMP_MINFILTER,D3DTEXF_LINEAR)==D3D_OK);
        VkSampler previous=packet.descriptor.sampler;
        fail_sampler=true;assert(bindings.resolve(ui,0,&packet)==VK_ERROR_OUT_OF_HOST_MEMORY && !fail_sampler);
        assert(packet.descriptor.sampler==previous && q.stats().submitted==submissions);
        ok(bindings.resolve(ui,0,&packet,10000000000ull));data=snapshot(cpu,ui.texture(0));
        check.sample(packet.image,0,data,true,&packet.descriptor);
        // Clearing caches cannot free an image/sampler still retained by a draw.
        ok(q.drain());std::weak_ptr<UploadedTexture> weak_image=packet.image;std::weak_ptr<BoundSampler> weak_sampler=packet.sampler;
        bindings.clear();assert(!weak_image.expired() && !weak_sampler.expired());
        check.sample(packet.image,0,data,true,&packet.descriptor);
        packet={};assert(weak_image.expired() && weak_sampler.expired());
        assert(ui.set_texture(0,nullptr)==D3D_OK);
        ok(bindings.resolve(ui,0,&packet));assert(packet.empty());
        assert(bindings.stats().samplers_created==bindings.stats().samplers_destroyed);
    }
    {
        UiState ui(cpu,16,16);TextureBindings bindings(cpu,q,c.api,create_sampler_control,c.DestroySampler,1);
        auto *a=texture(cpu,2,2,0,D3DFMT_A8R8G8B8),*b=texture(cpu,2,2,1,D3DFMT_A8R8G8B8);
        D3DLOCKED_RECT lock{};assert(a->LockRect(0,&lock,nullptr,0)==D3D_OK);
        const uint8_t texels[16]={0,0,255,255, 0,255,0,255, 255,0,0,255, 255,255,255,255};
        for(unsigned y=0;y<2;++y)std::memcpy(static_cast<uint8_t*>(lock.pBits)+y*lock.Pitch,texels+y*8,8);
        assert(a->UnlockRect(0)==D3D_OK);assert(a->LockRect(1,&lock,nullptr,0)==D3D_OK);
        const uint8_t mip[4]={153,102,51,204};std::memcpy(lock.pBits,mip,4);assert(a->UnlockRect(1)==D3D_OK);
        pattern(b,0,14);assert(ui.set_texture(0,a)==D3D_OK);ResolvedTexture packet;
        ok(bindings.resolve(ui,0,&packet,10000000000ull));ok(q.drain());
        auto initial_image=packet.image->image();
        assert(ui.set_texture(0,b)==D3D_OK);
        assert(bindings.resolve(ui,0,&packet)==VK_NOT_READY && packet.image->image()==initial_image);
        packet={};ok(bindings.resolve(ui,0,&packet,10000000000ull));ok(q.drain());packet={};
        assert(ui.set_texture(0,a)==D3D_OK);ok(bindings.resolve(ui,0,&packet,10000000000ull));ok(q.drain());
        auto previous=packet.descriptor.sampler;
        assert(ui.set_sampler(0,D3DSAMP_MINFILTER,D3DTEXF_LINEAR)==D3D_OK);
        assert(bindings.resolve(ui,0,&packet)==VK_NOT_READY && packet.descriptor.sampler==previous);
        packet={};ok(bindings.resolve(ui,0,&packet,10000000000ull));
        // From here, release a completed packet before requesting a new sampler
        // in the deliberately one-entry cache. Each actual sample waits a fence.
        auto resolve=[&] { packet={};ok(bindings.resolve(ui,0,&packet,10000000000ull)); };
        assert(ui.set_sampler(0,D3DSAMP_MAGFILTER,D3DTEXF_LINEAR)==D3D_OK);
        assert(ui.set_sampler(0,D3DSAMP_ADDRESSU,D3DTADDRESS_CLAMP)==D3D_OK && ui.set_sampler(0,D3DSAMP_ADDRESSV,D3DTADDRESS_CLAMP)==D3D_OK);resolve();
        check.sample_into(packet.descriptor,2,2,0,1);
        const float *sample=reinterpret_cast<const float*>(check.mapped);
        const float filtered[4]={.625f,.25f,.25f,1};
        for(unsigned i=0;i<4;++i)assert(std::fabs(sample[i]-filtered[i])<=1.f/255.f+.00002f);
        assert(ui.set_sampler(0,D3DSAMP_MINFILTER,D3DTEXF_POINT)==D3D_OK && ui.set_sampler(0,D3DSAMP_MAGFILTER,D3DTEXF_POINT)==D3D_OK);resolve();
        check.sample_into(packet.descriptor,2,2,0,2);const float blue[4]={0,0,1,1};expect_constant(check,blue);
        assert(ui.set_sampler(0,D3DSAMP_ADDRESSU,D3DTADDRESS_WRAP)==D3D_OK && ui.set_sampler(0,D3DSAMP_ADDRESSV,D3DTADDRESS_WRAP)==D3D_OK);resolve();
        check.sample_into(packet.descriptor,2,2,0,2);const float green[4]={0,1,0,1};expect_constant(check,green);
        assert(ui.set_sampler(0,D3DSAMP_ADDRESSU,D3DTADDRESS_MIRROR)==D3D_OK && ui.set_sampler(0,D3DSAMP_ADDRESSV,D3DTADDRESS_MIRROR)==D3D_OK);resolve();
        check.sample_into(packet.descriptor,2,2,0,2);expect_constant(check,blue);
        assert(ui.set_sampler(0,D3DSAMP_ADDRESSU,D3DTADDRESS_BORDER)==D3D_OK && ui.set_sampler(0,D3DSAMP_ADDRESSV,D3DTADDRESS_BORDER)==D3D_OK);
        for(DWORD colour:{0u,0xff000000u,0xffffffffu}) {
            assert(ui.set_sampler(0,D3DSAMP_BORDERCOLOR,colour)==D3D_OK);resolve();check.sample_into(packet.descriptor,2,2,0,2);
            float expected[4]={colour==0xffffffffu?1.f:0.f,colour==0xffffffffu?1.f:0.f,colour==0xffffffffu?1.f:0.f,colour?1.f:0.f};expect_constant(check,expected);
        }
        assert(ui.set_sampler(0,D3DSAMP_BORDERCOLOR,0xff123456)==D3D_OK);
        auto unchanged=packet.descriptor.sampler;assert(bindings.resolve(ui,0,&packet)==VK_ERROR_FEATURE_NOT_PRESENT && unchanged==packet.descriptor.sampler);
        assert(ui.set_sampler(0,D3DSAMP_ADDRESSU,D3DTADDRESS_CLAMP)==D3D_OK && ui.set_sampler(0,D3DSAMP_ADDRESSV,D3DTADDRESS_CLAMP)==D3D_OK);
        assert(ui.set_sampler(0,D3DSAMP_MAXMIPLEVEL,1)==D3D_OK);resolve();
        check.sample_into(packet.descriptor,2,2,0,1);const float mip_colour[4]={.2f,.4f,.6f,.8f};expect_constant(check,mip_colour);
        assert(ui.set_sampler(0,D3DSAMP_MAXMIPLEVEL,0)==D3D_OK);a->SetLOD(1);resolve();
        check.sample_into(packet.descriptor,2,2,0,1);expect_constant(check,mip_colour);a->SetLOD(0);
        packet={};bindings.clear();a->Release();b->Release();
        assert(ui.set_texture(0,nullptr)==D3D_OK);assert(bindings.stats().samplers_created==bindings.stats().samplers_destroyed);
    }
    ok(q.drain());assert(q.close());assert(q.stats().created==q.stats().destroyed && !q.stats().bytes && !q.stats().unsafe);
    assert(!cpu.stats().textures && dev.references==1);
    std::puts("BINDINGS paired linear/sRGB views, 128 allocation-stable switches, private ownership, second-view/sampler OOM rollback, missing mutable-view capability, cache pressure, draw-packet retention, nearest/linear/wrap/mirror/clamp/borders and mip/managed LOD passed");
}
static void movie_tests(Context &c,SamplerCheck &check,const char *path,UINT w,UINT h) {
    assert(w && h && !(w&1) && !(h&1));std::ifstream file(path,std::ios::binary);assert(file);
    TestDevice dev;TextureResources cpu(&dev);TextureUploader q(c.api);ok(q.initialize());
    IDirect3DTexture9 *src[3],*dst[3];std::shared_ptr<UploadedTexture> images[3];uint8_t *persist[3];UINT pitch[3];
    for(unsigned p=0;p<3;++p) {
        src[p]=texture(cpu,w>>(p!=0),h>>(p!=0),1,D3DFMT_L8,D3DPOOL_SYSTEMMEM);
        dst[p]=texture(cpu,w>>(p!=0),h>>(p!=0),1,D3DFMT_L8,D3DPOOL_DEFAULT);ok(q.create(cpu,dst[p],false,&images[p]));
        D3DLOCKED_RECT lock{};assert(src[p]->LockRect(0,&lock,nullptr,0)==D3D_OK);persist[p]=static_cast<uint8_t*>(lock.pBits);pitch[p]=lock.Pitch;assert(src[p]->UnlockRect(0)==D3D_OK);
    }
    auto allocations=q.stats().allocations;std::vector<uint8_t> frame(size_t(w)*h*3/2);unsigned frames=0;float maximum=0;
    uint64_t hash=14695981039346656037ull;
    while(file.read(reinterpret_cast<char*>(frame.data()),frame.size())) {
        size_t offset=0;
        for(unsigned p=0;p<3;++p) {
            const UINT pw=w>>(p!=0),ph=h>>(p!=0);
            for(UINT y=0;y<ph;++y)std::memcpy(persist[p]+size_t(y)*pitch[p],frame.data()+offset+size_t(y)*pw,pw);
            D3DLOCKED_RECT lock{};assert(src[p]->LockRect(0,&lock,nullptr,0)==D3D_OK && lock.pBits==persist[p]);assert(src[p]->UnlockRect(0)==D3D_OK);
            assert(cpu.update_texture(src[p],dst[p])==D3D_OK);ok(q.upload(cpu,images[p],10000000000ull));
            auto data=snapshot(cpu,dst[p]);assert(data.bytes.size()==size_t(pw)*ph && !std::memcmp(data.bytes.data(),frame.data()+offset,data.bytes.size()));
            check.raw(images[p],0,data);maximum=std::max(maximum,check.sample(images[p],0,data,false));
            for(auto b:data.bytes) { hash^=b;hash*=1099511628211ull; }offset+=data.bytes.size();
        }
        assert(q.stats().allocations==allocations);++frames;
    }
    assert(file.gcount()==0 && frames>1);ok(q.drain());
    for(unsigned p=0;p<3;++p) { images[p].reset();src[p]->Release();dst[p]->Release(); }
    assert(q.close());auto s=q.stats();assert(s.created==s.destroyed && !s.bytes && s.submitted==s.retired && !s.unsafe);
    assert(!cpu.stats().bytes && dev.references==1);
    std::printf("MOVIE frames=%u raw_exact=1 sample_max=%g hash=%016llx allocations=%llu submits=%llu retired=%llu copied_bytes=%llu live=%llu\n",frames,maximum,
        (unsigned long long)hash,(unsigned long long)allocations,(unsigned long long)s.submitted,(unsigned long long)s.retired,
        (unsigned long long)s.copied_bytes,(unsigned long long)(s.created-s.destroyed));
}
int main(int argc,char **argv) {
    std::setvbuf(stdout,nullptr,_IONBF,0);
    const char *driver=nullptr,*path=nullptr;UINT w=0,h=0;
    for(int i=1;i<argc;++i) {
        if(!std::strcmp(argv[i],"--turnip")) { assert(i+1<argc);driver=argv[++i]; }
        else if(!std::strcmp(argv[i],"--planes")) { assert(i+3<argc);path=argv[++i];w=std::strtoul(argv[++i],nullptr,10);h=std::strtoul(argv[++i],nullptr,10); }
        else assert(false);
    }
    Context context(driver);SamplerCheck check(context);format_tests(context,check);failure_tests(context,check);binding_tests(context,check);
    if(path)movie_tests(context,check,path,w,h);
    std::puts("Native Vulkan texture upload suite passed; no guest game or DXVK renderer executed");
    return 0;
}
