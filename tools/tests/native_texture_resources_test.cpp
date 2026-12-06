#include "renderers/native_vulkan/texture_resources.h"
#include <algorithm>
#include <atomic>
#include <cassert>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <new>
#include <thread>
#include "test-device.h"

// Deterministic allocation failures exercise production exception boundaries,
// rollback of partial registries, budget restoration and device ownership.
static std::atomic<long> fail_after{-1};
void *operator new(size_t n) {
    long left=fail_after.load();
    if(left>=0 && fail_after.fetch_sub(1)==0)throw std::bad_alloc();
    if(void *p=std::malloc(n?n:1))return p;
    throw std::bad_alloc();
}
void operator delete(void *p) noexcept { std::free(p); }
void operator delete(void *p,size_t) noexcept { std::free(p); }
void *operator new[](size_t n) { return ::operator new(n); }
void operator delete[](void *p) noexcept { std::free(p); }
void operator delete[](void *p,size_t) noexcept { std::free(p); }

using namespace native_d3d9;
static GUID key{0x12345678,0x1234,0x5678,{1,2,3,4,5,6,7,8}};
struct TestUnknown final:IUnknown {
    ULONG refs=1;
    HRESULT QueryInterface(REFIID,void **out) override { if(out)*out=nullptr; return E_NOINTERFACE; }
    ULONG AddRef() override { return ++refs; }
    ULONG Release() override { assert(refs>1); return --refs; }
};
static IDirect3DTexture9 *make(TextureResources &r,UINT w=7,UINT h=5,UINT n=1,
    D3DFORMAT f=D3DFMT_L8,D3DPOOL pool=D3DPOOL_SYSTEMMEM,DWORD usage=0) {
    IDirect3DTexture9 *t=nullptr; assert(r.create(w,h,n,usage,f,pool,&t)==D3D_OK); assert(t); return t;
}
static TextureUpload snap(TextureResources &r,IDirect3DTexture9 *t,UINT level=0,uint64_t since=0) {
    TextureUpload out; assert(r.snapshot(t,level,since,&out)==D3D_OK); return out;
}
static void fill(IDirect3DTexture9 *t,uint8_t value,UINT level=0,DWORD flags=0,const RECT *rect=nullptr) {
    D3DSURFACE_DESC d{}; assert(t->GetLevelDesc(level,&d)==D3D_OK);
    unsigned bpp=d.Format==D3DFMT_L8||d.Format==D3DFMT_A8?1:
        d.Format==D3DFMT_A8L8||d.Format==D3DFMT_L16||d.Format==D3DFMT_R5G6B5?2:4;
    D3DLOCKED_RECT lock{}; assert(t->LockRect(level,&lock,rect,flags)==D3D_OK);
    const UINT rows=rect?rect->bottom-rect->top:d.Height;
    const UINT columns=rect?rect->right-rect->left:d.Width;
    for(UINT y=0;y<rows;++y)std::memset(static_cast<uint8_t*>(lock.pBits)+size_t(y)*lock.Pitch,value,columns*bpp);
    assert(t->UnlockRect(level)==D3D_OK);
}

