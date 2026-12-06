#include "renderers/native_vulkan/buffer_upload.h"
#include <atomic>
#include <cassert>
#include <cstdio>
#include <cstring>
#include <dlfcn.h>
#include <vector>
#include "test-device.h"
#ifdef __ANDROID__
#include <adrenotools/driver.h>
#endif
using namespace native_d3d9;
static void ok(VkResult r) { if(r!=VK_SUCCESS) { std::fprintf(stderr,"Vulkan result %d\n",r);std::abort(); } }
#define INSTANCE_TEST_API(X) X(DestroyInstance) X(EnumeratePhysicalDevices) X(GetPhysicalDeviceQueueFamilyProperties) X(CreateDevice) X(GetDeviceProcAddr) X(GetPhysicalDeviceProperties2)
#define DEVICE_TEST_API(X) X(DestroyDevice) X(GetDeviceQueue) X(CreateCommandPool) X(DestroyCommandPool) X(ResetCommandPool) X(AllocateCommandBuffers) X(BeginCommandBuffer) X(EndCommandBuffer) X(CmdCopyBuffer) X(InvalidateMappedMemoryRanges)
struct Context {
    PFN_vkGetInstanceProcAddr get_instance{};VkInstance instance{};BufferDevice api;VkPhysicalDeviceMemoryProperties memory{};uint32_t family=0;
#define FIELD(n) PFN_vk##n n{};
    INSTANCE_TEST_API(FIELD) DEVICE_TEST_API(FIELD)
#undef FIELD
    explicit Context(const char *driver) {
        void *library=nullptr;
#ifdef __ANDROID__
        library=driver?adrenotools_open_libvulkan(RTLD_NOW|RTLD_LOCAL,ADRENOTOOLS_DRIVER_CUSTOM,nullptr,driver,driver,"libvulkan_freedreno.so",nullptr,nullptr):dlopen("libvulkan.so",RTLD_NOW|RTLD_LOCAL);
#else
        assert(!driver);library=dlopen("libvulkan.so.1",RTLD_NOW|RTLD_LOCAL);
#endif
        assert(library);auto proc=reinterpret_cast<PFN_vkGetInstanceProcAddr>(dlsym(library,"vkGetInstanceProcAddr"));assert(proc);get_instance=proc;
        auto create=reinterpret_cast<PFN_vkCreateInstance>(proc(nullptr,"vkCreateInstance"));assert(create);
        VkApplicationInfo app{VK_STRUCTURE_TYPE_APPLICATION_INFO};app.apiVersion=VK_API_VERSION_1_1;app.pApplicationName="L4D2 native buffer upload tests";
        VkInstanceCreateInfo ci{VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO};ci.pApplicationInfo=&app;ok(create(&ci,nullptr,&instance));
#define LOAD(n) n=reinterpret_cast<PFN_vk##n>(proc(instance,"vk" #n));assert(n);
        INSTANCE_TEST_API(LOAD)
#undef LOAD
#define LOAD(n) api.n=reinterpret_cast<PFN_vk##n>(proc(instance,"vk" #n));assert(api.n);
        BUFFER_INSTANCE_API(LOAD)
#undef LOAD
        uint32_t count=16;VkPhysicalDevice devices[16]{};ok(EnumeratePhysicalDevices(instance,&count,devices));assert(count<=16);
        for(uint32_t i=0;i<count && !api.physical;++i) {
            uint32_t n=0;GetPhysicalDeviceQueueFamilyProperties(devices[i],&n,nullptr);std::vector<VkQueueFamilyProperties> queues(n);GetPhysicalDeviceQueueFamilyProperties(devices[i],&n,queues.data());
            for(uint32_t f=0;f<n;++f)if(queues[f].queueCount && (queues[f].queueFlags&VK_QUEUE_GRAPHICS_BIT)) { api.physical=devices[i];family=f;break; }
        }
        assert(api.physical);VkPhysicalDeviceProperties properties{};api.GetPhysicalDeviceProperties(api.physical,&properties);assert(properties.apiVersion>=VK_API_VERSION_1_1);
        unsigned driver_id=0;if(properties.apiVersion>=VK_API_VERSION_1_2) { VkPhysicalDeviceDriverProperties d{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DRIVER_PROPERTIES};VkPhysicalDeviceProperties2 p{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROPERTIES_2};p.pNext=&d;GetPhysicalDeviceProperties2(api.physical,&p);driver_id=d.driverID; }
        assert(driver?driver_id==VK_DRIVER_ID_MESA_TURNIP:driver_id!=VK_DRIVER_ID_MESA_TURNIP);
        std::printf("GPU=%s requested=%s driver_id=%u atom=%llu validation=off\n",properties.deviceName,driver?"turnip":"system",driver_id,(unsigned long long)properties.limits.nonCoherentAtomSize);
        float priority=1;VkDeviceQueueCreateInfo q{VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO};q.queueFamilyIndex=family;q.queueCount=1;q.pQueuePriorities=&priority;
        VkDeviceCreateInfo d{VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO};d.queueCreateInfoCount=1;d.pQueueCreateInfos=&q;ok(CreateDevice(api.physical,&d,nullptr,&api.device));
#define LOAD(n) api.n=reinterpret_cast<PFN_vk##n>(GetDeviceProcAddr(api.device,"vk" #n));assert(api.n);
        BUFFER_DEVICE_API(LOAD)
#undef LOAD
#define LOAD(n) n=reinterpret_cast<PFN_vk##n>(GetDeviceProcAddr(api.device,"vk" #n));assert(n);
        DEVICE_TEST_API(LOAD)
#undef LOAD
        GetDeviceQueue(api.device,family,0,&api.queue);api.GetPhysicalDeviceMemoryProperties(api.physical,&memory);
    }
    ~Context() { DestroyDevice(api.device,nullptr);DestroyInstance(instance,nullptr); }
};
struct Copy {
    Context &c;VkBuffer buffer{};VkDeviceMemory memory{};uint8_t *mapped{};bool coherent=false;
    VkCommandPool pool{};VkCommandBuffer commands[3]{};
    explicit Copy(Context &context):c(context) {
        auto &a=c.api;VkBufferCreateInfo b{VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO};b.size=384;b.usage=VK_BUFFER_USAGE_TRANSFER_DST_BIT;b.sharingMode=VK_SHARING_MODE_EXCLUSIVE;ok(a.CreateBuffer(a.device,&b,nullptr,&buffer));
        VkMemoryRequirements req{};a.GetBufferMemoryRequirements(a.device,buffer,&req);unsigned type=UINT32_MAX;
        for(unsigned attempt=0;attempt<2 && type==UINT32_MAX;++attempt)for(unsigned n=0;n<c.memory.memoryTypeCount;++n) {
            auto f=c.memory.memoryTypes[n].propertyFlags;if((req.memoryTypeBits&(1u<<n)) && (f&VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT) && (attempt || (f&VK_MEMORY_PROPERTY_HOST_COHERENT_BIT))) { type=n;break; }
        }
        assert(type!=UINT32_MAX);coherent=c.memory.memoryTypes[type].propertyFlags&VK_MEMORY_PROPERTY_HOST_COHERENT_BIT;
        VkMemoryAllocateInfo m{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};m.allocationSize=req.size;m.memoryTypeIndex=type;ok(a.AllocateMemory(a.device,&m,nullptr,&memory));ok(a.BindBufferMemory(a.device,buffer,memory,0));ok(a.MapMemory(a.device,memory,0,VK_WHOLE_SIZE,0,reinterpret_cast<void**>(&mapped)));
        VkCommandPoolCreateInfo p{VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO};p.queueFamilyIndex=c.family;ok(c.CreateCommandPool(a.device,&p,nullptr,&pool));
        VkCommandBufferAllocateInfo alloc{VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO};alloc.commandPool=pool;alloc.commandBufferCount=3;alloc.level=VK_COMMAND_BUFFER_LEVEL_PRIMARY;ok(c.AllocateCommandBuffers(a.device,&alloc,commands));
    }
    ~Copy() { auto &a=c.api;c.DestroyCommandPool(a.device,pool,nullptr);a.UnmapMemory(a.device,memory);a.DestroyBuffer(a.device,buffer,nullptr);a.FreeMemory(a.device,memory,nullptr); }
    void record(unsigned slot,BufferBatch &batch,const std::shared_ptr<const BufferVersion> &source,unsigned offset) {
        auto command=commands[slot];VkCommandBufferBeginInfo begin{VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO};begin.flags=VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;ok(c.BeginCommandBuffer(command,&begin));
        ok(batch.keep(source));ok(batch.barriers(command,VK_PIPELINE_STAGE_TRANSFER_BIT,VK_ACCESS_TRANSFER_READ_BIT));
        VkBufferCopy copy{0,offset,128};c.CmdCopyBuffer(command,source->buffer(),buffer,1,&copy);
        VkBufferMemoryBarrier barrier{VK_STRUCTURE_TYPE_BUFFER_MEMORY_BARRIER};barrier.srcAccessMask=VK_ACCESS_TRANSFER_WRITE_BIT;barrier.dstAccessMask=VK_ACCESS_HOST_READ_BIT;barrier.srcQueueFamilyIndex=barrier.dstQueueFamilyIndex=VK_QUEUE_FAMILY_IGNORED;barrier.buffer=buffer;barrier.offset=offset;barrier.size=128;
        c.api.CmdPipelineBarrier(command,VK_PIPELINE_STAGE_TRANSFER_BIT,VK_PIPELINE_STAGE_HOST_BIT,0,0,nullptr,1,&barrier,0,nullptr);ok(c.EndCommandBuffer(command));
    }
    void check(unsigned offset,const std::array<uint8_t,128> &expected) {
        if(!coherent) { VkMappedMemoryRange range{VK_STRUCTURE_TYPE_MAPPED_MEMORY_RANGE};range.memory=memory;range.size=VK_WHOLE_SIZE;ok(c.InvalidateMappedMemoryRanges(c.api.device,1,&range)); }
        assert(!memcmp(mapped+offset,expected.data(),expected.size()));
    }
    void reset() { ok(c.ResetCommandPool(c.api.device,pool,0)); }
};
static PFN_vkGetPhysicalDeviceMemoryProperties real_memory_properties;
static void VKAPI_CALL force_noncoherent(VkPhysicalDevice p,VkPhysicalDeviceMemoryProperties *m) {
    real_memory_properties(p,m);for(unsigned n=0;n<m->memoryTypeCount;++n)m->memoryTypes[n].propertyFlags&=~VK_MEMORY_PROPERTY_HOST_COHERENT_BIT;
}
static void stress(Context &c,bool forced) {
    auto api=c.api;if(forced) { real_memory_properties=api.GetPhysicalDeviceMemoryProperties;api.GetPhysicalDeviceMemoryProperties=force_noncoherent; }
    BufferUploader upload(api);ok(upload.initialize());BufferBatch batches[]={BufferBatch(upload),BufferBatch(upload),BufferBatch(upload)};for(auto &b:batches)ok(b.initialize());
    TestDevice device;TextureResources textures(&device);DeviceState state(&device,textures,800,600);ObjectResources cpu(&device,state);
    IDirect3DVertexBuffer9 *vb;assert(cpu.create_vertex_buffer(128,D3DUSAGE_DYNAMIC|D3DUSAGE_WRITEONLY,0,D3DPOOL_DEFAULT,&vb)==D3D_OK);void *p;assert(vb->Lock(0,0,&p,0)==D3D_OK);memset(p,0x11,128);assert(vb->Unlock()==D3D_OK);
    std::shared_ptr<BufferedResource> resource;ok(upload.create(cpu,vb,&resource));assert(vb->Release()==0 && device.references==1);
    Copy copy(c);std::array<std::shared_ptr<const BufferVersion>,3> versions;std::array<std::array<uint8_t,128>,3> expected;expected[0].fill(0x11);
    for(unsigned n=0;n<3;++n) {
        if(n) { expected[n]=expected[n-1];assert(vb->Lock(n*8,4,&p,0)==D3D_OK);memset(p,0x20+n,4);memset(expected[n].data()+n*8,0x20+n,4);assert(vb->Unlock()==D3D_OK); }
        ok(upload.prepare(cpu,resource,&versions[n]));copy.record(n,batches[n],versions[n],n*128);ok(batches[n].submit(copy.commands[n]));
    }
    assert(vb->Lock(24,4,&p,0)==D3D_OK);memset(p,0x55,4);assert(vb->Unlock()==D3D_OK);
    std::shared_ptr<const BufferVersion> next;assert(upload.prepare(cpu,resource,&next)==VK_NOT_READY && !next);
    // Invalidate may cover the complete readback allocation on noncoherent
    // hardware. Finish all its GPU writes before any host cache operation.
    for(auto &batch:batches)ok(batch.retire(10000000000ull));
    for(unsigned n=0;n<3;++n) { copy.check(n*128,expected[n]);versions[n].reset(); }
    auto current=expected[2];memset(current.data()+24,0x55,4);copy.reset();ok(upload.prepare(cpu,resource,&next));next.reset();auto allocations=upload.stats().allocations;assert(allocations==3);
    for(unsigned n=0;n<120;++n) {
        unsigned offset=32+(n%16)*4;assert(vb->Lock(offset,4,&p,0)==D3D_OK);memcpy(p,&n,4);memcpy(current.data()+offset,&n,4);assert(vb->Unlock()==D3D_OK);
        auto bytes=upload.stats().copied_bytes;ok(upload.prepare(cpu,resource,&next));assert(upload.stats().copied_bytes==bytes+4);
        copy.record(0,batches[0],next,0);ok(batches[0].submit(copy.commands[0]));ok(batches[0].retire(10000000000ull));next.reset();copy.check(0,current);copy.reset();
    }
    assert(upload.stats().allocations==allocations && upload.stats().submitted==123 && upload.stats().retired==123);
    assert(state.reset_state(800,600)==D3DERR_INVALIDCALL);resource.reset();assert(!cpu.stats().objects && state.reset_state(800,600)==D3D_OK);
    for(auto &b:batches)assert(b.close());assert(upload.close());auto s=upload.stats();assert(s.created==s.destroyed && !s.bytes && !s.unsafe);
    std::printf("GPU_BUFFERS forced_noncoherent=%u three_old_new_reads_exact=1 steady_reads=120 allocations=%llu updates=%llu copied_bytes=%llu flushes=%llu busy=%llu renames=%llu submitted=%llu retired=%llu live=0\n",forced,(unsigned long long)s.allocations,(unsigned long long)s.updates,(unsigned long long)s.copied_bytes,(unsigned long long)s.flushes,(unsigned long long)s.busy,(unsigned long long)s.renames,(unsigned long long)s.submitted,(unsigned long long)s.retired);
}
int main(int argc,char **argv) {
    const char *driver=nullptr;if(argc==3 && !strcmp(argv[1],"--turnip"))driver=argv[2];else assert(argc==1);
    Context c(driver);stress(c,false);stress(c,true);std::puts("Native buffer GPU suite passed; real Vulkan readbacks, no WSI/game benchmark");return 0;
}
