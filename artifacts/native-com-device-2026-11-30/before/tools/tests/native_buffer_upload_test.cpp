#include "renderers/native_vulkan/buffer_upload.h"
#include <atomic>
#include <cassert>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>
#include "test-device.h"
using namespace native_d3d9;
static std::atomic<int> fail_after{-1};
void *operator new(size_t n) { int v=fail_after.load();if(v==0)throw std::bad_alloc();if(v>0)--fail_after;if(void *p=std::malloc(n?n:1))return p;throw std::bad_alloc(); }
void operator delete(void *p) noexcept { std::free(p); }
void operator delete(void *p,size_t) noexcept { std::free(p); }
void *operator new[](size_t n) { return ::operator new(n); }
void operator delete[](void *p) noexcept { std::free(p); }
void operator delete[](void *p,size_t) noexcept { std::free(p); }

namespace mock {
template<class T> T handle(unsigned n) { return reinterpret_cast<T>(uintptr_t(n)); }
template<class T> unsigned id(T h) { return uintptr_t(h); }
struct Memory { bool live=false,mapped=false;alignas(64) std::array<uint8_t,256> data{}; };
struct Buffer { bool live=false;unsigned memory=0; };
struct Fence { bool live=false,pending=false,done=false; };
std::array<Memory,64> memory;
std::array<Buffer,64> buffers;
std::array<Fence,64> fences;
int fail_at=-1,calls=0;bool auto_complete=false;
VkResult submit_result=VK_SUCCESS,flush_result=VK_SUCCESS;
VkDeviceSize last_offset=0,last_size=0;
static bool fail() { return ++calls==fail_at; }
VKAPI_ATTR void VKAPI_CALL properties(VkPhysicalDevice,VkPhysicalDeviceProperties *p) { *p={};p->limits.nonCoherentAtomSize=64; }
VKAPI_ATTR void VKAPI_CALL memory_properties(VkPhysicalDevice,VkPhysicalDeviceMemoryProperties *p) { *p={};p->memoryTypeCount=1;p->memoryTypes[0].propertyFlags=VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT|VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT; }
VKAPI_ATTR VkResult VKAPI_CALL create_buffer(VkDevice,const VkBufferCreateInfo *i,const VkAllocationCallbacks*,VkBuffer *out) {
    if(fail())return VK_ERROR_OUT_OF_DEVICE_MEMORY;assert(i->size<=128);
    for(unsigned n=1;n<buffers.size();++n)if(!buffers[n].live) { buffers[n]={true,0};*out=handle<VkBuffer>(n);return VK_SUCCESS; }return VK_ERROR_TOO_MANY_OBJECTS;
}
VKAPI_ATTR void VKAPI_CALL destroy_buffer(VkDevice,VkBuffer b,const VkAllocationCallbacks*) { assert(buffers[id(b)].live);buffers[id(b)]={}; }
VKAPI_ATTR void VKAPI_CALL requirements(VkDevice,VkBuffer,VkMemoryRequirements *p) { *p={256,64,1}; }
VKAPI_ATTR VkResult VKAPI_CALL allocate(VkDevice,const VkMemoryAllocateInfo *a,const VkAllocationCallbacks*,VkDeviceMemory *out) {
    if(fail())return VK_ERROR_OUT_OF_DEVICE_MEMORY;assert(a->allocationSize==256);
    for(unsigned n=1;n<memory.size();++n)if(!memory[n].live) { memory[n].live=true;memory[n].mapped=false;memory[n].data.fill(0xcc);*out=handle<VkDeviceMemory>(n);return VK_SUCCESS; }return VK_ERROR_TOO_MANY_OBJECTS;
}
VKAPI_ATTR void VKAPI_CALL free_memory(VkDevice,VkDeviceMemory m,const VkAllocationCallbacks*) { auto n=id(m);assert(memory[n].live && !memory[n].mapped);for(auto &b:buffers)assert(!b.live || b.memory!=n);memory[n].live=false; }
VKAPI_ATTR VkResult VKAPI_CALL bind(VkDevice,VkBuffer b,VkDeviceMemory m,VkDeviceSize offset) { if(fail())return VK_ERROR_OUT_OF_DEVICE_MEMORY;assert(!offset);buffers[id(b)].memory=id(m);return VK_SUCCESS; }
VKAPI_ATTR VkResult VKAPI_CALL map(VkDevice,VkDeviceMemory m,VkDeviceSize,VkDeviceSize,VkMemoryMapFlags,void **out) { if(fail())return VK_ERROR_MEMORY_MAP_FAILED;auto &v=memory[id(m)];assert(v.live && !v.mapped);v.mapped=true;*out=v.data.data();return VK_SUCCESS; }
VKAPI_ATTR void VKAPI_CALL unmap(VkDevice,VkDeviceMemory m) { auto &v=memory[id(m)];assert(v.live && v.mapped);v.mapped=false; }
VKAPI_ATTR VkResult VKAPI_CALL flush(VkDevice,uint32_t n,const VkMappedMemoryRange *r) { assert(n==1 && memory[id(r->memory)].mapped && r->offset%64==0 && (r->size%64==0 || r->offset+r->size==256) && r->offset+r->size<=256);last_offset=r->offset;last_size=r->size;return flush_result; }
VKAPI_ATTR VkResult VKAPI_CALL create_fence(VkDevice,const VkFenceCreateInfo*,const VkAllocationCallbacks*,VkFence *out) {
    if(fail())return VK_ERROR_OUT_OF_HOST_MEMORY;for(unsigned n=1;n<fences.size();++n)if(!fences[n].live) { fences[n]={true,false,false};*out=handle<VkFence>(n);return VK_SUCCESS; }return VK_ERROR_TOO_MANY_OBJECTS;
}
VKAPI_ATTR void VKAPI_CALL destroy_fence(VkDevice,VkFence f,const VkAllocationCallbacks*) { auto &v=fences[id(f)];assert(v.live && !v.pending);v={}; }
VKAPI_ATTR VkResult VKAPI_CALL reset_fences(VkDevice,uint32_t n,const VkFence *f) { assert(n==1);auto &v=fences[id(*f)];assert(v.live && !v.pending);v.done=false;return VK_SUCCESS; }
VKAPI_ATTR VkResult VKAPI_CALL wait(VkDevice,uint32_t n,const VkFence *f,VkBool32,uint64_t) { assert(n==1);auto &v=fences[id(*f)];if(!v.done)return VK_TIMEOUT;v.pending=false;return VK_SUCCESS; }
VKAPI_ATTR VkResult VKAPI_CALL submit(VkQueue,uint32_t n,const VkSubmitInfo *s,VkFence f) { assert(n==1 && s->commandBufferCount==1);if(submit_result!=VK_SUCCESS)return submit_result;auto &v=fences[id(f)];assert(v.live && !v.pending);v.pending=true;v.done=auto_complete;return VK_SUCCESS; }
VKAPI_ATTR void VKAPI_CALL barriers(VkCommandBuffer,VkPipelineStageFlags src,VkPipelineStageFlags,VkDependencyFlags,uint32_t,const VkMemoryBarrier*,uint32_t n,const VkBufferMemoryBarrier *b,uint32_t,const VkImageMemoryBarrier*) {
    assert(src==VK_PIPELINE_STAGE_HOST_BIT && n);for(unsigned i=0;i<n;++i)assert(buffers[id(b[i].buffer)].live && b[i].srcAccessMask==VK_ACCESS_HOST_WRITE_BIT && b[i].size==VK_WHOLE_SIZE);
}
static BufferDevice api() {
    BufferDevice d;d.physical=handle<VkPhysicalDevice>(1);d.device=handle<VkDevice>(2);d.queue=handle<VkQueue>(3);
    d.GetPhysicalDeviceProperties=properties;d.GetPhysicalDeviceMemoryProperties=memory_properties;d.CreateBuffer=create_buffer;d.DestroyBuffer=destroy_buffer;d.GetBufferMemoryRequirements=requirements;d.AllocateMemory=allocate;d.FreeMemory=free_memory;d.BindBufferMemory=bind;d.MapMemory=map;d.UnmapMemory=unmap;d.FlushMappedMemoryRanges=flush;d.CreateFence=create_fence;d.DestroyFence=destroy_fence;d.ResetFences=reset_fences;d.WaitForFences=wait;d.QueueSubmit=submit;d.CmdPipelineBarrier=barriers;return d;
}
static void empty() { for(auto &m:memory)assert(!m.live);for(auto &b:buffers)assert(!b.live);for(auto &f:fences)assert(!f.live); }
static uint8_t *bytes(VkBuffer b) { return memory[buffers[id(b)].memory].data.data(); }
static void complete() { for(auto &f:fences)if(f.live)f.done=true; }
}
static void write(IDirect3DVertexBuffer9 *b,UINT offset,UINT bytes,uint8_t value,DWORD flags=0) { void *p;assert(b->Lock(offset,bytes,&p,flags)==D3D_OK);memset(p,value,bytes);assert(b->Unlock()==D3D_OK); }
static void contracts() {
    TestDevice device;TextureResources textures(&device);DeviceState state(&device,textures,800,600);ObjectResources cpu(&device,state);
    IDirect3DVertexBuffer9 *vb;assert(cpu.create_vertex_buffer(128,D3DUSAGE_DYNAMIC|D3DUSAGE_WRITEONLY,0,D3DPOOL_DEFAULT,&vb)==D3D_OK);write(vb,0,128,0x11);
    BufferUploader upload(mock::api(),4096);assert(upload.initialize()==VK_SUCCESS);std::shared_ptr<BufferedResource> resource;
    assert(upload.create(cpu,vb,&resource)==VK_SUCCESS);assert(vb->Release()==0 && device.references==1);auto allocations=upload.stats().allocations;assert(allocations==3);
    std::shared_ptr<const BufferVersion> a,b,c,next;assert(upload.prepare(cpu,resource,&a)==VK_SUCCESS);auto first=a->buffer();
    BufferBatch batch(upload);assert(batch.initialize()==VK_SUCCESS && batch.keep(a)==VK_SUCCESS);a.reset();
    assert(upload.prepare(cpu,resource,&next)==VK_SUCCESS && next->buffer()==first);next.reset();
    write(vb,8,4,0x22);assert(upload.prepare(cpu,resource,&b)==VK_SUCCESS && b->buffer()!=first);
    write(vb,16,4,0x33);assert(upload.prepare(cpu,resource,&c)==VK_SUCCESS && c->buffer()!=first && c->buffer()!=b->buffer());
    write(vb,24,4,0x44);assert(upload.prepare(cpu,resource,&next)==VK_NOT_READY && !next);
    assert(mock::bytes(first)[8]==0x11 && mock::bytes(b->buffer())[8]==0x22);
    auto cmd=mock::handle<VkCommandBuffer>(100);
    assert(batch.submit(cmd)==VK_ERROR_INITIALIZATION_FAILED);assert(batch.barriers(cmd,VK_PIPELINE_STAGE_TRANSFER_BIT,VK_ACCESS_TRANSFER_READ_BIT)==VK_SUCCESS);
    assert(batch.submit(cmd)==VK_SUCCESS && batch.pending());assert(batch.retire(0)==VK_TIMEOUT && !batch.close(0) && !upload.stats().unsafe);
    assert(batch.keep(b)==VK_ERROR_INITIALIZATION_FAILED && batch.cancel()==VK_NOT_READY);
    mock::complete();assert(batch.retire(0)==VK_SUCCESS && !batch.pending());auto before=upload.stats().copied_bytes;
    assert(upload.prepare(cpu,resource,&next)==VK_SUCCESS && next->buffer()==first && upload.stats().copied_bytes-before==20);
    assert(mock::bytes(first)[8]==0x22 && mock::bytes(first)[16]==0x33 && mock::bytes(first)[24]==0x44);next.reset();b.reset();c.reset();
    mock::auto_complete=true;fail_after=0;
    for(unsigned n=0;n<10000;++n) {
        write(vb,32,4,uint8_t(n));auto previous=upload.stats().copied_bytes;
        assert(upload.prepare(cpu,resource,&next)==VK_SUCCESS && upload.stats().copied_bytes==previous+4);
        assert(batch.keep(next)==VK_SUCCESS && batch.barriers(cmd,VK_PIPELINE_STAGE_VERTEX_INPUT_BIT,VK_ACCESS_VERTEX_ATTRIBUTE_READ_BIT)==VK_SUCCESS);
        assert(batch.submit(cmd)==VK_SUCCESS && batch.retire(0)==VK_SUCCESS);next.reset();
    }
    fail_after=-1;assert(upload.stats().allocations==allocations && mock::last_offset==0 && mock::last_size==64);
    // Exercise a failed flush and full recovery without publishing partial data.
    write(vb,72,4,0x65);mock::flush_result=VK_ERROR_OUT_OF_HOST_MEMORY;
    assert(upload.prepare(cpu,resource,&next)==VK_ERROR_OUT_OF_HOST_MEMORY && !next && !upload.stats().unsafe);
    mock::flush_result=VK_SUCCESS;assert(upload.prepare(cpu,resource,&next)==VK_SUCCESS);next.reset();
    // OOM queue submissions change no Vulkan resource state and can be retried.
    assert(upload.prepare(cpu,resource,&next)==VK_SUCCESS && batch.keep(next)==VK_SUCCESS);next.reset();
    assert(batch.barriers(cmd,VK_PIPELINE_STAGE_TRANSFER_BIT,VK_ACCESS_TRANSFER_READ_BIT)==VK_SUCCESS);
    mock::submit_result=VK_ERROR_OUT_OF_DEVICE_MEMORY;assert(batch.submit(cmd)==VK_ERROR_OUT_OF_DEVICE_MEMORY && !batch.pending() && !upload.stats().unsafe);
    mock::submit_result=VK_SUCCESS;assert(batch.submit(cmd)==VK_SUCCESS && batch.retire(0)==VK_SUCCESS);
    // Retain a DEFAULT source through the GPU batch alone, after dropping its
    // public CPU refs, group and every external version reference.
    mock::auto_complete=false;assert(upload.prepare(cpu,resource,&next)==VK_SUCCESS && batch.keep(next)==VK_SUCCESS);next.reset();
    assert(batch.barriers(cmd,VK_PIPELINE_STAGE_TRANSFER_BIT,VK_ACCESS_TRANSFER_READ_BIT)==VK_SUCCESS && batch.submit(cmd)==VK_SUCCESS);
    resource.reset();assert(cpu.stats().objects==1 && state.reset_state(800,600)==D3DERR_INVALIDCALL && batch.retire(0)==VK_TIMEOUT);
    mock::complete();assert(batch.retire(0)==VK_SUCCESS && !cpu.stats().objects && state.reset_state(800,600)==D3D_OK);
    assert(batch.close() && upload.close());auto stats=upload.stats();assert(stats.created==stats.destroyed && !stats.bytes && stats.submitted==stats.retired && !stats.unsafe);mock::empty();
    std::printf("CONTRACTS updates=%llu copied_bytes=%llu allocations=%llu submits=%llu retired=%llu; 10000 allocation-free write/prepare/submit/retire cycles, busy leases, aligned flush/retry, queue OOM retry and DEFAULT lifetime passed\n",(unsigned long long)stats.updates,(unsigned long long)stats.copied_bytes,(unsigned long long)stats.allocations,(unsigned long long)stats.submitted,(unsigned long long)stats.retired);
}
static void failures() {
    BufferUploadInfo info;info.identity=1;info.generation=1;info.total_bytes=128;info.format=D3DFMT_VERTEXDATA;info.pool=D3DPOOL_MANAGED;
    for(int at=1;at<=12;++at) {
        BufferUploader upload(mock::api(),4096);assert(upload.initialize()==VK_SUCCESS);std::shared_ptr<BufferedResource> resource;
        mock::calls=0;mock::fail_at=at;assert(upload.create(info,&resource)!=VK_SUCCESS && !resource);mock::fail_at=-1;
        assert(upload.stats().created==upload.stats().destroyed && !upload.stats().bytes);mock::empty();
        assert(upload.create(info,&resource)==VK_SUCCESS);resource.reset();assert(upload.close());mock::empty();
    }
    unsigned failed=0;
    for(int at=0;at<12;++at) {
        BufferUploader upload(mock::api(),4096);assert(upload.initialize()==VK_SUCCESS);std::shared_ptr<BufferedResource> resource;fail_after=at;
        auto r=upload.create(info,&resource);fail_after=-1;if(r==VK_ERROR_OUT_OF_HOST_MEMORY) { ++failed;assert(!resource); }else assert(r==VK_SUCCESS);
        resource.reset();assert(upload.close() && !upload.stats().bytes);mock::empty();
    }
    BufferUploader budget(mock::api(),512);assert(budget.initialize()==VK_SUCCESS);std::shared_ptr<BufferedResource> resource;assert(budget.create(info,&resource)==VK_ERROR_OUT_OF_DEVICE_MEMORY && !resource);assert(budget.close());mock::empty();
    std::printf("FAILURES Vulkan_creation_points=12 Cpp_allocation_rollbacks=%u budget_rollback=1; all handles balanced\n",failed);
}
static void lost() {
    {
        TestDevice device;TextureResources textures(&device);DeviceState state(&device,textures,1,1);ObjectResources cpu(&device,state);
        IDirect3DVertexBuffer9 *vb;assert(cpu.create_vertex_buffer(128,0,0,D3DPOOL_DEFAULT,&vb)==D3D_OK);
        BufferUploader upload(mock::api(),4096);assert(upload.initialize()==VK_SUCCESS);std::shared_ptr<BufferedResource> resource;assert(upload.create(cpu,vb,&resource)==VK_SUCCESS);vb->Release();
        {
            BufferBatch batch(upload);assert(batch.initialize()==VK_SUCCESS);std::shared_ptr<const BufferVersion> version;assert(upload.prepare(cpu,resource,&version)==VK_SUCCESS && batch.keep(version)==VK_SUCCESS);version.reset();
            auto cmd=mock::handle<VkCommandBuffer>(100);assert(batch.barriers(cmd,VK_PIPELINE_STAGE_TRANSFER_BIT,VK_ACCESS_TRANSFER_READ_BIT)==VK_SUCCESS);
            mock::submit_result=VK_ERROR_DEVICE_LOST;assert(batch.submit(cmd)==VK_ERROR_DEVICE_LOST && batch.pending() && upload.stats().unsafe);
            resource.reset();assert(!batch.close(0));
        }
        assert(!cpu.stats().objects && device.references==1 && !upload.close());auto s=upload.stats();assert(s.created==7 && s.destroyed==0);
    }
    // Fake-device destruction reclaims the intentionally quarantined handles.
    // No real GPU loss is injected and no pending Vulkan destruction is called.
    mock::buffers={};mock::memory={};mock::fences={};mock::submit_result=VK_SUCCESS;mock::empty();
    std::puts("DEVICE_LOST mocked submission quarantine retains all seven native handles while releasing CPU ownership");
}
int main() { contracts();failures();lost();std::puts("Native buffer upload contracts passed; mocked Vulkan, actual CPU COM producers"); return 0; }