static void interfaces() {
    TestDevice dev; TextureResources r(&dev);
    auto *t=make(r,7,5,0); assert(t->GetLevelCount()==3 && dev.references==2);
    assert(t->GetType()==D3DRTYPE_TEXTURE);
    for(auto iid:{__uuidof(IUnknown),__uuidof(IDirect3DResource9),__uuidof(IDirect3DBaseTexture9),__uuidof(IDirect3DTexture9)}) {
        void *p=nullptr; assert(t->QueryInterface(iid,&p)==S_OK && p==t); static_cast<IUnknown*>(p)->Release();
    }
    void *p=t; assert(t->QueryInterface(__uuidof(IDirect3DCubeTexture9),&p)==E_NOINTERFACE && !p);
    assert(t->QueryInterface(__uuidof(IUnknown),nullptr)==E_POINTER);
    IDirect3DDevice9 *owner=nullptr; assert(t->GetDevice(&owner)==D3D_OK && owner==&dev && dev.references==3); owner->Release();
    IDirect3DSurface9 *s=nullptr,*again=nullptr;
    assert(t->GetSurfaceLevel(1,&s)==D3D_OK && s);
    assert(t->GetSurfaceLevel(1,&again)==D3D_OK && again==s); again->Release();
    assert(s->GetType()==D3DRTYPE_SURFACE);
    assert(s->GetContainer(__uuidof(IDirect3DTexture9),&p)==S_OK && p==t); t->Release();
    assert(s->GetContainer(__uuidof(IDirect3DDevice9),&p)==E_NOINTERFACE && !p);
    D3DSURFACE_DESC desc{}; assert(s->GetDesc(&desc)==D3D_OK && desc.Width==3 && desc.Height==2);
    HDC dc=reinterpret_cast<HDC>(1); assert(s->GetDC(&dc)==D3DERR_INVALIDCALL && !dc);
    assert(s->ReleaseDC(nullptr)==D3DERR_INVALIDCALL);
    assert(t->SetAutoGenFilterType(D3DTEXF_LINEAR)==D3DERR_INVALIDCALL);
    assert(t->GetAutoGenFilterType()==D3DTEXF_NONE); t->GenerateMipSubLevels();
    assert(t->SetLOD(9)==0 && t->GetLOD()==0); // system memory has no managed LOD
    assert(t->SetPriority(8)==0 && t->GetPriority()==0);
    assert(t->Release()==1); // surface holds the containing texture/device
    assert(s->GetDesc(&desc)==D3D_OK && dev.references==2);
    assert(s->Release()==0 && dev.references==1);
    assert(!r.stats().bytes && !r.stats().textures);
    t=make(r,8,8,0,D3DFMT_A8R8G8B8,D3DPOOL_MANAGED);
    assert(t->SetLOD(100)==0 && t->GetLOD()==3);
    assert(t->SetLOD(1)==3 && t->GetLOD()==1);
    assert(t->SetPriority(21)==0 && t->GetPriority()==21);
    assert(t->SetPriority(4)==21); t->Release();
    // The facade may go away while externally held resources retain its state.
    { TextureResources temporary(&dev); t=make(temporary); }
    fill(t,19); t->Release(); assert(dev.references==1);
    std::puts("COM identity, device/container/surface lifetime, managed LOD/priority and facade retirement passed");
}

static void private_data() {
    TestDevice dev; TestUnknown unknown; TextureResources r(&dev); auto *t=make(r);
    const uint8_t input[]={4,3,2,1}; uint8_t output[4]{}; DWORD size=0;
    assert(t->SetPrivateData(key,input,4,0)==D3D_OK);
    assert(t->GetPrivateData(key,nullptr,&size)==D3D_OK && size==4);
    size=2; assert(t->GetPrivateData(key,output,&size)==D3DERR_MOREDATA && size==4 && !output[0]);
    assert(t->GetPrivateData(key,output,&size)==D3D_OK && !std::memcmp(input,output,4));
    assert(t->GetPrivateData(key,output,nullptr)==D3DERR_INVALIDCALL);
    assert(t->SetPrivateData(key,&unknown,sizeof(IUnknown*),D3DSPD_IUNKNOWN)==D3D_OK && unknown.refs==2);
    IUnknown *retrieved=nullptr; size=sizeof(retrieved);
    assert(t->GetPrivateData(key,&retrieved,&size)==D3D_OK && retrieved==&unknown && unknown.refs==3); retrieved->Release();
    assert(t->SetPrivateData(key,&unknown,4,D3DSPD_IUNKNOWN)==D3DERR_INVALIDCALL && unknown.refs==2);
    assert(t->SetPrivateData(key,nullptr,4,0)==D3DERR_INVALIDCALL);
    assert(t->SetPrivateData(key,input,4,0x80000000)==D3DERR_INVALIDCALL);
    assert(t->FreePrivateData(key)==D3D_OK && unknown.refs==1);
    assert(t->FreePrivateData(key)==D3DERR_NOTFOUND);
    IDirect3DSurface9 *s=nullptr; assert(t->GetSurfaceLevel(0,&s)==D3D_OK);
    assert(t->SetPrivateData(key,&unknown,sizeof(IUnknown*),D3DSPD_IUNKNOWN)==D3D_OK);
    size=4; assert(s->GetPrivateData(key,output,&size)==D3DERR_NOTFOUND); // distinct private-data namespaces
    assert(s->SetPrivateData(key,&unknown,sizeof(IUnknown*),D3DSPD_IUNKNOWN)==D3D_OK && unknown.refs==3);
    s->Release(); t->Release(); assert(unknown.refs==1 && dev.references==1);
    std::puts("Private data sizing/copy/interface replacement, AddRef/Get/Free/destruction and surface isolation passed");
}

