#include "object_resources.h"
#include "buffer_dirty.h"
#include "draw_fixture.h"
#include <atomic>
#include <cstring>
#include <map>
#include <mutex>
#include <new>
#include <unordered_map>
#include <type_traits>
#include <utility>

namespace native_d3d9 {
namespace { struct Object; struct BufferData; }
struct ObjectResources::State {
    IDirect3DDevice9 *device;
    DeviceState &bindings;
    ObjectLimits limits;
    ObjectStats counters;
    std::recursive_mutex mutex;
    std::unordered_map<IUnknown*,Object*> objects;
    uint64_t next_identity=1;
    State(IDirect3DDevice9 *d,DeviceState &b,ObjectLimits l):device(d),bindings(b),limits(l) {}
};
namespace {
struct GuidLess { bool operator()(const GUID &a,const GUID &b) const { return std::memcmp(&a,&b,sizeof a)<0; } };
struct Datum {
    std::vector<uint8_t> bytes;IUnknown *unknown{};
    ~Datum() { if(unknown)unknown->Release(); }
};
struct PrivateData {
    std::map<GUID,std::unique_ptr<Datum>,GuidLess> values;
    bool closed=false;
    ~PrivateData() { close(); }
    void close() {
        closed=true;decltype(values) old;old.swap(values);
    }
    HRESULT set(REFGUID g,const void *p,DWORD bytes,DWORD flags) noexcept {
        if(closed)return D3DERR_INVALIDCALL;
        if((flags&~D3DSPD_IUNKNOWN) || (!p && bytes) ||
            ((flags&D3DSPD_IUNKNOWN) && (!p || bytes!=sizeof(IUnknown*))))return D3DERR_INVALIDCALL;
        try {
            auto next=std::make_unique<Datum>();
            if(flags&D3DSPD_IUNKNOWN) { next->unknown=const_cast<IUnknown*>(static_cast<const IUnknown*>(p));next->unknown->AddRef(); }
            else if(bytes)next->bytes.assign(static_cast<const uint8_t*>(p),static_cast<const uint8_t*>(p)+bytes);
            auto it=values.find(g);if(it==values.end())values.emplace(g,std::move(next));else it->second.swap(next);
            return D3D_OK;
        } catch(const std::bad_alloc&) { return E_OUTOFMEMORY; }
    }
    HRESULT get(REFGUID g,void *p,DWORD *bytes) {
        if(closed)return D3DERR_INVALIDCALL;
        if(!bytes)return D3DERR_INVALIDCALL;auto it=values.find(g);if(it==values.end())return D3DERR_NOTFOUND;
        auto &d=*it->second;DWORD need=d.unknown?sizeof(IUnknown*):d.bytes.size(),supplied=*bytes;*bytes=need;
        if(!p)return D3D_OK;if(supplied<need)return D3DERR_MOREDATA;
        if(d.unknown) { auto *u=d.unknown;u->AddRef();std::memcpy(p,&u,sizeof u); }
        else if(need)std::memcpy(p,d.bytes.data(),need);return D3D_OK;
    }
    HRESULT free(REFGUID g) {
        if(closed)return D3DERR_INVALIDCALL;
        auto it=values.find(g);if(it==values.end())return D3DERR_NOTFOUND;
        auto old=std::move(it->second);values.erase(it);return D3D_OK;
    }
};
struct Object {
    std::shared_ptr<ObjectResources::State> owner;
    StateObjectKind kind;
    ObjectRegistration registration;
    IUnknown *self{};
    std::atomic<ULONG> public_refs{1},refs{1};
    uint64_t payload=0,identity=0;
    bool accounted=false;
    Object(std::shared_ptr<ObjectResources::State> s,StateObjectKind k,uint64_t bytes)
        :owner(std::move(s)),kind(k),payload(bytes) { owner->device->AddRef(); }
    virtual ~Object() {
        registration=ObjectRegistration{};
        owner->objects.erase(self);
        if(accounted) {
            owner->counters.bytes-=payload;--owner->counters.objects;
            if(kind==StateObjectKind::VertexBuffer || kind==StateObjectKind::IndexBuffer)--owner->counters.buffers;
            else if(kind==StateObjectKind::Declaration)--owner->counters.declarations;else --owner->counters.shaders;
        }
        // Factory rollback, unlike Release(), still owns its initial public ref.
        for(ULONG n=public_refs.load();n;--n)owner->device->Release();
    }
    void retain_private() noexcept { ++refs; }
    void release_private() noexcept { if(refs.fetch_sub(1)==1)delete this; }
    ULONG add_ref() {
        ++refs;owner->device->AddRef();return ++public_refs;
    }
    ULONG release() {
        auto state=owner;auto *d=state->device;ULONG left=--public_refs;
        release_private();d->Release();return left;
    }
    virtual BufferData *buffer() { return nullptr; }
};
template<class Interface> struct ComObject:Interface,Object {
    ComObject(std::shared_ptr<ObjectResources::State> s,StateObjectKind k,uint64_t bytes)
        :Object(std::move(s),k,bytes) { self=static_cast<Interface*>(this); }
    static void retain(IUnknown *p) noexcept { static_cast<ComObject*>(static_cast<Interface*>(p))->retain_private(); }
    static void drop(IUnknown *p) noexcept { static_cast<ComObject*>(static_cast<Interface*>(p))->release_private(); }
    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID iid,void **out) override {
        if(!out)return E_POINTER;*out=nullptr;
        bool resource=kind==StateObjectKind::VertexBuffer || kind==StateObjectKind::IndexBuffer;
        if(iid!=__uuidof(IUnknown) && iid!=__uuidof(Interface) && !(resource && iid==__uuidof(IDirect3DResource9)))return E_NOINTERFACE;
        *out=static_cast<Interface*>(this);AddRef();return S_OK;
    }
    ULONG STDMETHODCALLTYPE AddRef() override { return add_ref(); }
    ULONG STDMETHODCALLTYPE Release() override { return release(); }
    HRESULT STDMETHODCALLTYPE GetDevice(IDirect3DDevice9 **out) override {
        if(!out)return D3DERR_INVALIDCALL;*out=owner->device;(*out)->AddRef();return D3D_OK;
    }
};
template<class Interface> struct Shader final:ComObject<Interface> {
    std::vector<DWORD> words;
    Shader(std::shared_ptr<ObjectResources::State> s,StateObjectKind kind,const DWORD *p,size_t count)
        :ComObject<Interface>(std::move(s),kind,count*sizeof(DWORD)),words(p,p+count) {}
    HRESULT STDMETHODCALLTYPE GetFunction(void *out,UINT *bytes) override {
        if(!bytes)return D3DERR_INVALIDCALL;UINT need=words.size()*sizeof(DWORD);
        if(!out) { *bytes=need;return D3D_OK; }
        // Match the pinned native D3D9 reference: truncate to supplied capacity.
        std::memcpy(out,words.data(),std::min(*bytes,need));return D3D_OK;
    }
};
struct Declaration final:ComObject<IDirect3DVertexDeclaration9> {
    std::vector<D3DVERTEXELEMENT9> elements;
    Declaration(std::shared_ptr<ObjectResources::State> s,const D3DVERTEXELEMENT9 *p,size_t n)
        :ComObject(std::move(s),StateObjectKind::Declaration,n*sizeof(*p)),elements(p,p+n) {}
    HRESULT STDMETHODCALLTYPE GetDeclaration(D3DVERTEXELEMENT9 *out,UINT *count) override {
        if(!count)return D3DERR_INVALIDCALL;*count=elements.size();
        // pNumElements is OUT, not an input buffer capacity (D3D9 ABI).
        if(out)std::memcpy(out,elements.data(),elements.size()*sizeof(elements[0]));return D3D_OK;
    }
};
struct BufferData {
    std::vector<uint8_t> data;
    DWORD usage,fvf,priority=0;
    D3DPOOL pool;
    D3DFORMAT format;
    D3DRESOURCETYPE type;
    uint64_t generation=1;
    BufferDirtyHistory history;
    struct Lock { UINT offset,bytes;DWORD flags; };
    std::array<Lock,32> locks{};
    unsigned lock_count=0;
    PrivateData private_data;
    BufferData(UINT bytes,DWORD u,DWORD f,D3DPOOL p,D3DFORMAT fmt,D3DRESOURCETYPE t)
        :data(bytes),usage(u),fvf(f),pool(p),format(fmt),type(t) {}
    HRESULT lock(UINT offset,UINT bytes,void **out,DWORD flags) {
        if(!out)return D3DERR_INVALIDCALL;*out=nullptr;
        constexpr DWORD allowed=D3DLOCK_READONLY|D3DLOCK_DISCARD|D3DLOCK_NOOVERWRITE|D3DLOCK_NOSYSLOCK|D3DLOCK_NO_DIRTY_UPDATE;
        if(offset>data.size() || (flags&~allowed) || lock_count==locks.size())return D3DERR_INVALIDCALL;
        if(!bytes)bytes=data.size()-offset;
        if(!bytes || bytes>data.size()-offset)return D3DERR_INVALIDCALL;
        bool discard=flags&D3DLOCK_DISCARD,nooverwrite=flags&D3DLOCK_NOOVERWRITE,readonly=flags&D3DLOCK_READONLY;
        if((readonly && (discard || nooverwrite || (usage&D3DUSAGE_WRITEONLY))) ||
            ((discard || nooverwrite) && !(usage&D3DUSAGE_DYNAMIC)) || (discard && (nooverwrite || lock_count)))return D3DERR_INVALIDCALL;
        if(discard)std::fill(data.begin(),data.end(),0);
        locks[lock_count++]={offset,bytes,flags};*out=data.data()+offset;return D3D_OK;
    }
    HRESULT unlock() {
        if(!lock_count)return D3DERR_INVALIDCALL;auto l=locks[--lock_count];
        if(!(l.flags&D3DLOCK_READONLY))history.record(++generation,l.offset,l.bytes,data.size(),l.flags&D3DLOCK_DISCARD);
        return D3D_OK;
    }
};
template<class Interface> struct Buffer final:ComObject<Interface>,BufferData {
    using Base=ComObject<Interface>;
    Buffer(std::shared_ptr<ObjectResources::State> s,UINT bytes,DWORD usage,DWORD fvf,D3DPOOL pool,D3DFORMAT format,StateObjectKind kind)
        :Base(std::move(s),kind,bytes),BufferData(bytes,usage,fvf,pool,format,
            kind==StateObjectKind::VertexBuffer?D3DRTYPE_VERTEXBUFFER:D3DRTYPE_INDEXBUFFER) {}
    ~Buffer() { private_data.close(); }
    BufferData *buffer() override { return this; }
    HRESULT STDMETHODCALLTYPE SetPrivateData(REFGUID g,const void *p,DWORD n,DWORD f) override {
        std::lock_guard<std::recursive_mutex> lock(this->owner->mutex);return private_data.set(g,p,n,f);
    }
    HRESULT STDMETHODCALLTYPE GetPrivateData(REFGUID g,void *p,DWORD *n) override {
        std::lock_guard<std::recursive_mutex> lock(this->owner->mutex);return private_data.get(g,p,n);
    }
    HRESULT STDMETHODCALLTYPE FreePrivateData(REFGUID g) override {
        std::lock_guard<std::recursive_mutex> lock(this->owner->mutex);return private_data.free(g);
    }
    DWORD STDMETHODCALLTYPE SetPriority(DWORD p) override { DWORD old=priority;if(pool==D3DPOOL_MANAGED)priority=p;return old; }
    DWORD STDMETHODCALLTYPE GetPriority() override { return priority; }
    void STDMETHODCALLTYPE PreLoad() override {} // Optional residency hint; CPU backing is always resident.
    D3DRESOURCETYPE STDMETHODCALLTYPE GetType() override { return type; }
    HRESULT STDMETHODCALLTYPE Lock(UINT offset,UINT bytes,void **out,DWORD flags) override {
        std::lock_guard<std::recursive_mutex> lock(this->owner->mutex);return lock_bytes(offset,bytes,out,flags);
    }
    HRESULT lock_bytes(UINT offset,UINT bytes,void **out,DWORD flags) { return BufferData::lock(offset,bytes,out,flags); }
    HRESULT STDMETHODCALLTYPE Unlock() override {
        std::lock_guard<std::recursive_mutex> lock(this->owner->mutex);return BufferData::unlock();
    }
    using Desc=std::conditional_t<std::is_same_v<Interface,IDirect3DVertexBuffer9>,D3DVERTEXBUFFER_DESC,D3DINDEXBUFFER_DESC>;
    HRESULT STDMETHODCALLTYPE GetDesc(Desc *out) override {
        if(!out)return D3DERR_INVALIDCALL;out->Format=format;out->Type=type;out->Usage=usage;out->Pool=pool;out->Size=data.size();
        if constexpr(std::is_same_v<Interface,IDirect3DVertexBuffer9>)out->FVF=fvf;return D3D_OK;
    }
};
template<class T,class... Args> HRESULT publish(std::shared_ptr<ObjectResources::State> s,IUnknown **out,StateObjectKind kind,uint64_t bytes,D3DPOOL pool,Args&&... args) {
    if(bytes>s->limits.byte_budget-s->counters.bytes)return D3DERR_OUTOFVIDEOMEMORY;
    try {
        auto object=std::make_unique<T>(s,std::forward<Args>(args)...);
        s->objects.emplace(object->self,object.get());
        StateObjectInfo info{kind,kind==StateObjectKind::VertexBuffer || kind==StateObjectKind::IndexBuffer?bytes:0,pool,T::retain,T::drop};
        HRESULT hr=s->bindings.register_producer(object->self,info,&object->registration);if(hr!=D3D_OK)return hr;
        object->identity=s->next_identity++;object->accounted=true;
        auto &c=s->counters;c.bytes+=bytes;c.peak_bytes=std::max(c.peak_bytes,c.bytes);++c.objects;
        if(kind==StateObjectKind::VertexBuffer || kind==StateObjectKind::IndexBuffer)++c.buffers;
        else if(kind==StateObjectKind::Declaration)++c.declarations;else ++c.shaders;
        *out=object->self;object.release();return D3D_OK;
    } catch(const std::bad_alloc&) { return E_OUTOFMEMORY; }
}
template<class Interface> HRESULT create_shader(std::shared_ptr<ObjectResources::State> s,const DWORD *p,size_t n,Interface **out,bool vertex) {
    if(!out)return D3DERR_INVALIDCALL;*out=nullptr;if(!p || n<2 || n>65536)return D3DERR_INVALIDCALL;
    try {
        std::vector<uint32_t> code(p,p+n);draw_fixture::shader_samplers(code,vertex);
        IUnknown *result{};auto kind=vertex?StateObjectKind::VertexShader:StateObjectKind::PixelShader;
        HRESULT hr=publish<Shader<Interface>>(s,&result,kind,n*sizeof(DWORD),D3DPOOL_MANAGED,kind,p,n);
        if(hr==D3D_OK)*out=static_cast<Interface*>(result);return hr;
    } catch(const std::bad_alloc&) { return E_OUTOFMEMORY; }catch(const std::exception&) { return D3DERR_INVALIDCALL; }
}
BufferData *find_buffer(const std::shared_ptr<ObjectResources::State> &s,IUnknown *p,Object **object) {
    auto it=s->objects.find(p);if(it==s->objects.end())return nullptr;*object=it->second;return it->second->buffer();
}
BufferUploadInfo info(const Object &o,const BufferData &b) {
    return {o.identity,b.generation,UINT(b.data.size()),0,0,b.usage,b.fvf,b.pool,b.format,b.type};
}
}
NativeObjectLease::NativeObjectLease(const NativeObjectLease &v):object_(v.object_),retain_(v.retain_),release_(v.release_) { if(object_)retain_(object_); }
NativeObjectLease::NativeObjectLease(NativeObjectLease &&v) noexcept { swap(v); }
NativeObjectLease &NativeObjectLease::operator=(NativeObjectLease v) noexcept { swap(v);return *this; }
NativeObjectLease::~NativeObjectLease() { if(object_)release_(object_); }
void NativeObjectLease::swap(NativeObjectLease &v) noexcept { std::swap(object_,v.object_);std::swap(retain_,v.retain_);std::swap(release_,v.release_); }
IUnknown *NativeObjectLease::acquire() const { if(object_)object_->AddRef();return object_; }
ObjectResources::ObjectResources(IDirect3DDevice9 *d,DeviceState &b,ObjectLimits l):state_(std::make_shared<State>(d,b,l)) {
    if(!d || !l.byte_budget || !l.max_buffer)throw std::invalid_argument("native object owner/limits");
}
ObjectResources::~ObjectResources()=default;
HRESULT ObjectResources::create_vertex_shader(const DWORD *p,size_t n,IDirect3DVertexShader9 **out) noexcept {
    std::lock_guard<std::recursive_mutex> lock(state_->mutex);return create_shader(state_,p,n,out,true);
}
HRESULT ObjectResources::create_pixel_shader(const DWORD *p,size_t n,IDirect3DPixelShader9 **out) noexcept {
    std::lock_guard<std::recursive_mutex> lock(state_->mutex);return create_shader(state_,p,n,out,false);
}
HRESULT ObjectResources::create_declaration(const D3DVERTEXELEMENT9 *p,size_t n,IDirect3DVertexDeclaration9 **out) noexcept {
    if(!out)return D3DERR_INVALIDCALL;*out=nullptr;
    if(!p || n<2 || n>MAXD3DDECLLENGTH+1)return D3DERR_INVALIDCALL;
    const D3DVERTEXELEMENT9 end=D3DDECL_END();if(std::memcmp(p+n-1,&end,sizeof end))return D3DERR_INVALIDCALL;
    for(size_t i=0;i+1<n;++i) {
        auto &e=p[i];if(e.Stream>=16 || e.Type>D3DDECLTYPE_FLOAT16_4 || e.Usage>D3DDECLUSAGE_SAMPLE || e.UsageIndex>15 || e.Offset+draw_fixture::element_bytes(e.Type)>2048)return D3DERR_INVALIDCALL;
        if(e.Method!=D3DDECLMETHOD_DEFAULT)return D3DERR_NOTAVAILABLE;
        for(size_t j=0;j<i;++j)if(p[j].Usage==e.Usage && p[j].UsageIndex==e.UsageIndex)return D3DERR_INVALIDCALL;
    }
    std::lock_guard<std::recursive_mutex> lock(state_->mutex);IUnknown *result{};
    HRESULT hr=publish<Declaration>(state_,&result,StateObjectKind::Declaration,n*sizeof(*p),D3DPOOL_MANAGED,p,n);
    if(hr==D3D_OK)*out=static_cast<IDirect3DVertexDeclaration9*>(result);return hr;
}
namespace {
bool valid_buffer(UINT bytes,DWORD usage,D3DPOOL pool,const ObjectLimits &limits) {
    constexpr DWORD allowed=D3DUSAGE_DYNAMIC|D3DUSAGE_WRITEONLY|D3DUSAGE_SOFTWAREPROCESSING|D3DUSAGE_DONOTCLIP|D3DUSAGE_POINTS|D3DUSAGE_RTPATCHES|D3DUSAGE_NPATCHES;
    return bytes && bytes<=limits.max_buffer && !(usage&~allowed) &&
        (pool==D3DPOOL_DEFAULT || pool==D3DPOOL_MANAGED || pool==D3DPOOL_SYSTEMMEM) &&
        !((usage&D3DUSAGE_DYNAMIC) && pool==D3DPOOL_MANAGED);
}
}
HRESULT ObjectResources::create_vertex_buffer(UINT n,DWORD u,DWORD f,D3DPOOL p,IDirect3DVertexBuffer9 **out,HANDLE *shared) noexcept {
    if(!out)return D3DERR_INVALIDCALL;*out=nullptr;if(shared)return D3DERR_NOTAVAILABLE;
    if(!valid_buffer(n,u,p,state_->limits))return D3DERR_INVALIDCALL;
    std::lock_guard<std::recursive_mutex> lock(state_->mutex);IUnknown *result{};
    HRESULT hr=publish<Buffer<IDirect3DVertexBuffer9>>(state_,&result,StateObjectKind::VertexBuffer,n,p,n,u,f,p,D3DFMT_VERTEXDATA,StateObjectKind::VertexBuffer);
    if(hr==D3D_OK)*out=static_cast<IDirect3DVertexBuffer9*>(result);return hr;
}
HRESULT ObjectResources::create_index_buffer(UINT n,DWORD u,D3DFORMAT f,D3DPOOL p,IDirect3DIndexBuffer9 **out,HANDLE *shared) noexcept {
    if(!out)return D3DERR_INVALIDCALL;*out=nullptr;if(shared)return D3DERR_NOTAVAILABLE;
    if(!valid_buffer(n,u,p,state_->limits) || (f!=D3DFMT_INDEX16 && f!=D3DFMT_INDEX32))return D3DERR_INVALIDCALL;
    std::lock_guard<std::recursive_mutex> lock(state_->mutex);IUnknown *result{};
    HRESULT hr=publish<Buffer<IDirect3DIndexBuffer9>>(state_,&result,StateObjectKind::IndexBuffer,n,p,n,u,0,p,f,StateObjectKind::IndexBuffer);
    if(hr==D3D_OK)*out=static_cast<IDirect3DIndexBuffer9*>(result);return hr;
}
HRESULT ObjectResources::retain_object(IUnknown *p,StateObjectKind kind,NativeObjectLease *out) const noexcept {
    if(!out)return D3DERR_INVALIDCALL;if(!p) { *out={};return D3D_OK; }
    std::lock_guard<std::recursive_mutex> lock(state_->mutex);auto it=state_->objects.find(p);
    if(it==state_->objects.end() || it->second->kind!=kind)return D3DERR_INVALIDCALL;
    NativeObjectLease next;next.object_=p;
    // Registry callbacks are always the producer's typed private retain/release.
    switch(kind) {
#define CASE(k,T) case StateObjectKind::k:next.retain_=T::retain;next.release_=T::drop;break;
    CASE(VertexBuffer,Buffer<IDirect3DVertexBuffer9>) CASE(IndexBuffer,Buffer<IDirect3DIndexBuffer9>)
    CASE(VertexShader,Shader<IDirect3DVertexShader9>) CASE(PixelShader,Shader<IDirect3DPixelShader9>) CASE(Declaration,Declaration)
#undef CASE
    }
    if(!next.retain_) { next.object_=nullptr;return D3DERR_INVALIDCALL; }
    next.retain_(p);*out=std::move(next);return D3D_OK;
}
HRESULT ObjectResources::copy_upload(IUnknown *p,uint64_t since,void *out,size_t capacity,BufferUploadInfo *result) const noexcept {
    if(!result)return D3DERR_INVALIDCALL;std::lock_guard<std::recursive_mutex> lock(state_->mutex);Object *o{};auto *b=find_buffer(state_,p,&o);
    if(!b || b->lock_count)return D3DERR_INVALIDCALL;auto next=info(*o,*b);
    BufferDirtySnapshot changes;changes.bytes=b->data.size();changes.generation=b->generation;b->history.snapshot(since,changes);
    if(changes.full) { next.offset=0;next.bytes=b->data.size(); }
    else if(changes.count) {
        UINT begin=UINT32_MAX,end=0;for(unsigned i=0;i<changes.count;++i) { begin=std::min(begin,changes.spans[i].begin);end=std::max(end,changes.spans[i].end); }
        next.offset=begin;next.bytes=end-begin;
    }
    *result=next;if(!next.bytes)return S_FALSE;if(!out || capacity<next.bytes)return D3DERR_MOREDATA;
    std::memcpy(out,b->data.data()+next.offset,next.bytes);return D3D_OK;
}
HRESULT ObjectResources::copy_range(IUnknown *p,UINT offset,UINT bytes,void *out,size_t capacity,BufferUploadInfo *result) const noexcept {
    if(!result)return D3DERR_INVALIDCALL;std::lock_guard<std::recursive_mutex> lock(state_->mutex);Object *o{};auto *b=find_buffer(state_,p,&o);
    if(!b || b->lock_count || offset>b->data.size())return D3DERR_INVALIDCALL;
    if(!bytes)bytes=b->data.size()-offset;if(!bytes || bytes>b->data.size()-offset)return D3DERR_INVALIDCALL;
    auto next=info(*o,*b);next.offset=offset;next.bytes=bytes;*result=next;
    if(!out || capacity<bytes)return D3DERR_MOREDATA;std::memcpy(out,b->data.data()+offset,bytes);return D3D_OK;
}
ObjectStats ObjectResources::stats() const { std::lock_guard<std::recursive_mutex> lock(state_->mutex);return state_->counters; }
} // namespace native_d3d9
