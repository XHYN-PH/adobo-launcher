#define main buffer_contracts_main
#include "native_buffer_upload_test.cpp"
#undef main
namespace targets_mock {
struct Image { bool live=false;unsigned memory=0; };
struct View { bool live=false;unsigned image=0; };
std::array<Image,256> images;
std::array<View,512> views;
bool supported=true;
VKAPI_ATTR void VKAPI_CALL properties(VkPhysicalDevice p,VkPhysicalDeviceProperties *out) { mock::properties(p,out);out->limits.maxImageDimension2D=1024; }
VKAPI_ATTR void VKAPI_CALL formats(VkPhysicalDevice,VkFormat,VkFormatProperties *out) { *out={};if(supported)out->optimalTilingFeatures=VK_FORMAT_FEATURE_COLOR_ATTACHMENT_BIT|VK_FORMAT_FEATURE_DEPTH_STENCIL_ATTACHMENT_BIT|VK_FORMAT_FEATURE_TRANSFER_SRC_BIT|VK_FORMAT_FEATURE_TRANSFER_DST_BIT; }
VKAPI_ATTR VkResult VKAPI_CALL image_formats(VkPhysicalDevice,VkFormat,VkImageType,VkImageTiling,VkImageUsageFlags,VkImageCreateFlags,VkImageFormatProperties *out) { *out={};out->maxExtent={1024,1024,1};out->sampleCounts=VK_SAMPLE_COUNT_1_BIT;return VK_SUCCESS; }
VKAPI_ATTR VkResult VKAPI_CALL create_image(VkDevice,const VkImageCreateInfo *c,const VkAllocationCallbacks*,VkImage *out) {
    if(mock::fail())return VK_ERROR_OUT_OF_DEVICE_MEMORY;assert(c->samples==1 && c->mipLevels==1 && c->arrayLayers==1);
    for(unsigned n=1;n<images.size();++n)if(!images[n].live) { images[n]={true,0};*out=mock::handle<VkImage>(n);return VK_SUCCESS; }return VK_ERROR_TOO_MANY_OBJECTS;
}
VKAPI_ATTR void VKAPI_CALL destroy_image(VkDevice,VkImage im,const VkAllocationCallbacks*) { auto n=mock::id(im);assert(images[n].live);for(auto &v:views)assert(!v.live || v.image!=n);images[n]={}; }
VKAPI_ATTR void VKAPI_CALL requirements(VkDevice,VkImage,VkMemoryRequirements *r) { *r={256,64,1}; }
VKAPI_ATTR VkResult VKAPI_CALL bind(VkDevice,VkImage im,VkDeviceMemory mem,VkDeviceSize at) { if(mock::fail())return VK_ERROR_OUT_OF_DEVICE_MEMORY;assert(!at);images[mock::id(im)].memory=mock::id(mem);return VK_SUCCESS; }
VKAPI_ATTR VkResult VKAPI_CALL create_view(VkDevice,const VkImageViewCreateInfo *c,const VkAllocationCallbacks*,VkImageView *out) {
    if(mock::fail())return VK_ERROR_OUT_OF_HOST_MEMORY;assert(images[mock::id(c->image)].live);
    for(unsigned n=1;n<views.size();++n)if(!views[n].live) { views[n]={true,mock::id(c->image)};*out=mock::handle<VkImageView>(n);return VK_SUCCESS; }return VK_ERROR_TOO_MANY_OBJECTS;
}
VKAPI_ATTR void VKAPI_CALL destroy_view(VkDevice,VkImageView v,const VkAllocationCallbacks*) { assert(views[mock::id(v)].live);views[mock::id(v)]={}; }
VKAPI_ATTR void VKAPI_CALL free_memory(VkDevice d,VkDeviceMemory m,const VkAllocationCallbacks *a) { for(auto &im:images)assert(!im.live || im.memory!=mock::id(m));mock::free_memory(d,m,a); }
TargetDevice api() {
    TargetDevice a;a.physical=mock::handle<VkPhysicalDevice>(1);a.device=mock::handle<VkDevice>(2);a.GetPhysicalDeviceProperties=properties;a.GetPhysicalDeviceMemoryProperties=mock::memory_properties;a.GetPhysicalDeviceFormatProperties=formats;a.GetPhysicalDeviceImageFormatProperties=image_formats;
    a.CreateImage=create_image;a.DestroyImage=destroy_image;a.GetImageMemoryRequirements=requirements;a.AllocateMemory=mock::allocate;a.FreeMemory=free_memory;a.BindImageMemory=bind;a.CreateImageView=create_view;a.DestroyImageView=destroy_view;return a;
}
void empty() { for(auto &im:images)assert(!im.live);for(auto &v:views)assert(!v.live);mock::empty(); }
}
static D3DSURFACE_DESC desc(bool depth=false,UINT w=16,UINT h=12) { return {depth?D3DFMT_D24S8:D3DFMT_A8R8G8B8,D3DRTYPE_SURFACE,DWORD(depth?D3DUSAGE_DEPTHSTENCIL:D3DUSAGE_RENDERTARGET),D3DPOOL_DEFAULT,D3DMULTISAMPLE_NONE,0,w,h}; }
static void targets_contracts() {
    TestDevice device;RenderTargets targets(&device,targets_mock::api());assert(targets.initialize()==VK_SUCCESS);TargetBindings bindings(targets);
    IDirect3DSurface9 *c,*d;assert(targets.create_surface(desc(),&c)==D3D_OK && targets.create_surface(desc(true,32,32),&d)==D3D_OK);assert(device.references==3);
    assert(bindings.set_colour(0,c)==D3D_OK && bindings.set_depth(d)==D3D_OK);assert(c->Release()==0 && d->Release()==0 && device.references==1);
    TargetPair pair;assert(bindings.capture(&pair)==D3D_OK && pair.viewport.Width==16 && pair.viewport.Height==12);assert(pair.colour.view() && pair.colour.view(true) && pair.colour.view()!=pair.colour.view(true));assert(pair.colour.format(true)==VK_FORMAT_B8G8R8A8_SRGB);
    IDirect3DSurface9 *owned;assert(bindings.get_colour(0,&owned)==D3D_OK && owned==c && device.references==2);
    void *q=nullptr;assert(owned->QueryInterface(__uuidof(IDirect3DResource9),&q)==S_OK && q==owned);static_cast<IUnknown*>(q)->Release();
    assert(owned->GetContainer(__uuidof(IDirect3DDevice9),&q)==D3D_OK && q==&device);static_cast<IDirect3DDevice9*>(q)->Release();
    IDirect3DDevice9 *owner;assert(owned->GetDevice(&owner)==D3D_OK && owner==&device);owner->Release();
    D3DSURFACE_DESC got{};assert(owned->GetDesc(&got)==D3D_OK);assert(got.Width==16 && got.Pool==D3DPOOL_DEFAULT);
    D3DLOCKED_RECT lock{123,reinterpret_cast<void*>(1)};assert(owned->LockRect(&lock,nullptr,0)==D3DERR_INVALIDCALL && !lock.pBits && !lock.Pitch);
    const GUID guid={123,4,5,{}};DWORD value=0x12345678,n=sizeof value;assert(owned->SetPrivateData(guid,&value,sizeof value,0)==D3D_OK);DWORD read=0;assert(owned->GetPrivateData(guid,&read,&n)==D3D_OK && read==value);
    fail_after=0;value=7;assert(owned->SetPrivateData(guid,&value,sizeof value,0)==E_OUTOFMEMORY);fail_after=-1;n=sizeof read;assert(owned->GetPrivateData(guid,&read,&n)==D3D_OK && read==0x12345678);assert(owned->FreePrivateData(guid)==D3D_OK);owned->Release();
    D3DVIEWPORT9 custom{1,2,4,5,.25f,.75f};assert(bindings.set_viewport(&custom)==D3D_OK);assert(bindings.set_colour(0,c)==D3D_OK);assert(bindings.capture(&pair)==D3D_OK && pair.viewport.X==0 && pair.viewport.Width==16);
    assert(bindings.set_colour(0,static_cast<IDirect3DSurface9*>(nullptr))==D3DERR_INVALIDCALL && bindings.set_colour(1,c)==D3DERR_NOTAVAILABLE && bindings.set_depth(c)==D3DERR_INVALIDCALL);
    RenderTargets other(&device,targets_mock::api());assert(other.initialize()==VK_SUCCESS);assert(other.retain(c,&pair.depth)==D3DERR_INVALIDCALL);assert(bindings.capture(&pair)==D3D_OK);
    TargetLease original_depth=pair.depth;TargetLease small;assert(targets.create(desc(true,4,4),&small)==D3D_OK && bindings.set_depth(small)==D3D_OK && bindings.capture(&pair)==D3DERR_INVALIDCALL);assert(bindings.set_depth(d)==D3D_OK);small={};
    fail_after=0;
    for(unsigned i=0;i<10000;++i) { assert(bindings.set_colour(0,c)==D3D_OK && bindings.set_depth(d)==D3D_OK && bindings.capture(&pair)==D3D_OK);assert(bindings.get_colour(0,&owned)==D3D_OK && owned->Release()==0); }
    fail_after=-1;
    BufferUploader upload(mock::api());assert(upload.initialize()==VK_SUCCESS);BufferBatch batch(upload);assert(batch.initialize()==VK_SUCCESS && batch.keep(pair)==VK_SUCCESS);
    auto cmd=mock::handle<VkCommandBuffer>(1);assert(batch.barriers(cmd,VK_PIPELINE_STAGE_TRANSFER_BIT,VK_ACCESS_TRANSFER_READ_BIT)==VK_SUCCESS);mock::auto_complete=false;assert(batch.submit(cmd)==VK_SUCCESS);bindings.clear();pair={};original_depth={};
    assert(targets.stats().targets==2 && device.references==1 && batch.retire()==VK_TIMEOUT && !batch.close(0));mock::complete();assert(batch.retire()==VK_SUCCESS && !targets.stats().targets);assert(batch.close() && upload.close() && targets.close() && other.close());targets_mock::empty();
    std::puts("TARGET_CONTRACTS real COM identity/container/private-data, viewport reset, incompatible depth, 10000 allocation-free bindings and GPU-fence-only lifetime passed");
}
static void target_failures() {
    TestDevice device;
    for(int point=1;point<=5;++point) {
        RenderTargets targets(&device,targets_mock::api());assert(targets.initialize()==VK_SUCCESS);mock::calls=0;mock::fail_at=point;TargetLease lease;
        assert(targets.create(desc(),&lease)!=D3D_OK && !lease && targets.close());mock::fail_at=-1;targets_mock::empty();
    }
    RenderTargets targets(&device,targets_mock::api(),128);assert(targets.initialize()==VK_SUCCESS);TargetLease lease;assert(targets.create(desc(),&lease)==D3DERR_OUTOFVIDEOMEMORY && targets.close());targets_mock::empty();
    RenderTargets oom(&device,targets_mock::api());assert(oom.initialize()==VK_SUCCESS);fail_after=0;assert(oom.create(desc(),&lease)==E_OUTOFMEMORY);fail_after=-1;assert(oom.close());targets_mock::empty();
    RenderTargets unsupported(&device,targets_mock::api());assert(unsupported.initialize()==VK_SUCCESS);targets_mock::supported=false;assert(unsupported.create(desc(),&lease)==D3DERR_NOTAVAILABLE);targets_mock::supported=true;auto bad=desc();bad.MultiSampleType=D3DMULTISAMPLE_2_SAMPLES;assert(unsupported.create(bad,&lease)==D3DERR_NOTAVAILABLE && unsupported.close());targets_mock::empty();
    RenderTargets gpu_only(nullptr,targets_mock::api());assert(gpu_only.initialize()==VK_SUCCESS);IDirect3DSurface9 *surface=reinterpret_cast<IDirect3DSurface9*>(1);assert(gpu_only.create_surface(desc(),&surface)==D3DERR_NOTAVAILABLE && !surface);assert(gpu_only.create(desc(),&lease)==D3D_OK && !lease.acquire());lease={};assert(gpu_only.close());targets_mock::empty();
    std::puts("TARGET_FAILURES five Vulkan creation rollbacks, C++ allocation/budget/capability rejection and GPU-only owner boundary passed");
}
static void target_lost() {
    RenderTargets targets(nullptr,targets_mock::api());assert(targets.initialize()==VK_SUCCESS);
    BufferUploader upload(mock::api());assert(upload.initialize()==VK_SUCCESS);
    {
        BufferBatch batch(upload);assert(batch.initialize()==VK_SUCCESS);TargetPair pair;assert(targets.create(desc(),&pair.colour)==D3D_OK);
        assert(batch.keep(pair)==VK_SUCCESS);pair={};auto cmd=mock::handle<VkCommandBuffer>(1);
        assert(batch.barriers(cmd,VK_PIPELINE_STAGE_TRANSFER_BIT,VK_ACCESS_TRANSFER_READ_BIT)==VK_SUCCESS);
        mock::submit_result=VK_ERROR_DEVICE_LOST;assert(batch.submit(cmd)==VK_ERROR_DEVICE_LOST && !batch.close(0));
    }
    assert(targets.stats().unsafe && targets.stats().created==4 && targets.stats().destroyed==0 && !targets.stats().targets && !targets.close() && !upload.close());
    targets_mock::images={};targets_mock::views={};mock::memory={};mock::fences={};mock::submit_result=VK_SUCCESS;targets_mock::empty();
    std::puts("TARGET_LOST mocked unknown submission quarantines image/memory/both views and the submission fence");
}
#ifndef NATIVE_TARGET_MAIN
#define NATIVE_TARGET_MAIN main
#endif
int NATIVE_TARGET_MAIN() { buffer_contracts_main();targets_contracts();target_failures();target_lost();std::puts("Native render-target contracts passed"); return 0; }