static void private_lifetime() {
    TestDevice dev;TextureResources r(&dev),foreign(&dev);auto *t=make(r);
    TextureLease lease;assert(r.retain_texture(t,&lease)==D3D_OK);
    assert(dev.references==2 && t->Release()==0 && dev.references==1);
    assert(r.stats().textures==1); // backing is alive, public resource no longer owns device
    auto *again=lease.acquire();assert(again==t && dev.references==2);
    assert(again->Release()==0 && dev.references==1);
    IDirect3DSurface9 *surface=nullptr;assert(lease.get()->GetSurfaceLevel(0,&surface)==D3D_OK && dev.references==2);
    assert(surface->Release()==0 && dev.references==1);
    TextureLease copy=lease;lease={};assert(r.stats().textures==1);
    assert(foreign.retain_texture(copy.get(),&lease)==D3DERR_INVALIDCALL && !lease.get());
    std::thread threads[4];
    for(auto &worker:threads)worker=std::thread([hold=copy] {
        for(unsigned i=0;i<25000;++i)hold.acquire()->Release();
    });
    for(auto &worker:threads)worker.join();
    assert(dev.references==1 && r.stats().textures==1);
    copy={};assert(!r.stats().textures && !r.stats().bytes && dev.references==1);
    std::puts("Private texture leases, public-zero backing, getter/surface promotion, cycle prevention and 100000 concurrent promotions passed");
}

