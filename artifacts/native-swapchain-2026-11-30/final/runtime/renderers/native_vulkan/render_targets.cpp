#include "render_targets.h"
#include <algorithm>
#include <array>
#include <atomic>
#include <cmath>
#include <cstring>
#include <map>
#include <new>
#include <vector>

namespace native_d3d9 {
namespace {
struct Failure { VkResult result; };
void need(bool ok,VkResult r=VK_ERROR_INITIALIZATION_FAILED) { if(!ok)throw Failure{r}; }
HRESULT error(VkResult r) {
    if(r==VK_ERROR_OUT_OF_HOST_MEMORY)return E_OUTOFMEMORY;
    if(r==VK_ERROR_OUT_OF_DEVICE_MEMORY)return D3DERR_OUTOFVIDEOMEMORY;
    if(r==VK_ERROR_DEVICE_LOST)return D3DERR_DEVICELOST;
    return D3DERR_NOTAVAILABLE;
}
bool colour(const D3DSURFACE_DESC &d) { return d.Usage==D3DUSAGE_RENDERTARGET; }
bool descriptor(const D3DSURFACE_DESC &d) {
    return d.Type==D3DRTYPE_SURFACE && d.Pool==D3DPOOL_DEFAULT && d.Width && d.Height &&
        d.Width<=16384 && d.Height<=16384 && d.MultiSampleType==D3DMULTISAMPLE_NONE && !d.MultiSampleQuality &&
        ((colour(d) && (d.Format==D3DFMT_A8R8G8B8 || d.Format==D3DFMT_X8R8G8B8)) ||
         (d.Usage==D3DUSAGE_DEPTHSTENCIL && (d.Format==D3DFMT_D16 || d.Format==D3DFMT_D24S8)));
}
struct GuidLess { bool operator()(const GUID &a,const GUID &b) const { return std::memcmp(&a,&b,sizeof a)<0; } };
struct Datum {
    std::vector<uint8_t> bytes;IUnknown *unknown=nullptr;
    ~Datum() { if(unknown)unknown->Release(); }
};
}
struct TargetStore {
    IDirect3DDevice9 *owner;TargetDevice api;VkDeviceSize budget;
    VkPhysicalDeviceMemoryProperties memory{};UINT max_dimension=0;
    TargetStats stats;bool initialized=false,closed=false;uint64_t next_identity=1;
    std::array<std::weak_ptr<TargetSurface>,128> registry;
    TargetStore(IDirect3DDevice9 *d,TargetDevice a,VkDeviceSize b):owner(d),api(a),budget(b) {}
    void verify(VkResult r) { if(r==VK_ERROR_DEVICE_LOST)stats.unsafe=true;if(r!=VK_SUCCESS)throw Failure{r}; }
};
class TargetSurface final:public IDirect3DSurface9,public std::enable_shared_from_this<TargetSurface> {
public:
    std::shared_ptr<TargetStore> state;
    D3DSURFACE_DESC description{};uint64_t identity=0;
    VkImage image{};VkDeviceMemory memory{};VkImageView linear{},srgb{};
    IUnknown *container=nullptr;VkImageLayout layout=VK_IMAGE_LAYOUT_UNDEFINED;
    VkFormat format{};VkDeviceSize allocation=0;bool registered=false;
    std::atomic<ULONG> references{0};std::shared_ptr<TargetSurface> public_hold;
    std::map<GUID,std::unique_ptr<Datum>,GuidLess> private_data;
    explicit TargetSurface(std::shared_ptr<TargetStore> s):state(std::move(s)) {}
    ~TargetSurface() {
        auto &s=*state;
        if(registered)--s.stats.targets;
        // Unknown work must not destroy image/view/memory behind the GPU.
        if(s.stats.unsafe)return;
        if(srgb) { s.api.DestroyImageView(s.api.device,srgb,nullptr);++s.stats.destroyed; }
        if(linear) { s.api.DestroyImageView(s.api.device,linear,nullptr);++s.stats.destroyed; }
        if(image) { s.api.DestroyImage(s.api.device,image,nullptr);++s.stats.destroyed; }
        if(memory) { s.api.FreeMemory(s.api.device,memory,nullptr);++s.stats.destroyed;s.stats.bytes-=allocation; }
    }
    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID iid,void **out) override {
        if(!out)return E_POINTER;*out=nullptr;
        if(!state->owner || (iid!=__uuidof(IUnknown) && iid!=__uuidof(IDirect3DResource9) && iid!=__uuidof(IDirect3DSurface9)))return E_NOINTERFACE;
        *out=static_cast<IDirect3DSurface9*>(this);AddRef();return S_OK;
    }
    ULONG STDMETHODCALLTYPE AddRef() override {
        auto old=references.fetch_add(1);
        if(!old) { public_hold=shared_from_this();state->owner->AddRef(); }
        return old+1;
    }
    ULONG STDMETHODCALLTYPE Release() override {
        auto left=--references;
        if(!left) { auto *device=state->owner;auto hold=std::move(public_hold);hold.reset();device->Release(); }
        return left;
    }
    HRESULT STDMETHODCALLTYPE GetDevice(IDirect3DDevice9 **out) override {
        if(!out)return D3DERR_INVALIDCALL;*out=nullptr;if(!state->owner)return D3DERR_NOTAVAILABLE;
        *out=state->owner;(*out)->AddRef();return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE SetPrivateData(REFGUID g,const void *p,DWORD size,DWORD flags) override {
        if((flags&~D3DSPD_IUNKNOWN) || (!p && size) || ((flags&D3DSPD_IUNKNOWN) && (!p || size!=sizeof(IUnknown*))))return D3DERR_INVALIDCALL;
        try {
            auto next=std::make_unique<Datum>();
            if(flags&D3DSPD_IUNKNOWN) { next->unknown=const_cast<IUnknown*>(static_cast<const IUnknown*>(p));next->unknown->AddRef(); }
            else if(size)next->bytes.assign(static_cast<const uint8_t*>(p),static_cast<const uint8_t*>(p)+size);
            auto at=private_data.find(g);
            if(at==private_data.end())private_data.emplace(g,std::move(next));else at->second.swap(next);
            return D3D_OK;
        } catch(const std::bad_alloc&) { return E_OUTOFMEMORY; }
    }
    HRESULT STDMETHODCALLTYPE GetPrivateData(REFGUID g,void *out,DWORD *size) override {
        if(!size)return D3DERR_INVALIDCALL;auto at=private_data.find(g);if(at==private_data.end())return D3DERR_NOTFOUND;
        auto &d=*at->second;DWORD need=d.unknown?sizeof(IUnknown*):d.bytes.size(),capacity=*size;*size=need;
        if(!out)return D3D_OK;if(capacity<need)return D3DERR_MOREDATA;
        if(d.unknown) { auto *u=d.unknown;u->AddRef();std::memcpy(out,&u,sizeof u); }
        else if(need)std::memcpy(out,d.bytes.data(),need);return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE FreePrivateData(REFGUID g) override {
        auto at=private_data.find(g);if(at==private_data.end())return D3DERR_NOTFOUND;
        auto old=std::move(at->second);private_data.erase(at);return D3D_OK;
    }
    DWORD STDMETHODCALLTYPE SetPriority(DWORD) override { return 0; } // DEFAULT pool, not managed
    DWORD STDMETHODCALLTYPE GetPriority() override { return 0; }
    void STDMETHODCALLTYPE PreLoad() override {} // already GPU-resident DEFAULT resource
    D3DRESOURCETYPE STDMETHODCALLTYPE GetType() override { return D3DRTYPE_SURFACE; }
    HRESULT STDMETHODCALLTYPE GetContainer(REFIID iid,void **out) override {
        if(!out)return E_POINTER;*out=nullptr;
        auto *parent=container?container:state->owner;return parent?parent->QueryInterface(iid,out):E_NOINTERFACE;
    }
    HRESULT STDMETHODCALLTYPE GetDesc(D3DSURFACE_DESC *out) override { if(!out)return D3DERR_INVALIDCALL;*out=description;return D3D_OK; }
    HRESULT STDMETHODCALLTYPE LockRect(D3DLOCKED_RECT *out,const RECT *,DWORD) override { if(out)*out={};return D3DERR_INVALIDCALL; }
    HRESULT STDMETHODCALLTYPE UnlockRect() override { return D3DERR_INVALIDCALL; }
    HRESULT STDMETHODCALLTYPE GetDC(HDC *out) override { if(out)*out=nullptr;return D3DERR_INVALIDCALL; }
    HRESULT STDMETHODCALLTYPE ReleaseDC(HDC) override { return D3DERR_INVALIDCALL; }
};
VkImageLayout TargetLease::layout() const { return target_?target_->layout:VK_IMAGE_LAYOUT_UNDEFINED; }
void TargetLease::commit_layout(VkImageLayout v) const { if(target_)target_->layout=v; }
VkImage TargetLease::image() const { return target_?target_->image:VK_NULL_HANDLE; }
VkImageView TargetLease::view(bool srgb) const { return target_?(srgb?target_->srgb:target_->linear):VK_NULL_HANDLE; }
VkFormat TargetLease::format(bool srgb) const { return target_?(srgb && colour(target_->description)?VK_FORMAT_B8G8R8A8_SRGB:target_->format):VK_FORMAT_UNDEFINED; }
D3DSURFACE_DESC TargetLease::desc() const { return target_?target_->description:D3DSURFACE_DESC{}; }
uint64_t TargetLease::identity() const { return target_?target_->identity:0; }
IDirect3DSurface9 *TargetLease::acquire() const {
    if(!target_ || !target_->state->owner)return nullptr;target_->AddRef();return target_.get();
}
VkDevice TargetLease::device() const { return target_?target_->state->api.device:VK_NULL_HANDLE; }
void TargetLease::quarantine() const { if(target_)target_->state->stats.unsafe=true; }
bool TargetPair::compatible() const {
    if(!colour)return false;auto c=colour.desc();if(c.Usage!=D3DUSAGE_RENDERTARGET)return false;
    if(depth) { auto d=depth.desc();if(depth.device()!=colour.device() || d.Usage!=D3DUSAGE_DEPTHSTENCIL || d.Width<c.Width || d.Height<c.Height || d.MultiSampleType!=c.MultiSampleType || d.MultiSampleQuality!=c.MultiSampleQuality)return false; }
    return true;
}
RenderTargets::RenderTargets(IDirect3DDevice9 *owner,TargetDevice api,VkDeviceSize budget):state_(std::make_shared<TargetStore>(owner,api,budget)) {}
RenderTargets::~RenderTargets() { close(); }
VkResult RenderTargets::initialize() noexcept {
    auto &s=*state_;if(s.closed || s.stats.unsafe)return VK_ERROR_INITIALIZATION_FAILED;if(s.initialized)return VK_SUCCESS;
    try {
        need(s.api.physical && s.api.device && s.budget);
#define REQUIRED(n) need(s.api.n!=nullptr);
        TARGET_INSTANCE_API(REQUIRED) TARGET_DEVICE_API(REQUIRED)
#undef REQUIRED
        VkPhysicalDeviceProperties p{};s.api.GetPhysicalDeviceProperties(s.api.physical,&p);s.max_dimension=std::min(p.limits.maxImageDimension2D,16384u);
        s.api.GetPhysicalDeviceMemoryProperties(s.api.physical,&s.memory);need(s.max_dimension && s.memory.memoryTypeCount && s.memory.memoryTypeCount<=32);
        s.initialized=true;return VK_SUCCESS;
    } catch(const Failure &e) { return e.result; }
}
HRESULT RenderTargets::create(const D3DSURFACE_DESC &d,TargetLease *out) noexcept {
    if(!out)return D3DERR_INVALIDCALL;*out={};auto &s=*state_;auto &a=s.api;
    if(!s.initialized || s.closed)return D3DERR_INVALIDCALL;if(s.stats.unsafe)return D3DERR_DEVICELOST;
    if(!descriptor(d))return D3DERR_NOTAVAILABLE;
    if(d.Width>s.max_dimension || d.Height>s.max_dimension)return D3DERR_NOTAVAILABLE;
    unsigned slot=0;while(slot<s.registry.size() && !s.registry[slot].expired())++slot;if(slot==s.registry.size())return D3DERR_OUTOFVIDEOMEMORY;
    try {
        const bool c=colour(d);auto format=c?VK_FORMAT_B8G8R8A8_UNORM:d.Format==D3DFMT_D16?VK_FORMAT_D16_UNORM:VK_FORMAT_D24_UNORM_S8_UINT;
        auto usage=c?VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT|VK_IMAGE_USAGE_TRANSFER_SRC_BIT|VK_IMAGE_USAGE_TRANSFER_DST_BIT:VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT;
        auto flags=c?VK_IMAGE_CREATE_MUTABLE_FORMAT_BIT:0u;
        auto support=[&](VkFormat f,VkFormatFeatureFlags required) { VkFormatProperties p{};a.GetPhysicalDeviceFormatProperties(a.physical,f,&p);need((p.optimalTilingFeatures&required)==required,VK_ERROR_FORMAT_NOT_SUPPORTED); };
        support(format,c?VK_FORMAT_FEATURE_COLOR_ATTACHMENT_BIT|VK_FORMAT_FEATURE_TRANSFER_SRC_BIT|VK_FORMAT_FEATURE_TRANSFER_DST_BIT:VK_FORMAT_FEATURE_DEPTH_STENCIL_ATTACHMENT_BIT);
        if(c)support(VK_FORMAT_B8G8R8A8_SRGB,VK_FORMAT_FEATURE_COLOR_ATTACHMENT_BIT);
        VkImageFormatProperties props{};s.verify(a.GetPhysicalDeviceImageFormatProperties(a.physical,format,VK_IMAGE_TYPE_2D,VK_IMAGE_TILING_OPTIMAL,usage,flags,&props));
        need(d.Width<=props.maxExtent.width && d.Height<=props.maxExtent.height && (props.sampleCounts&VK_SAMPLE_COUNT_1_BIT),VK_ERROR_FORMAT_NOT_SUPPORTED);
        auto t=std::make_shared<TargetSurface>(state_);t->description=d;t->format=format;t->identity=s.next_identity++;
        VkImageCreateInfo ci{VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO};ci.flags=flags;ci.imageType=VK_IMAGE_TYPE_2D;ci.format=format;ci.extent={d.Width,d.Height,1};ci.mipLevels=ci.arrayLayers=1;ci.samples=VK_SAMPLE_COUNT_1_BIT;ci.tiling=VK_IMAGE_TILING_OPTIMAL;ci.usage=usage;ci.sharingMode=VK_SHARING_MODE_EXCLUSIVE;
        s.verify(a.CreateImage(a.device,&ci,nullptr,&t->image));++s.stats.created;VkMemoryRequirements req{};a.GetImageMemoryRequirements(a.device,t->image,&req);
        need(req.size && req.size<=s.budget-s.stats.bytes,VK_ERROR_OUT_OF_DEVICE_MEMORY);
        unsigned type=UINT32_MAX;
        for(unsigned attempt=0;attempt<2 && type==UINT32_MAX;++attempt)for(unsigned n=0;n<s.memory.memoryTypeCount;++n)
            if((req.memoryTypeBits&(1u<<n)) && !(s.memory.memoryTypes[n].propertyFlags&VK_MEMORY_PROPERTY_LAZILY_ALLOCATED_BIT) && (attempt || (s.memory.memoryTypes[n].propertyFlags&VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT))) { type=n;break; }
        need(type!=UINT32_MAX,VK_ERROR_FEATURE_NOT_PRESENT);
        VkMemoryAllocateInfo alloc{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};alloc.allocationSize=req.size;alloc.memoryTypeIndex=type;
        s.verify(a.AllocateMemory(a.device,&alloc,nullptr,&t->memory));t->allocation=req.size;++s.stats.created;++s.stats.allocations;s.stats.bytes+=req.size;s.stats.peak_bytes=std::max(s.stats.peak_bytes,s.stats.bytes);
        s.verify(a.BindImageMemory(a.device,t->image,t->memory,0));
        auto view=[&](VkFormat f,VkImageView *out) {
            VkImageViewCreateInfo v{VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO};v.image=t->image;v.viewType=VK_IMAGE_VIEW_TYPE_2D;v.format=f;
            v.subresourceRange={c?VK_IMAGE_ASPECT_COLOR_BIT:VkImageAspectFlags(VK_IMAGE_ASPECT_DEPTH_BIT|(d.Format==D3DFMT_D24S8?VK_IMAGE_ASPECT_STENCIL_BIT:0)),0,1,0,1};
            s.verify(a.CreateImageView(a.device,&v,nullptr,out));++s.stats.created;
        };
        view(format,&t->linear);if(c)view(VK_FORMAT_B8G8R8A8_SRGB,&t->srgb);
        t->registered=true;++s.stats.targets;s.registry[slot]=t;out->target_=std::move(t);return D3D_OK;
    } catch(const Failure &e) { return error(e.result); }catch(const std::bad_alloc&) { return E_OUTOFMEMORY; }
}
HRESULT RenderTargets::set_container(const TargetLease &v,IUnknown *parent) noexcept {
    if(!v || v.target_->state!=state_ || !parent || v.target_->references || v.target_->container || !colour(v.desc()))return D3DERR_INVALIDCALL;
    v.target_->container=parent;return D3D_OK;
}
HRESULT RenderTargets::create_surface(const D3DSURFACE_DESC &d,IDirect3DSurface9 **out) noexcept {
    if(!out)return D3DERR_INVALIDCALL;*out=nullptr;if(!state_->owner)return D3DERR_NOTAVAILABLE;
    TargetLease lease;auto r=create(d,&lease);if(r==D3D_OK)*out=lease.acquire();return r;
}
HRESULT RenderTargets::retain(IDirect3DSurface9 *surface,TargetLease *out) const noexcept {
    if(!out)return D3DERR_INVALIDCALL;*out={};if(!surface || state_->closed)return D3DERR_INVALIDCALL;
    for(auto &entry:state_->registry)if(auto target=entry.lock())if(target.get()==surface) { out->target_=std::move(target);return D3D_OK; }
    return D3DERR_INVALIDCALL;
}
TargetStats RenderTargets::stats() const { return state_->stats; }
bool RenderTargets::close() noexcept { state_->closed=true;return !state_->stats.unsafe && state_->stats.created==state_->stats.destroyed; }
TargetBindings::TargetBindings(RenderTargets &owner):owner_(owner) {}
HRESULT TargetBindings::set_colour(DWORD index,const TargetLease &v) noexcept {
    if(index)return D3DERR_NOTAVAILABLE;
    if(!v || v.target_->state!=owner_.state_ || owner_.state_->closed || !colour(v.desc()))return D3DERR_INVALIDCALL;
    live_.colour=v;auto d=v.desc();live_.viewport={0,0,d.Width,d.Height,0,1};return D3D_OK;
}
HRESULT TargetBindings::set_depth(const TargetLease &v) noexcept {
    if(owner_.state_->closed || (v && (v.target_->state!=owner_.state_ || v.desc().Usage!=D3DUSAGE_DEPTHSTENCIL)))return D3DERR_INVALIDCALL;
    live_.depth=v;return D3D_OK;
}
HRESULT TargetBindings::set_colour(DWORD index,IDirect3DSurface9 *v) noexcept { TargetLease lease;auto r=owner_.retain(v,&lease);return r==D3D_OK?set_colour(index,lease):r; }
HRESULT TargetBindings::set_depth(IDirect3DSurface9 *v) noexcept { if(!v)return set_depth(TargetLease{});TargetLease lease;auto r=owner_.retain(v,&lease);return r==D3D_OK?set_depth(lease):r; }
HRESULT TargetBindings::get_colour(DWORD index,IDirect3DSurface9 **out) const noexcept {
    if(!out)return D3DERR_INVALIDCALL;*out=nullptr;if(index)return D3DERR_NOTAVAILABLE;if(!live_.colour)return D3DERR_NOTFOUND;
    *out=live_.colour.acquire();return *out?D3D_OK:D3DERR_NOTAVAILABLE;
}
HRESULT TargetBindings::get_depth(IDirect3DSurface9 **out) const noexcept {
    if(!out)return D3DERR_INVALIDCALL;*out=nullptr;if(!live_.depth)return D3DERR_NOTFOUND;
    *out=live_.depth.acquire();return *out?D3D_OK:D3DERR_NOTAVAILABLE;
}
HRESULT TargetBindings::set_viewport(const D3DVIEWPORT9 *v) noexcept {
    if(!v || !live_.colour)return D3DERR_INVALIDCALL;auto d=live_.colour.desc();
    if(!v->Width || !v->Height || uint64_t(v->X)+v->Width>d.Width || uint64_t(v->Y)+v->Height>d.Height || !std::isfinite(v->MinZ) || !std::isfinite(v->MaxZ) || v->MinZ<0 || v->MaxZ>1 || v->MinZ>v->MaxZ)return D3DERR_INVALIDCALL;
    live_.viewport=*v;return D3D_OK;
}
HRESULT TargetBindings::capture(TargetPair *out) const noexcept {
    if(!out)return D3DERR_INVALIDCALL;*out={};if(owner_.state_->closed || !live_.compatible())return D3DERR_INVALIDCALL;*out=live_;return D3D_OK;
}
HRESULT TargetBindings::get_viewport(D3DVIEWPORT9 *out) const noexcept {
    if(!out || !live_.colour || owner_.state_->closed)return D3DERR_INVALIDCALL;*out=live_.viewport;return D3D_OK;
}
void TargetBindings::clear() noexcept { live_={}; }
} // namespace native_d3d9
