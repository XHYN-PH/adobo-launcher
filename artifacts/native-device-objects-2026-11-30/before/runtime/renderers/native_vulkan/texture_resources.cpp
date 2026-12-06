#include "texture_resources.h"
#include <algorithm>
#include <array>
#include <atomic>
#include <cstring>
#include <limits>
#include <map>
#include <mutex>
#include <new>
#include <unordered_map>
#include <utility>

namespace native_d3d9 {
namespace {
class Texture;
class Surface;
UINT pixel_bytes(D3DFORMAT f) {
    switch (f) {
    case D3DFMT_L8: case D3DFMT_A8: return 1;
    case D3DFMT_A8L8: case D3DFMT_L16: case D3DFMT_R5G6B5: return 2;
    case D3DFMT_A8R8G8B8: case D3DFMT_X8R8G8B8:
    case D3DFMT_A8B8G8R8: case D3DFMT_X8B8G8R8: return 4;
    default: return 0;
    }
}
RECT whole(UINT w, UINT h) { return {0, 0, LONG(w), LONG(h)}; }
bool valid(const RECT &r, UINT w, UINT h) {
    return r.left >= 0 && r.top >= 0 && r.right > r.left && r.bottom > r.top
        && uint64_t(r.right) <= w && uint64_t(r.bottom) <= h;
}
RECT unite(RECT a, const RECT &b) {
    return {std::min(a.left,b.left),std::min(a.top,b.top),
        std::max(a.right,b.right),std::max(a.bottom,b.bottom)};
}
struct GuidLess {
    bool operator()(const GUID &a, const GUID &b) const {
        return std::memcmp(&a, &b, sizeof a) < 0;
    }
};
struct Datum {
    std::vector<uint8_t> bytes;
    IUnknown *unknown = nullptr;
    ~Datum() { if (unknown) unknown->Release(); }
};
class PrivateData {
    std::map<GUID,std::unique_ptr<Datum>,GuidLess> values;
public:
    void clear() {
        decltype(values) old;
        old.swap(values); // Release callbacks cannot invalidate a live traversal.
    }
    HRESULT set(REFGUID guid, const void *data, DWORD size, DWORD flags) noexcept {
        if ((flags & ~D3DSPD_IUNKNOWN) || (!data && size)
            || ((flags & D3DSPD_IUNKNOWN) && (!data || size != sizeof(IUnknown*))))
            return D3DERR_INVALIDCALL;
        try {
            auto next = std::make_unique<Datum>();
            if (flags & D3DSPD_IUNKNOWN) {
                next->unknown = const_cast<IUnknown*>(static_cast<const IUnknown*>(data));
                next->unknown->AddRef();
            } else if (size) {
                const auto *b = static_cast<const uint8_t*>(data);
                next->bytes.assign(b, b + size);
            }
            // Publish replacement before releasing the previous interface.
            // Release may reenter this resource's private-data methods.
            auto it = values.find(guid);
            if (it == values.end()) values.emplace(guid, std::move(next));
            else { it->second.swap(next); }
            return D3D_OK;
        } catch (const std::bad_alloc &) { return E_OUTOFMEMORY; }
    }
    HRESULT get(REFGUID guid, void *data, DWORD *size) {
        if (!size) return D3DERR_INVALIDCALL;
        auto it = values.find(guid);
        if (it == values.end()) return D3DERR_NOTFOUND;
        auto &d = *it->second;
        const DWORD need = d.unknown ? sizeof(IUnknown*) : d.bytes.size();
        DWORD supplied = *size; *size = need;
        if (!data) return D3D_OK;
        if (supplied < need) return D3DERR_MOREDATA;
        if (d.unknown) {
            IUnknown *u = d.unknown; u->AddRef();
            std::memcpy(data, &u, sizeof u);
        } else if (need) std::memcpy(data, d.bytes.data(), need);
        return D3D_OK;
    }
    HRESULT free(REFGUID guid) {
        auto it = values.find(guid);
        if (it == values.end()) return D3DERR_NOTFOUND;
        auto old = std::move(it->second); values.erase(it);
        return D3D_OK;
    }
};
struct Level {
    D3DSURFACE_DESC desc{};
    UINT pitch = 0;
    std::vector<uint8_t> bytes;
    bool locked = false;
    DWORD flags = 0;
    RECT lock_rect{};
    uint64_t generation = 1;
    struct Change { uint64_t generation; RECT rect; };
    std::array<Change,32> history{};
    unsigned count = 0, next = 0;
    std::unique_ptr<Surface> surface;
    void changed(const RECT &r) {
        ++generation;
        history[next] = {generation,r};
        next = (next+1) % history.size();
        count = std::min<unsigned>(count+1,history.size());
    }
    RECT damage(uint64_t since) const {
        if (!since || since > generation || !count
            || history[(next+history.size()-count)%history.size()].generation > since+1)
            return whole(desc.Width,desc.Height);
        RECT result{}; bool first = true;
        for (unsigned i=0;i<count;++i) {
            const auto &c=history[(next+history.size()-count+i)%history.size()];
            if (c.generation>since) { result=first?c.rect:unite(result,c.rect); first=false; }
        }
        return result;
    }
};
TextureUploadInfo upload_info(const Level &l,uint64_t since) {
    TextureUploadInfo info;
    info.desc=l.desc; info.generation=l.generation;
    if(since!=l.generation) {
        info.rect=l.damage(since);
        info.pitch=(info.rect.right-info.rect.left)*pixel_bytes(l.desc.Format);
        info.byte_count=size_t(info.pitch)*(info.rect.bottom-info.rect.top);
    }
    return info;
}
void copy_bytes(const Level &l,const TextureUploadInfo &info,void *bytes) {
    for(LONG y=info.rect.top;y<info.rect.bottom;++y)
        std::memcpy(static_cast<uint8_t*>(bytes)+size_t(y-info.rect.top)*info.pitch,
            l.bytes.data()+size_t(y)*l.pitch+size_t(info.rect.left)*pixel_bytes(l.desc.Format),info.pitch);
}
} // namespace

struct TextureResources::State {
    IDirect3DDevice9 *device;
    TextureLimits limits;
    TextureStats counters;
    mutable std::recursive_mutex mutex;
    std::unordered_map<IDirect3DBaseTexture9*,Texture*> textures;
    std::unordered_map<IDirect3DSurface9*,Surface*> surfaces;
    State(IDirect3DDevice9 *d,TextureLimits l):device(d),limits(l) {}
};

namespace {
// Both resource interfaces use one serialization domain. COM reference counts
// are atomic; callers still own a reference for the duration of every call.
#define GUARD std::lock_guard<std::recursive_mutex> guard(state->mutex)
#define RESOURCE_METHODS \
    HRESULT STDMETHODCALLTYPE GetDevice(IDirect3DDevice9 **out) override { \
        if(!out)return D3DERR_INVALIDCALL; *out=state->device; (*out)->AddRef(); return D3D_OK; } \
    HRESULT STDMETHODCALLTYPE SetPrivateData(REFGUID g,const void *p,DWORD n,DWORD f) override { \
        GUARD; return private_data.set(g,p,n,f); } \
    HRESULT STDMETHODCALLTYPE GetPrivateData(REFGUID g,void *p,DWORD *n) override { \
        GUARD; return private_data.get(g,p,n); } \
    HRESULT STDMETHODCALLTYPE FreePrivateData(REFGUID g) override { GUARD; return private_data.free(g); } \
    DWORD STDMETHODCALLTYPE SetPriority(DWORD p) override { GUARD; DWORD old=priority; \
        if(pool()==D3DPOOL_MANAGED) priority=p; return old; } \
    DWORD STDMETHODCALLTYPE GetPriority() override { GUARD; return priority; }

class Surface final : public IDirect3DSurface9 {
public:
    Texture *parent;
    UINT level;
    std::shared_ptr<TextureResources::State> state;
    PrivateData private_data;
    DWORD priority = 0;
    Surface(Texture *p,UINT l,std::shared_ptr<TextureResources::State> s):parent(p),level(l),state(std::move(s)) {}
    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID iid,void **out) override;
    ULONG STDMETHODCALLTYPE AddRef() override;
    ULONG STDMETHODCALLTYPE Release() override;
    D3DPOOL pool() const;
    RESOURCE_METHODS
    void STDMETHODCALLTYPE PreLoad() override;
    D3DRESOURCETYPE STDMETHODCALLTYPE GetType() override { return D3DRTYPE_SURFACE; }
    HRESULT STDMETHODCALLTYPE GetContainer(REFIID iid,void **out) override;
    HRESULT STDMETHODCALLTYPE GetDesc(D3DSURFACE_DESC *out) override;
    HRESULT STDMETHODCALLTYPE LockRect(D3DLOCKED_RECT *out,const RECT *r,DWORD f) override;
    HRESULT STDMETHODCALLTYPE UnlockRect() override;
    HRESULT STDMETHODCALLTYPE GetDC(HDC *out) override {
        if(out)*out=nullptr; return D3DERR_INVALIDCALL;
    }
    HRESULT STDMETHODCALLTYPE ReleaseDC(HDC) override { return D3DERR_INVALIDCALL; }
};

class Texture final : public IDirect3DTexture9 {
public:
    std::shared_ptr<TextureResources::State> state;
    std::atomic<ULONG> references{1};
    std::atomic<ULONG> private_references{1}; // public reference group owns one
    std::vector<Level> levels;
    PrivateData private_data;
    DWORD priority=0, lod=0;
    uint64_t byte_size=0;
    bool registered=false, dirty=true;
    Texture(std::shared_ptr<TextureResources::State> s,UINT w,UINT h,UINT n,
        DWORD usage,D3DFORMAT format,D3DPOOL pool):state(std::move(s)) {
        levels.resize(n);
        for(UINT i=0;i<n;++i) {
            auto &l=levels[i];
            l.desc={format,D3DRTYPE_SURFACE,usage,pool,D3DMULTISAMPLE_NONE,0,w,h};
            l.pitch=(w*pixel_bytes(format)+3u)&~3u;
            l.bytes.resize(size_t(l.pitch)*h);
            byte_size+=l.bytes.size();
            l.surface=std::make_unique<Surface>(this,i,state);
            w=std::max(1u,w/2); h=std::max(1u,h/2);
        }
        state->device->AddRef();
    }
    ~Texture() {
        // Destroy children/private interfaces before dropping the device owner.
        {
            GUARD;
            state->textures.erase(this);
            for(auto &l:levels) state->surfaces.erase(l.surface.get());
            if(registered) { state->counters.bytes-=byte_size; --state->counters.textures; }
            private_data.clear(); levels.clear();
        }
        // A factory rollback can delete a still-public object directly. Normal
        // last-public Release drops the device after releasing its private group.
        if(references.load())state->device->Release();
    }
    D3DPOOL pool() const { return levels[0].desc.Pool; }
    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID iid,void **out) override {
        if(!out)return E_POINTER; *out=nullptr;
        if(iid!=__uuidof(IUnknown) && iid!=__uuidof(IDirect3DResource9)
            && iid!=__uuidof(IDirect3DBaseTexture9) && iid!=__uuidof(IDirect3DTexture9)) return E_NOINTERFACE;
        *out=static_cast<IDirect3DTexture9*>(this); AddRef(); return S_OK;
    }
    void retain_private() { ++private_references; }
    void release_private() {
        ULONG current=private_references.load(std::memory_order_acquire);
        while(current>1) {
            if(private_references.compare_exchange_weak(current,current-1,std::memory_order_release,
                std::memory_order_acquire))return;
        }
        // Serialize the final decrement/removal with registry promotion. Keep
        // State alive through unlocking even if this is its final texture.
        auto owner=state;
        std::lock_guard<std::recursive_mutex> guard(owner->mutex);
        if(private_references.fetch_sub(1,std::memory_order_acq_rel)==1)delete this;
    }
    ULONG STDMETHODCALLTYPE AddRef() override {
        ULONG old=references.fetch_add(1);
        if(!old) { retain_private();state->device->AddRef(); }
        return old+1;
    }
    ULONG STDMETHODCALLTYPE Release() override {
        ULONG left=--references;
        if(!left) {
            auto *device=state->device;
            release_private(); // may delete this
            device->Release();
        }
        return left;
    }
    RESOURCE_METHODS
    // PreLoad marks backing data for the future upload consumer. No GPU exists
    // in this resource layer; generation-based snapshots carry the obligation.
    void STDMETHODCALLTYPE PreLoad() override {
        GUARD; for(auto &l:levels) l.changed(whole(l.desc.Width,l.desc.Height));
    }
    D3DRESOURCETYPE STDMETHODCALLTYPE GetType() override { return D3DRTYPE_TEXTURE; }
    DWORD STDMETHODCALLTYPE SetLOD(DWORD value) override {
        GUARD; DWORD old=lod; if(pool()==D3DPOOL_MANAGED) lod=std::min<DWORD>(value,levels.size()-1); return old;
    }
    DWORD STDMETHODCALLTYPE GetLOD() override { GUARD; return lod; }
    DWORD STDMETHODCALLTYPE GetLevelCount() override { return levels.size(); }
    HRESULT STDMETHODCALLTYPE SetAutoGenFilterType(D3DTEXTUREFILTERTYPE) override { return D3DERR_INVALIDCALL; }
    D3DTEXTUREFILTERTYPE STDMETHODCALLTYPE GetAutoGenFilterType() override { return D3DTEXF_NONE; }
    void STDMETHODCALLTYPE GenerateMipSubLevels() override {
        // All AUTOGEN creation requests reject; ordinary textures have no work.
    }
    HRESULT STDMETHODCALLTYPE GetLevelDesc(UINT i,D3DSURFACE_DESC *out) override {
        if(!out || i>=levels.size())return D3DERR_INVALIDCALL; *out=levels[i].desc; return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetSurfaceLevel(UINT i,IDirect3DSurface9 **out) override {
        if(!out)return D3DERR_INVALIDCALL; *out=nullptr;
        if(i>=levels.size())return D3DERR_INVALIDCALL;
        *out=levels[i].surface.get(); (*out)->AddRef(); return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE LockRect(UINT i,D3DLOCKED_RECT *out,const RECT *rect,DWORD flags) override {
        if(!out)return D3DERR_INVALIDCALL; *out={}; GUARD;
        constexpr DWORD allowed=D3DLOCK_DISCARD|D3DLOCK_READONLY|D3DLOCK_NO_DIRTY_UPDATE|D3DLOCK_NOSYSLOCK;
        if(i>=levels.size() || (flags&~allowed))return D3DERR_INVALIDCALL;
        auto &l=levels[i]; const RECT r=rect?*rect:whole(l.desc.Width,l.desc.Height);
        const bool discard=flags&D3DLOCK_DISCARD;
        if(l.locked || !valid(r,l.desc.Width,l.desc.Height)
            || (pool()==D3DPOOL_DEFAULT && !(l.desc.Usage&D3DUSAGE_DYNAMIC))
            || (i && levels[0].locked && (levels[0].flags&D3DLOCK_DISCARD))
            || (discard && (i || rect || !(l.desc.Usage&D3DUSAGE_DYNAMIC) || (flags&D3DLOCK_READONLY))))
            return D3DERR_INVALIDCALL;
        if(discard) for(const auto &other:levels)if(other.locked)return D3DERR_INVALIDCALL;
        l.locked=true; l.flags=flags; l.lock_rect=r;
        out->Pitch=l.pitch;
        out->pBits=l.bytes.data()+size_t(r.top)*l.pitch+size_t(r.left)*pixel_bytes(l.desc.Format);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE UnlockRect(UINT i) override {
        GUARD; if(i>=levels.size() || !levels[i].locked)return D3DERR_INVALIDCALL;
        auto &l=levels[i];
        if(!(l.flags&D3DLOCK_READONLY)) {
            l.changed(l.lock_rect);
            // Discarding the dynamic top level invalidates the whole mip chain.
            // Undefined lower-level bytes may be retained, but upload consumers
            // must not treat their previous generations as current.
            if(l.flags&D3DLOCK_DISCARD) for(UINT j=1;j<levels.size();++j)
                levels[j].changed(whole(levels[j].desc.Width,levels[j].desc.Height));
            if(i==0 && !(l.flags&D3DLOCK_NO_DIRTY_UPDATE))dirty=true;
        }
        l.locked=false; return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE AddDirtyRect(const RECT *rect) override {
        GUARD; auto &top=levels[0]; const RECT r=rect?*rect:whole(top.desc.Width,top.desc.Height);
        if(!valid(r,top.desc.Width,top.desc.Height))return D3DERR_INVALIDCALL;
        dirty=true;
        for(UINT i=0;i<levels.size();++i) {
            auto &l=levels[i]; const LONG scale=1u<<i;
            RECT scaled{std::min<LONG>(r.left/scale,l.desc.Width-1),
                std::min<LONG>(r.top/scale,l.desc.Height-1),
                (r.right+scale-1)/scale,(r.bottom+scale-1)/scale};
            scaled.right=std::min<LONG>(scaled.right,l.desc.Width);
            scaled.bottom=std::min<LONG>(scaled.bottom,l.desc.Height);
            l.changed(scaled);
        }
        return D3D_OK;
    }
};
#undef RESOURCE_METHODS

HRESULT Surface::QueryInterface(REFIID iid,void **out) {
    if(!out)return E_POINTER; *out=nullptr;
    if(iid!=__uuidof(IUnknown) && iid!=__uuidof(IDirect3DResource9) && iid!=__uuidof(IDirect3DSurface9))return E_NOINTERFACE;
    *out=static_cast<IDirect3DSurface9*>(this); AddRef(); return S_OK;
}
ULONG Surface::AddRef() { return parent->AddRef(); }
ULONG Surface::Release() { return parent->Release(); }
D3DPOOL Surface::pool() const { return parent->pool(); }
void Surface::PreLoad() { GUARD; auto &l=parent->levels[level]; l.changed(whole(l.desc.Width,l.desc.Height)); }
HRESULT Surface::GetContainer(REFIID iid,void **out) { return parent->QueryInterface(iid,out); }
HRESULT Surface::GetDesc(D3DSURFACE_DESC *out) { return parent->GetLevelDesc(level,out); }
HRESULT Surface::LockRect(D3DLOCKED_RECT *out,const RECT *r,DWORD f) { return parent->LockRect(level,out,r,f); }
HRESULT Surface::UnlockRect() { return parent->UnlockRect(level); }
#undef GUARD
} // namespace

TextureResources::TextureResources(IDirect3DDevice9 *device,TextureLimits limits)
    :state_(std::make_shared<State>(device,limits)) {}
TextureResources::~TextureResources()=default;

TextureLease::TextureLease(const TextureLease &other)
    :texture_(other.texture_),retain_(other.retain_),release_(other.release_) { if(texture_)retain_(texture_); }
TextureLease::TextureLease(TextureLease &&other) noexcept { swap(other); }
TextureLease &TextureLease::operator=(TextureLease other) noexcept { swap(other);return *this; }
TextureLease::~TextureLease() { if(texture_)release_(texture_); }
void TextureLease::swap(TextureLease &other) noexcept {
    std::swap(texture_,other.texture_);std::swap(retain_,other.retain_);std::swap(release_,other.release_);
}
IDirect3DTexture9 *TextureLease::acquire() const { if(texture_)texture_->AddRef();return texture_; }
HRESULT TextureResources::retain_texture(IDirect3DBaseTexture9 *texture,TextureLease *out) const noexcept {
    if(!out)return D3DERR_INVALIDCALL;
    std::lock_guard<std::recursive_mutex> guard(state_->mutex);
    auto it=state_->textures.find(texture);
    if(it==state_->textures.end())return D3DERR_INVALIDCALL;
    TextureLease next;
    next.texture_=it->second;
    next.retain_=[](IDirect3DTexture9 *t) { static_cast<Texture*>(t)->retain_private(); };
    next.release_=[](IDirect3DTexture9 *t) { static_cast<Texture*>(t)->release_private(); };
    next.retain_(next.texture_);*out=std::move(next);return D3D_OK;
}

HRESULT TextureResources::create(UINT w,UINT h,UINT n,DWORD usage,D3DFORMAT format,
    D3DPOOL pool,IDirect3DTexture9 **out,HANDLE *shared) noexcept {
    if(!out)return D3DERR_INVALIDCALL; *out=nullptr;
    if(!state_->device || !w || !h || w>state_->limits.max_dimension || h>state_->limits.max_dimension
        || w>16384 || h>16384 || unsigned(pool)>unsigned(D3DPOOL_SCRATCH))return D3DERR_INVALIDCALL;
    if(shared || (usage&~D3DUSAGE_DYNAMIC) || !pixel_bytes(format))return D3DERR_NOTAVAILABLE;
    if((usage&D3DUSAGE_DYNAMIC) && pool!=D3DPOOL_DEFAULT && pool!=D3DPOOL_SYSTEMMEM)return D3DERR_INVALIDCALL;
    UINT full=1; for(UINT size=std::max(w,h);size>1;size/=2)++full;
    if(n>full)return D3DERR_INVALIDCALL; if(!n)n=full;
    uint64_t bytes=0;
    for(UINT i=0,ww=w,hh=h;i<n;++i,ww=std::max(1u,ww/2),hh=std::max(1u,hh/2))
        bytes+=uint64_t((ww*pixel_bytes(format)+3u)&~3u)*hh;
    std::lock_guard<std::recursive_mutex> guard(state_->mutex);
    if(bytes>state_->limits.byte_budget-state_->counters.bytes)return D3DERR_OUTOFVIDEOMEMORY;
    try {
        auto t=std::make_unique<Texture>(state_,w,h,n,usage,format,pool);
        state_->textures.emplace(t.get(),t.get());
        for(auto &l:t->levels)state_->surfaces.emplace(l.surface.get(),l.surface.get());
        t->registered=true; state_->counters.bytes+=bytes; ++state_->counters.textures;
        state_->counters.peak_bytes=std::max(state_->counters.peak_bytes,state_->counters.bytes);
        *out=t.release(); return D3D_OK;
    } catch(const std::bad_alloc &) { return E_OUTOFMEMORY; }
}

HRESULT TextureResources::update_texture(IDirect3DBaseTexture9 *source,IDirect3DBaseTexture9 *destination) noexcept {
    std::lock_guard<std::recursive_mutex> guard(state_->mutex);
    auto a=state_->textures.find(source), b=state_->textures.find(destination);
    if(a==state_->textures.end() || b==state_->textures.end() || a==b)return D3DERR_INVALIDCALL;
    Texture &s=*a->second, &d=*b->second;
    if(s.pool()!=D3DPOOL_SYSTEMMEM || d.pool()!=D3DPOOL_DEFAULT || s.levels.size()<d.levels.size())return D3DERR_INVALIDCALL;
    UINT start=s.levels.size()-d.levels.size();
    // Preflight every level before any mutation, including unneeded source locks.
    for(auto &l:s.levels)if(l.locked)return D3DERR_INVALIDCALL;
    for(UINT i=0;i<d.levels.size();++i) {
        auto &src=s.levels[start+i], &dst=d.levels[i];
        if(dst.locked || src.desc.Format!=dst.desc.Format || src.desc.Width!=dst.desc.Width
            || src.desc.Height!=dst.desc.Height)return D3DERR_INVALIDCALL;
    }
    if(!s.dirty)return D3D_OK;
    // D3D9 permits an expanded dirty copy. Copy all matching levels for now;
    // native upload snapshots still track independent bounded damage histories.
    for(UINT i=0;i<d.levels.size();++i) {
        auto &src=s.levels[start+i], &dst=d.levels[i];
        std::memcpy(dst.bytes.data(),src.bytes.data(),src.bytes.size());
        dst.changed(whole(dst.desc.Width,dst.desc.Height));
    }
    s.dirty=false; d.dirty=true; return D3D_OK;
}

HRESULT TextureResources::update_surface(IDirect3DSurface9 *source,const RECT *rect,
    IDirect3DSurface9 *destination,const POINT *point) noexcept {
    std::lock_guard<std::recursive_mutex> guard(state_->mutex);
    auto a=state_->surfaces.find(source), b=state_->surfaces.find(destination);
    if(a==state_->surfaces.end() || b==state_->surfaces.end() || a==b)return D3DERR_INVALIDCALL;
    auto &ss=*a->second, &ds=*b->second;
    auto &s=ss.parent->levels[ss.level], &d=ds.parent->levels[ds.level];
    const RECT r=rect?*rect:whole(s.desc.Width,s.desc.Height);
    const POINT p=point?*point:POINT{0,0};
    if(s.desc.Pool!=D3DPOOL_SYSTEMMEM || d.desc.Pool!=D3DPOOL_DEFAULT || s.locked || d.locked
        || s.desc.Format!=d.desc.Format || !valid(r,s.desc.Width,s.desc.Height) || p.x<0 || p.y<0
        || uint64_t(p.x)+uint64_t(r.right-r.left)>d.desc.Width
        || uint64_t(p.y)+uint64_t(r.bottom-r.top)>d.desc.Height)return D3DERR_INVALIDCALL;
    const UINT bpp=pixel_bytes(s.desc.Format), row=(r.right-r.left)*bpp;
    for(LONG y=0;y<r.bottom-r.top;++y)
        std::memcpy(d.bytes.data()+size_t(p.y+y)*d.pitch+size_t(p.x)*bpp,
            s.bytes.data()+size_t(r.top+y)*s.pitch+size_t(r.left)*bpp,row);
    d.changed({p.x,p.y,p.x+r.right-r.left,p.y+r.bottom-r.top});
    ds.parent->dirty=true; return D3D_OK;
}

HRESULT TextureResources::snapshot(IDirect3DTexture9 *texture,UINT i,uint64_t since,TextureUpload *out) const noexcept {
    if(!out)return D3DERR_INVALIDCALL;
    std::lock_guard<std::recursive_mutex> guard(state_->mutex);
    auto it=state_->textures.find(texture);
    if(it==state_->textures.end() || i>=it->second->levels.size())return D3DERR_INVALIDCALL;
    const auto &l=it->second->levels[i];
    if(l.locked)return D3DERR_INVALIDCALL;
    try {
        TextureUpload next; static_cast<TextureUploadInfo&>(next)=upload_info(l,since);
        if(since==l.generation) { *out=std::move(next); return S_FALSE; }
        next.bytes.resize(next.byte_count);
        copy_bytes(l,next,next.bytes.data());
        *out=std::move(next); return D3D_OK;
    } catch(const std::bad_alloc &) { return E_OUTOFMEMORY; }
}
HRESULT TextureResources::copy_upload(IDirect3DTexture9 *texture,UINT i,uint64_t since,
    void *bytes,size_t capacity,TextureUploadInfo *out) const noexcept {
    if(!out)return D3DERR_INVALIDCALL;
    std::lock_guard<std::recursive_mutex> guard(state_->mutex);
    auto it=state_->textures.find(texture);
    if(it==state_->textures.end() || i>=it->second->levels.size())return D3DERR_INVALIDCALL;
    const auto &l=it->second->levels[i];
    if(l.locked)return D3DERR_INVALIDCALL;
    *out=upload_info(l,since);
    if(!out->byte_count)return S_FALSE;
    if(!bytes || capacity<out->byte_count)return D3DERR_MOREDATA;
    copy_bytes(l,*out,bytes); return D3D_OK;
}
TextureStats TextureResources::stats() const {
    std::lock_guard<std::recursive_mutex> guard(state_->mutex); return state_->counters;
}
bool TextureResources::has_default_resources() const {
    std::lock_guard<std::recursive_mutex> guard(state_->mutex);
    for(const auto &entry:state_->textures)if(entry.second->pool()==D3DPOOL_DEFAULT)return true;
    return false;
}
} // namespace native_d3d9