static void damage_and_locks() {
    TestDevice dev; TextureResources r(&dev); auto *t=make(r);
    auto initial=snap(r,t); assert(initial.pitch==7 && initial.bytes.size()==35 && initial.generation==1);
    RECT rect{2,1,5,4}; D3DLOCKED_RECT lock{},other{};
    assert(t->LockRect(0,&lock,&rect,0)==D3D_OK && lock.Pitch==8);
    assert(t->LockRect(0,&other,nullptr,0)==D3DERR_INVALIDCALL && !other.pBits);
    TextureUpload pending; assert(r.snapshot(t,0,0,&pending)==D3DERR_INVALIDCALL);
    for(unsigned y=0;y<3;++y)std::memset(static_cast<uint8_t*>(lock.pBits)+y*lock.Pitch,27,3);
    assert(t->UnlockRect(0)==D3D_OK && t->UnlockRect(0)==D3DERR_INVALIDCALL);
    auto partial=snap(r,t,0,initial.generation);
    assert(partial.rect.left==2 && partial.rect.top==1 && partial.rect.right==5 && partial.rect.bottom==4);
    assert(partial.pitch==3 && partial.bytes==std::vector<uint8_t>(9,27));
    auto independent=snap(r,t,0,initial.generation); assert(independent.bytes==partial.bytes);
    TextureUploadInfo info; uint8_t staging[35]; std::memset(staging,123,sizeof staging);
    assert(r.copy_upload(t,0,initial.generation,nullptr,0,&info)==D3DERR_MOREDATA && info.byte_count==9);
    assert(r.copy_upload(t,0,initial.generation,staging,8,&info)==D3DERR_MOREDATA && staging[0]==123);
    fail_after=0;
    assert(r.copy_upload(t,0,initial.generation,staging,sizeof staging,&info)==D3D_OK);
    fail_after=-1;
    assert(info.byte_count==9 && !std::memcmp(staging,partial.bytes.data(),9) && staging[9]==123);
    assert(r.copy_upload(t,0,info.generation,nullptr,0,&info)==S_FALSE && !info.byte_count);
    assert(r.snapshot(t,0,partial.generation,&pending)==S_FALSE && pending.bytes.empty());
    auto all=snap(r,t); for(unsigned y=0;y<5;++y)for(unsigned x=0;x<7;++x)
        assert(all.bytes[y*7+x]==(y>=1 && y<4 && x>=2 && x<5?27:0));
    assert(t->LockRect(0,&lock,nullptr,D3DLOCK_READONLY)==D3D_OK); assert(t->UnlockRect(0)==D3D_OK);
    assert(r.snapshot(t,0,all.generation,&pending)==S_FALSE);
    // Returning data owns a copy: later updates cannot change submitted bytes.
    fill(t,88); assert(partial.bytes==std::vector<uint8_t>(9,27));
    for(unsigned i=0;i<40;++i)fill(t,uint8_t(i),0,0,&rect);
    auto evicted=snap(r,t,0,all.generation); assert(evicted.bytes.size()==35 && !evicted.rect.left);
    auto future=snap(r,t,0,UINT64_MAX); assert(future.bytes.size()==35);
    for(RECT invalid: {RECT{-1,0,1,1},RECT{1,1,1,2},RECT{0,0,8,5},RECT{0,0,7,6},RECT{0,0,INT32_MAX,INT32_MAX}}) {
        assert(t->LockRect(0,&lock,&invalid,0)==D3DERR_INVALIDCALL && !lock.pBits);
        assert(t->AddDirtyRect(&invalid)==D3DERR_INVALIDCALL);
    }
    assert(t->LockRect(1,&lock,nullptr,0)==D3DERR_INVALIDCALL);
    assert(t->LockRect(0,nullptr,nullptr,0)==D3DERR_INVALIDCALL);
    assert(t->LockRect(0,&lock,nullptr,D3DLOCK_NOOVERWRITE)==D3DERR_INVALIDCALL);
    assert(t->LockRect(0,&lock,nullptr,D3DLOCK_DISCARD)==D3DERR_INVALIDCALL);
    t->Release();
    t=make(r,7,5,1,D3DFMT_L8,D3DPOOL_DEFAULT);
    assert(t->LockRect(0,&lock,nullptr,0)==D3DERR_INVALIDCALL); t->Release();
    t=make(r,7,5,1,D3DFMT_L8,D3DPOOL_DEFAULT,D3DUSAGE_DYNAMIC);
    assert(t->LockRect(0,&lock,&rect,D3DLOCK_DISCARD)==D3DERR_INVALIDCALL);
    assert(t->LockRect(0,&lock,nullptr,D3DLOCK_DISCARD|D3DLOCK_READONLY)==D3DERR_INVALIDCALL);
    fill(t,12,0,D3DLOCK_DISCARD); assert(snap(r,t).bytes==std::vector<uint8_t>(35,12)); t->Release();
    t=make(r,8,8,0,D3DFMT_L8,D3DPOOL_DEFAULT,D3DUSAGE_DYNAMIC);
    auto old_mip=snap(r,t,1);
    assert(t->LockRect(1,&lock,nullptr,D3DLOCK_DISCARD)==D3DERR_INVALIDCALL);
    assert(t->LockRect(1,&lock,nullptr,0)==D3D_OK);
    assert(t->LockRect(0,&other,nullptr,D3DLOCK_DISCARD)==D3DERR_INVALIDCALL);
    assert(t->UnlockRect(1)==D3D_OK);
    assert(t->LockRect(0,&lock,nullptr,D3DLOCK_DISCARD)==D3D_OK);
    assert(t->LockRect(1,&other,nullptr,0)==D3DERR_INVALIDCALL);
    assert(t->UnlockRect(0)==D3D_OK);
    assert(snap(r,t,1,old_mip.generation).bytes.size()==16); t->Release();
    t=make(r,7,5,1,D3DFMT_L8,D3DPOOL_SYSTEMMEM,D3DUSAGE_DYNAMIC);
    fill(t,33,0,D3DLOCK_DISCARD); assert(snap(r,t).bytes==std::vector<uint8_t>(35,33)); t->Release();
    // Odd-sized mip tails must never produce empty/negative upload rectangles.
    t=make(r,7,5,0); for(UINT i=0;i<3;++i)snap(r,t,i);
    uint64_t gen=snap(r,t,2).generation; RECT tail{6,4,7,5}; assert(t->AddDirtyRect(&tail)==D3D_OK);
    assert(snap(r,t,2,gen).bytes.size()==1); t->Release();
    assert(dev.references==1 && !r.stats().bytes);
    std::puts("Padded/subrect locks, allocation-free staging copies, snapshot ownership/generations, independent consumers, history eviction, dynamic mip discard, odd mip tails and invalid locks passed");
}

static void copies() {
    TestDevice dev; TextureResources r(&dev),foreign(&dev);
    auto *src=make(r,8,4,0),*dst=make(r,4,2,0,D3DFMT_L8,D3DPOOL_DEFAULT);
    for(UINT i=0;i<4;++i)fill(src,uint8_t(10+i),i);
    assert(r.update_texture(src,dst)==D3D_OK);
    for(UINT i=0;i<3;++i)assert(snap(r,dst,i).bytes==std::vector<uint8_t>(size_t(4u>>std::min(2u,i))*(i?1:2),uint8_t(11+i)));
    // NO_DIRTY_UPDATE and READONLY cannot accidentally trigger a source update.
    auto before=snap(r,dst); fill(src,90,1,D3DLOCK_NO_DIRTY_UPDATE);
    assert(r.update_texture(src,dst)==D3D_OK && snap(r,dst).bytes==before.bytes);
    assert(src->AddDirtyRect(nullptr)==D3D_OK);
    assert(r.update_texture(src,dst)==D3D_OK && snap(r,dst).bytes==std::vector<uint8_t>(8,90));
    // A copy owns its result, even while a persistent source pointer is reused.
    D3DLOCKED_RECT locked{}; assert(src->LockRect(0,&locked,nullptr,0)==D3D_OK);
    assert(r.update_texture(src,dst)==D3DERR_INVALIDCALL); assert(src->UnlockRect(0)==D3D_OK);
    auto *bad=make(r,4,2,0,D3DFMT_A8,D3DPOOL_DEFAULT);
    assert(r.update_texture(src,bad)==D3DERR_INVALIDCALL);
    assert(r.update_texture(dst,src)==D3DERR_INVALIDCALL);
    assert(r.update_texture(src,src)==D3DERR_INVALIDCALL);
    auto *other=make(foreign); assert(r.update_texture(other,dst)==D3DERR_INVALIDCALL);
    TextureUpload rejected; assert(r.snapshot(other,0,0,&rejected)==D3DERR_INVALIDCALL);
    bad->Release(); other->Release(); src->Release(); dst->Release();
    src=make(r,7,5); dst=make(r,7,5,1,D3DFMT_L8,D3DPOOL_DEFAULT);
    fill(src,7); IDirect3DSurface9 *ss=nullptr,*ds=nullptr;
    assert(src->GetSurfaceLevel(0,&ss)==D3D_OK && dst->GetSurfaceLevel(0,&ds)==D3D_OK);
    before=snap(r,dst); RECT sub{1,1,4,4}; POINT dest{3,2};
    assert(r.update_surface(ss,&sub,ds,&dest)==D3D_OK);
    auto after=snap(r,dst,0,before.generation); assert(after.bytes==std::vector<uint8_t>(9,7));
    assert(after.rect.left==3 && after.rect.top==2 && after.rect.right==6 && after.rect.bottom==5);
    auto full=snap(r,dst); for(unsigned y=0;y<5;++y)for(unsigned x=0;x<7;++x)
        assert(full.bytes[y*7+x]==(y>=2 && x>=3 && x<6?7:0));
    POINT negative{-1,0},overflow{INT32_MAX,INT32_MAX};
    assert(r.update_surface(ss,&sub,ds,&negative)==D3DERR_INVALIDCALL);
    assert(r.update_surface(ss,&sub,ds,&overflow)==D3DERR_INVALIDCALL);
    assert(r.update_surface(ss,nullptr,ds,&dest)==D3DERR_INVALIDCALL);
    assert(ss->LockRect(&locked,nullptr,0)==D3D_OK);
    assert(r.update_surface(ss,&sub,ds,nullptr)==D3DERR_INVALIDCALL); assert(ss->UnlockRect()==D3D_OK);
    assert(r.update_surface(ss,nullptr,ds,nullptr)==D3D_OK && snap(r,dst).bytes==std::vector<uint8_t>(35,7));
    assert(r.update_surface(ds,nullptr,ss,nullptr)==D3DERR_INVALIDCALL);
    ss->Release(); ds->Release(); src->Release(); dst->Release();
    assert(!r.stats().bytes && dev.references==1);
    std::puts("UpdateTexture matching mip tails, dirty policy, independent copies, UpdateSurface padded-row rectangles and foreign/invalid rejection passed");
}

static void limits_and_faults() {
    TestDevice dev; TextureResources r(&dev,{16384,1024});
    IDirect3DTexture9 *out=reinterpret_cast<IDirect3DTexture9*>(1);
    assert(r.create(0,1,1,0,D3DFMT_L8,D3DPOOL_SYSTEMMEM,&out)==D3DERR_INVALIDCALL && !out);
    assert(r.create(UINT32_MAX,UINT32_MAX,1,0,D3DFMT_L8,D3DPOOL_SYSTEMMEM,&out)==D3DERR_INVALIDCALL);
    assert(r.create(4,4,99,0,D3DFMT_L8,D3DPOOL_SYSTEMMEM,&out)==D3DERR_INVALIDCALL);
    assert(r.create(4,4,1,0,D3DFMT_L8,D3DPOOL_FORCE_DWORD,&out)==D3DERR_INVALIDCALL);
    assert(r.create(4,4,1,D3DUSAGE_DYNAMIC,D3DFMT_L8,D3DPOOL_MANAGED,&out)==D3DERR_INVALIDCALL);
    for(auto f:{D3DFMT_DXT1,D3DFMT_D24S8,D3DFMT_R32F})
        assert(r.create(4,4,1,0,f,D3DPOOL_SYSTEMMEM,&out)==D3DERR_NOTAVAILABLE && !out);
    for(DWORD usage:{DWORD(D3DUSAGE_AUTOGENMIPMAP),DWORD(D3DUSAGE_RENDERTARGET),DWORD(D3DUSAGE_DEPTHSTENCIL)})
        assert(r.create(4,4,1,usage,D3DFMT_L8,D3DPOOL_DEFAULT,&out)==D3DERR_NOTAVAILABLE && !out);
    HANDLE handle=nullptr; assert(r.create(4,4,1,0,D3DFMT_L8,D3DPOOL_SYSTEMMEM,&out,&handle)==D3DERR_NOTAVAILABLE);
    auto *t=make(r,16,16,1,D3DFMT_A8R8G8B8);
    assert(r.stats().bytes==1024 && r.stats().peak_bytes==1024);
    assert(r.create(1,1,1,0,D3DFMT_L8,D3DPOOL_SYSTEMMEM,&out)==D3DERR_OUTOFVIDEOMEMORY && !out); t->Release();
    unsigned failures=0;
    for(long allocation=0;allocation<100;++allocation) {
        fail_after=allocation;
        HRESULT hr=r.create(8,8,0,0,D3DFMT_L8,D3DPOOL_SYSTEMMEM,&out);
        fail_after=-1;
        if(hr==D3D_OK) { out->Release(); break; }
        assert(hr==E_OUTOFMEMORY && !out && !r.stats().bytes && !r.stats().textures && dev.references==1); ++failures;
    }
    assert(failures>=10 && failures<100);
    t=make(r); auto before=snap(r,t); TextureUpload unchanged=before;
    fail_after=0; assert(r.snapshot(t,0,0,&unchanged)==E_OUTOFMEMORY); fail_after=-1;
    assert(unchanged.bytes==before.bytes && unchanged.generation==before.generation);
    const uint8_t data[]={1,2,3}; assert(t->SetPrivateData(key,data,3,0)==D3D_OK);
    for(long i=0;i<3;++i) {
        fail_after=i; HRESULT hr=t->SetPrivateData(key,"replace",7,0); fail_after=-1;
        if(hr==D3D_OK)break;
        DWORD n=3; uint8_t got[3]{}; assert(t->GetPrivateData(key,got,&n)==D3D_OK && !std::memcmp(data,got,3));
    }
    t->Release(); assert(!r.stats().bytes && !r.stats().textures && dev.references==1);
    std::printf("Bounds/format/usage/budget rejection and %u injected texture allocation rollbacks, snapshot/private-data OOM passed\n",failures);
}

static void format_rectangles() {
    TestDevice dev; TextureResources r(&dev);
    const D3DFORMAT formats[]={D3DFMT_L8,D3DFMT_A8,D3DFMT_A8L8,D3DFMT_L16,D3DFMT_R5G6B5,
        D3DFMT_A8R8G8B8,D3DFMT_X8R8G8B8,D3DFMT_A8B8G8R8,D3DFMT_X8B8G8R8};
    uint32_t random=0x1846ac92;
    auto next=[&] { random^=random<<13; random^=random>>17; random^=random<<5; return random; };
    unsigned checked=0;
    for(unsigned f=0;f<9;++f) {
        constexpr UINT w=13,h=9;
        auto *src=make(r,w,h,1,formats[f]), *dst=make(r,w,h,1,formats[f],D3DPOOL_DEFAULT);
        IDirect3DSurface9 *ss=nullptr,*ds=nullptr;
        assert(src->GetSurfaceLevel(0,&ss)==D3D_OK && dst->GetSurfaceLevel(0,&ds)==D3D_OK);
        const UINT bpp=f<2?1:f<5?2:4;
        std::vector<uint8_t> source(size_t(w)*h*bpp),destination(source);
        for(unsigned i=0;i<200;++i) {
            RECT rect{LONG(next()%w),LONG(next()%h),0,0};
            rect.right=rect.left+1+next()%(w-rect.left); rect.bottom=rect.top+1+next()%(h-rect.top);
            const uint8_t value=next(); fill(src,value,0,0,&rect);
            for(LONG y=rect.top;y<rect.bottom;++y)for(LONG x=rect.left;x<rect.right;++x)
                for(UINT b=0;b<bpp;++b)source[(size_t(y)*w+x)*bpp+b]=value;
            POINT point{LONG(next()%(w-(rect.right-rect.left)+1)),LONG(next()%(h-(rect.bottom-rect.top)+1))};
            assert(r.update_surface(ss,&rect,ds,&point)==D3D_OK);
            // Deliberately use a per-pixel oracle rather than the implementation's row copies.
            for(LONG y=0;y<rect.bottom-rect.top;++y)for(LONG x=0;x<rect.right-rect.left;++x)
                for(UINT b=0;b<bpp;++b)destination[(size_t(y+point.y)*w+x+point.x)*bpp+b]=source[(size_t(y+rect.top)*w+x+rect.left)*bpp+b];
            assert(snap(r,src).bytes==source && snap(r,dst).bytes==destination); ++checked;
        }
        ss->Release(); ds->Release(); src->Release(); dst->Release();
    }
    assert(!r.stats().bytes && dev.references==1);
    std::printf("%u randomized padded-row/subrect copies across all 9 supported byte formats passed\n",checked);
}

static void concurrency() {
    TestDevice dev; TextureResources r(&dev); auto *t=make(r,16,16);
    constexpr unsigned writes=4000;
    std::atomic<bool> done{false}; std::atomic<unsigned> observed{0};
    std::thread writer([&] { for(unsigned i=0;i<writes;++i)fill(t,uint8_t(i)); done=true; });
    std::thread reader([&] {
        do {
            TextureUpload view; HRESULT hr=r.snapshot(t,0,0,&view);
            assert(hr==D3D_OK || hr==D3DERR_INVALIDCALL);
            if(hr==D3D_OK) { assert(std::all_of(view.bytes.begin(),view.bytes.end(),[&](uint8_t b){return b==view.bytes[0];})); ++observed; }
        } while(!done || observed<100);
    });
    std::thread refs([&] { for(unsigned i=0;i<50000;++i) { t->AddRef(); t->Release(); } });
    writer.join(); reader.join(); refs.join(); t->Release();
    assert(!r.stats().bytes && dev.references==1);
    std::puts("4000 concurrent texture writes/snapshot consistency and 50000 atomic reference pairs passed");
}

static void planes(const char *path,UINT w,UINT h) {
    assert(w && h && !(w&1) && !(h&1));
    std::ifstream file(path,std::ios::binary); assert(file);
    std::vector<uint8_t> frame(size_t(w)*h*3/2);
    TestDevice dev; TextureResources r(&dev);
    IDirect3DTexture9 *src[3],*dst[3]; uint8_t *persistent[3]; UINT pitch[3];
    uint64_t uploaded[3]{}; unsigned frames=0; uint64_t hash=14695981039346656037ull;
    for(unsigned p=0;p<3;++p) {
        src[p]=make(r,w>>(p!=0),h>>(p!=0));
        dst[p]=make(r,w>>(p!=0),h>>(p!=0),1,D3DFMT_L8,D3DPOOL_DEFAULT);
        D3DLOCKED_RECT lock{}; assert(src[p]->LockRect(0,&lock,nullptr,0)==D3D_OK);
        persistent[p]=static_cast<uint8_t*>(lock.pBits); pitch[p]=lock.Pitch;
        assert(src[p]->UnlockRect(0)==D3D_OK);
    }
    while(file.read(reinterpret_cast<char*>(frame.data()),frame.size())) {
        size_t offset=0;
        for(unsigned p=0;p<3;++p) {
            const UINT pw=w>>(p!=0),ph=h>>(p!=0);
            // Emulate guest Bink writes through its persistent plane followed by
            // the bridge's existing shadow_flush lock/upload before UpdateTexture.
            for(UINT y=0;y<ph;++y)std::memcpy(persistent[p]+size_t(y)*pitch[p],frame.data()+offset+size_t(y)*pw,pw);
            D3DLOCKED_RECT again{}; assert(src[p]->LockRect(0,&again,nullptr,0)==D3D_OK && again.pBits==persistent[p]);
            assert(src[p]->UnlockRect(0)==D3D_OK);
            assert(r.update_texture(src[p],dst[p])==D3D_OK);
            auto copy=snap(r,dst[p],0,uploaded[p]); uploaded[p]=copy.generation;
            assert(copy.bytes.size()==size_t(pw)*ph && !std::memcmp(copy.bytes.data(),frame.data()+offset,copy.bytes.size()));
            for(auto byte:copy.bytes) { hash^=byte; hash*=1099511628211ull; }
            offset+=size_t(pw)*ph;
        }
        ++frames;
    }
    assert(file.gcount()==0 && frames>1);
    for(unsigned p=0;p<3;++p) { src[p]->Release(); dst[p]->Release(); }
    assert(!r.stats().bytes && dev.references==1);
    std::printf("Actual decoded Y/Cb/Cr plane resource copies: frames=%u dimensions=%ux%u hash=%016llx passed (CPU only)\n",
        frames,w,h,static_cast<unsigned long long>(hash));
}

int main(int argc,char **argv) {
    interfaces(); private_data(); private_lifetime(); damage_and_locks(); copies(); limits_and_faults(); format_rectangles(); concurrency();
    if(argc==4)planes(argv[1],std::strtoul(argv[2],nullptr,10),std::strtoul(argv[3],nullptr,10)); else assert(argc==1);
    std::puts("Native texture resource suite passed; no Vulkan or DXVK rendering executed");
}
