#include "device.h"
#include "device_unavailable.h"
#include <algorithm>
#include <atomic>
#include <cstring>
#include <cstdio>
#include <new>
#include <cmath>

namespace native_d3d9 {
namespace {
struct Failure { HRESULT result; };
void need(HRESULT r) { if(r!=D3D_OK)throw Failure{r}; }
int sampler_slot(DWORD n) { return n<16?int(n):n>=D3DVERTEXTEXTURESAMPLER0 && n<=D3DVERTEXTEXTURESAMPLER3?int(n-D3DVERTEXTEXTURESAMPLER0+16):-1; }
unsigned element_size(unsigned n) { constexpr unsigned bytes[]={4,8,12,16,4,4,4,8,4,4,8,4,8,4,4,4,8};return n<17?bytes[n]:0; }
size_t shader_words(const DWORD *p,bool vertex) {
    if(!p || (p[0]!=(vertex?0xfffe0200u:0xffff0200u) && p[0]!=(vertex?0xfffe0201u:0xffff0201u) && p[0]!=(vertex?0xfffe0300u:0xffff0300u)))return 0;
    // Native D3D9 callers provide accessible, terminated bytecode. This bounded
    // token walk is not a decoder/validator for arbitrary guest addresses.
    for(size_t at=1;at<65536;) {
        DWORD token=p[at];unsigned op=token&0xffff;if(op==0xffff)return token==0xffff?at+1:0;
        size_t n=1+(op==0xfffe?(token>>16)&0x7fff:(token>>24)&15);if(n>65536-at)return 0;at+=n;
    }
    return 0;
}
struct Core;
class SwapChain final:public IDirect3DSwapChain9 {
    std::atomic<ULONG> refs{0};IDirect3DDevice9 *owner;Core &core;
public:
    SwapChain(IDirect3DDevice9 *d,Core &c):owner(d),core(c) {}
    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID iid,void **out) override;
    ULONG STDMETHODCALLTYPE AddRef() override { auto old=refs++;if(!old)owner->AddRef();return old+1; }
    ULONG STDMETHODCALLTYPE Release() override { auto left=--refs;if(!left)owner->Release();return left; }
    HRESULT STDMETHODCALLTYPE Present(const RECT *,const RECT *,HWND,const RGNDATA *,DWORD) override;
    HRESULT STDMETHODCALLTYPE GetFrontBufferData(IDirect3DSurface9 *) override;
    HRESULT STDMETHODCALLTYPE GetBackBuffer(UINT,D3DBACKBUFFER_TYPE,IDirect3DSurface9 **) override;
    HRESULT STDMETHODCALLTYPE GetRasterStatus(D3DRASTER_STATUS *) override;
    HRESULT STDMETHODCALLTYPE GetDisplayMode(D3DDISPLAYMODE *) override;
    HRESULT STDMETHODCALLTYPE GetDevice(IDirect3DDevice9 **out) override { if(!out)return D3DERR_INVALIDCALL;*out=owner;owner->AddRef();return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetPresentParameters(D3DPRESENT_PARAMETERS *) override;
};
struct Dispatch { bool &value;explicit Dispatch(bool &v):value(v){value=true;}~Dispatch(){value=false;} };
struct Core {
    DeviceOptions options;
    std::unique_ptr<TextureResources> textures;
    std::unique_ptr<DeviceState> state;
    std::unique_ptr<ObjectResources> objects;
    std::unique_ptr<RenderTargets> targets;
    std::unique_ptr<TargetBindings> bindings;
    TargetLease initial_colour,initial_depth;
    std::unique_ptr<SwapChain> swapchain;
    D3DPRESENT_PARAMETERS parameters;
    DeviceValues values;
    D3DDEVICE_CREATION_PARAMETERS creation{};
    bool scene=false,drawing=false,lost=false;
    Core(IDirect3DDevice9 *owner,DeviceOptions o,const D3DPRESENT_PARAMETERS &p,HWND window,DWORD flags):options(o),parameters(p) {
        textures=std::make_unique<TextureResources>(owner);state=std::make_unique<DeviceState>(owner,*textures,p.BackBufferWidth,p.BackBufferHeight);objects=std::make_unique<ObjectResources>(owner,*state);
        targets=std::make_unique<RenderTargets>(owner,o.target_device);if(targets->initialize()!=VK_SUCCESS)throw Failure{D3DERR_NOTAVAILABLE};bindings=std::make_unique<TargetBindings>(*targets);
        D3DSURFACE_DESC d{p.BackBufferFormat,D3DRTYPE_SURFACE,D3DUSAGE_RENDERTARGET,D3DPOOL_DEFAULT,D3DMULTISAMPLE_NONE,0,p.BackBufferWidth,p.BackBufferHeight};
        need(targets->create(d,&initial_colour));need(bindings->set_colour(0,initial_colour));
        if(p.EnableAutoDepthStencil) { d.Format=p.AutoDepthStencilFormat;d.Usage=D3DUSAGE_DEPTHSTENCIL;need(targets->create(d,&initial_depth));need(bindings->set_depth(initial_depth)); }
        swapchain=std::make_unique<SwapChain>(owner,*this);need(targets->set_container(initial_colour,swapchain.get()));
        creation={0,D3DDEVTYPE_HAL,window,flags};values.scissor={0,0,LONG(p.BackBufferWidth),LONG(p.BackBufferHeight)};
        auto &r=values.render;r[D3DRS_ZENABLE]=r[D3DRS_ZWRITEENABLE]=r[D3DRS_LIGHTING]=r[D3DRS_CLIPPING]=1;
        r[D3DRS_FILLMODE]=D3DFILL_SOLID;r[D3DRS_SHADEMODE]=D3DSHADE_GOURAUD;r[D3DRS_CULLMODE]=D3DCULL_CCW;r[D3DRS_ZFUNC]=D3DCMP_LESSEQUAL;
        r[D3DRS_COLORWRITEENABLE]=15;r[D3DRS_SRCBLEND]=D3DBLEND_ONE;r[D3DRS_DESTBLEND]=D3DBLEND_ZERO;r[D3DRS_BLENDOP]=D3DBLENDOP_ADD;
        for(auto &s:values.samplers) { s[D3DSAMP_ADDRESSU]=s[D3DSAMP_ADDRESSV]=s[D3DSAMP_ADDRESSW]=D3DTADDRESS_WRAP;s[D3DSAMP_MINFILTER]=s[D3DSAMP_MAGFILTER]=D3DTEXF_POINT;s[D3DSAMP_MAXANISOTROPY]=1; }
    }
    ~Core() {
        bindings.reset();initial_colour={};initial_depth={};values.textures={};
        if(options.audit && targets)options.audit->targets=targets->stats();
        state.reset();
        if(options.audit) { if(objects)options.audit->live_objects=objects->stats().objects;if(textures)options.audit->live_textures=textures->stats().textures; }
    }
    void unavailable(const char *name) {
        std::fprintf(stderr,"NATIVE_DEVICE_UNAVAILABLE %s\n",name);if(options.audit) { ++options.audit->unavailable;options.audit->last_unavailable=name; }
    }
    HRESULT present(const RECT *src,const RECT *dst,HWND window,const RGNDATA *dirty,DWORD flags) {
        auto r=writable();if(r!=D3D_OK)return r;
        if(scene || src || dst || dirty)return D3DERR_INVALIDCALL;
        if(window || flags)return D3DERR_NOTAVAILABLE;
        if(!options.present) { unavailable("Present");return D3DERR_NOTAVAILABLE; }
        Dispatch dispatch(drawing);if(options.audit)++options.audit->presents;
        r=result(options.present(options.context,initial_colour));if(r==D3D_OK && options.audit)++options.audit->presented;return r;
    }
    HRESULT writable() const { return lost?D3DERR_DEVICELOST:drawing?D3DERR_INVALIDCALL:D3D_OK; }
    HRESULT result(HRESULT r) { if(r==D3DERR_DEVICELOST)lost=true;return r; }
    HRESULT validate(const IndexedDraw &d) const {
        if(!scene || drawing || !d.vertices || !d.primitives)return D3DERR_INVALIDCALL;
        if(d.topology!=D3DPT_TRIANGLELIST)return D3DERR_NOTAVAILABLE;
        IUnknown *ib=nullptr;need(state->get_indices(&ib));if(!ib)return D3DERR_INVALIDCALL;
        struct Ref { IUnknown *p;~Ref(){if(p)p->Release();} } index{ib};
        BufferUploadInfo info;HRESULT r=objects->copy_upload(ib,0,nullptr,0,&info);if(r!=D3DERR_MOREDATA)return D3DERR_INVALIDCALL;
        unsigned bytes=info.format==D3DFMT_INDEX16?2:4;uint64_t count=uint64_t(d.primitives)*3;
        if((uint64_t(d.start_index)+count)*bytes>info.total_bytes)return D3DERR_INVALIDCALL;
        uint32_t high=0,low=UINT32_MAX;std::array<uint8_t,4096> block{};
        for(uint64_t at=0;at<count;) {
            auto n=UINT(std::min<uint64_t>(count-at,block.size()/bytes));
            if(objects->copy_range(ib,UINT((d.start_index+at)*bytes),n*bytes,block.data(),block.size(),&info)!=D3D_OK)return D3DERR_INVALIDCALL;
            for(unsigned j=0;j<n;++j) { uint32_t value=0;std::memcpy(&value,block.data()+j*bytes,bytes);
                if(value<d.min_vertex || uint64_t(value)>=uint64_t(d.min_vertex)+d.vertices)return D3DERR_INVALIDCALL;
                high=std::max(high,value);low=std::min(low,value); }
            at+=n;
        }
        if(int64_t(d.base)+low<0 || int64_t(d.base)+high>UINT32_MAX)return D3DERR_INVALIDCALL;
        IUnknown *decl=nullptr;need(state->get_declaration(&decl));if(!decl)return D3DERR_NOTAVAILABLE;Ref declaration{decl};
        D3DVERTEXELEMENT9 elements[MAXD3DDECLLENGTH+1]{};UINT n=MAXD3DDECLLENGTH+1;
        if(static_cast<IDirect3DVertexDeclaration9*>(decl)->GetDeclaration(elements,&n)!=D3D_OK)return D3DERR_INVALIDCALL;
        for(unsigned j=0;j+1<n;++j) {
            auto &e=elements[j];IUnknown *vb=nullptr;UINT offset=0,stride=0;DWORD frequency=0;
            need(state->get_stream(e.Stream,&vb,&offset,&stride));Ref stream{vb};if(!vb)continue;
            need(state->get_frequency(e.Stream,&frequency));if(frequency!=1)return D3DERR_NOTAVAILABLE;
            if(objects->copy_upload(vb,0,nullptr,0,&info)!=D3DERR_MOREDATA || uint64_t(offset)+uint64_t(int64_t(d.base)+high)*stride+e.Offset+element_size(e.Type)>info.total_bytes)return D3DERR_INVALIDCALL;
        }
        for(auto bank:{ShaderBank::Vertex,ShaderBank::Pixel}) { IUnknown *shader=nullptr;need(state->get_shader(bank,&shader));if(!shader)return D3DERR_NOTAVAILABLE;shader->Release(); }
        return D3D_OK;
    }
};
HRESULT SwapChain::QueryInterface(REFIID iid,void **out) { if(!out)return E_POINTER;*out=nullptr;if(iid!=__uuidof(IUnknown) && iid!=__uuidof(IDirect3DSwapChain9))return E_NOINTERFACE;*out=static_cast<IDirect3DSwapChain9*>(this);AddRef();return S_OK; }
HRESULT SwapChain::Present(const RECT *s,const RECT *d,HWND w,const RGNDATA *r,DWORD flags) { return core.present(s,d,w,r,flags); }
HRESULT SwapChain::GetBackBuffer(UINT index,D3DBACKBUFFER_TYPE type,IDirect3DSurface9 **out) { if(!out)return D3DERR_INVALIDCALL;*out=nullptr;if(index || type!=D3DBACKBUFFER_TYPE_MONO)return D3DERR_INVALIDCALL;*out=core.initial_colour.acquire();return *out?D3D_OK:D3DERR_NOTAVAILABLE; }
HRESULT SwapChain::GetPresentParameters(D3DPRESENT_PARAMETERS *out) { if(!out)return D3DERR_INVALIDCALL;*out=core.parameters;return D3D_OK; }
HRESULT SwapChain::GetFrontBufferData(IDirect3DSurface9 *) { core.unavailable("SwapChain::GetFrontBufferData");return D3DERR_NOTAVAILABLE; }
HRESULT SwapChain::GetRasterStatus(D3DRASTER_STATUS *out) { if(out)*out={};core.unavailable("SwapChain::GetRasterStatus");return D3DERR_NOTAVAILABLE; }
HRESULT SwapChain::GetDisplayMode(D3DDISPLAYMODE *out) { if(out)*out={};core.unavailable("SwapChain::GetDisplayMode");return D3DERR_NOTAVAILABLE; }
class Device final:public IDirect3DDevice9Unavailable {
    std::atomic<ULONG> refs{1};IDirect3D9 *parent;std::unique_ptr<Core> core;
    void unavailable(const char *name) noexcept override { core->unavailable(name); }
public:
    Device(IDirect3D9 *p,DeviceOptions o,const D3DPRESENT_PARAMETERS &params,HWND window,DWORD flags):parent(p),core(std::make_unique<Core>(this,o,params,window,flags)) { parent->AddRef();if(o.audit)++o.audit->devices_created; }
    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID iid,void **out) override { if(!out)return E_POINTER;*out=nullptr;if(iid!=__uuidof(IUnknown) && iid!=__uuidof(IDirect3DDevice9))return E_NOINTERFACE;*out=static_cast<IDirect3DDevice9*>(this);AddRef();return S_OK; }
    ULONG STDMETHODCALLTYPE AddRef() override { return ++refs; }
    ULONG STDMETHODCALLTYPE Release() override { auto left=--refs;if(!left) { auto *p=parent;auto *audit=core->options.audit;delete this;if(audit)++audit->devices_destroyed;p->Release(); }return left; }
    HRESULT STDMETHODCALLTYPE TestCooperativeLevel() override { return core->lost?D3DERR_DEVICELOST:D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetDirect3D(IDirect3D9 **out) override { if(!out)return D3DERR_INVALIDCALL;*out=parent;parent->AddRef();return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetCreationParameters(D3DDEVICE_CREATION_PARAMETERS *out) override { if(!out)return D3DERR_INVALIDCALL;*out=core->creation;return D3D_OK; }
#define WRITE_GUARD auto guard=core->writable();if(guard!=D3D_OK)return guard;
    UINT STDMETHODCALLTYPE GetNumberOfSwapChains() override { return 1; }
    HRESULT STDMETHODCALLTYPE GetSwapChain(UINT n,IDirect3DSwapChain9 **out) override { if(!out)return D3DERR_INVALIDCALL;*out=nullptr;if(n)return D3DERR_INVALIDCALL;*out=core->swapchain.get();(*out)->AddRef();return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetBackBuffer(UINT chain,UINT n,D3DBACKBUFFER_TYPE type,IDirect3DSurface9 **out) override { if(!out)return D3DERR_INVALIDCALL;*out=nullptr;if(chain)return D3DERR_INVALIDCALL;return core->swapchain->GetBackBuffer(n,type,out); }
    HRESULT STDMETHODCALLTYPE Present(const RECT *s,const RECT *d,HWND w,const RGNDATA *r) override { return core->present(s,d,w,r,0); }
    HRESULT STDMETHODCALLTYPE Clear(DWORD count,const D3DRECT *rects,DWORD flags,D3DCOLOR colour,float depth,DWORD stencil) override {
        WRITE_GUARD
        if(!flags || (flags&~(D3DCLEAR_TARGET|D3DCLEAR_ZBUFFER|D3DCLEAR_STENCIL)) || bool(count)!=bool(rects))return D3DERR_INVALIDCALL;
        if((flags&D3DCLEAR_ZBUFFER) && (!std::isfinite(depth) || depth<0 || depth>1))return D3DERR_INVALIDCALL;
        for(DWORD n=0;n<count;++n)if(rects[n].x2<rects[n].x1 || rects[n].y2<rects[n].y1)return D3DERR_INVALIDCALL;
        TargetPair pair;auto r=core->bindings->capture(&pair);if(r!=D3D_OK)return r;
        if((flags&(D3DCLEAR_ZBUFFER|D3DCLEAR_STENCIL)) && !pair.depth)return D3DERR_INVALIDCALL;
        if((flags&D3DCLEAR_STENCIL) && pair.depth.desc().Format!=D3DFMT_D24S8)return D3DERR_INVALIDCALL;
        if(!core->options.clear) { unavailable("Clear");return D3DERR_NOTAVAILABLE; }
        Dispatch dispatch(core->drawing);if(core->options.audit)++core->options.audit->clears;
        r=core->result(core->options.clear(core->options.context,{pair,count,rects,flags,colour,depth,stencil}));if(r==D3D_OK && core->options.audit)++core->options.audit->cleared;return r;
    }
    HRESULT STDMETHODCALLTYPE CreateTexture(UINT w,UINT h,UINT levels,DWORD usage,D3DFORMAT f,D3DPOOL p,IDirect3DTexture9 **out,HANDLE *shared) override { if(out)*out=nullptr;WRITE_GUARD return core->textures->create(w,h,levels,usage,f,p,out,shared); }
    HRESULT STDMETHODCALLTYPE CreateVertexBuffer(UINT n,DWORD u,DWORD f,D3DPOOL p,IDirect3DVertexBuffer9 **out,HANDLE *shared) override { if(out)*out=nullptr;WRITE_GUARD return core->objects->create_vertex_buffer(n,u,f,p,out,shared); }
    HRESULT STDMETHODCALLTYPE CreateIndexBuffer(UINT n,DWORD u,D3DFORMAT f,D3DPOOL p,IDirect3DIndexBuffer9 **out,HANDLE *shared) override { if(out)*out=nullptr;WRITE_GUARD return core->objects->create_index_buffer(n,u,f,p,out,shared); }
    HRESULT surface(UINT w,UINT h,D3DFORMAT f,D3DMULTISAMPLE_TYPE samples,DWORD quality,DWORD usage,IDirect3DSurface9 **out,HANDLE *shared) {
        if(!out)return D3DERR_INVALIDCALL;*out=nullptr;WRITE_GUARD if(shared)return D3DERR_NOTAVAILABLE;
        D3DSURFACE_DESC d{f,D3DRTYPE_SURFACE,usage,D3DPOOL_DEFAULT,samples,quality,w,h};return core->result(core->targets->create_surface(d,out));
    }
    HRESULT STDMETHODCALLTYPE CreateRenderTarget(UINT w,UINT h,D3DFORMAT f,D3DMULTISAMPLE_TYPE s,DWORD q,WINBOOL lockable,IDirect3DSurface9 **out,HANDLE *shared) override { if(out)*out=nullptr;if(lockable)return D3DERR_NOTAVAILABLE;return surface(w,h,f,s,q,D3DUSAGE_RENDERTARGET,out,shared); }
    HRESULT STDMETHODCALLTYPE CreateDepthStencilSurface(UINT w,UINT h,D3DFORMAT f,D3DMULTISAMPLE_TYPE s,DWORD q,WINBOOL,IDirect3DSurface9 **out,HANDLE *shared) override { return surface(w,h,f,s,q,D3DUSAGE_DEPTHSTENCIL,out,shared); }
    HRESULT STDMETHODCALLTYPE SetRenderTarget(DWORD n,IDirect3DSurface9 *p) override { WRITE_GUARD return core->bindings->set_colour(n,p); }
    HRESULT STDMETHODCALLTYPE GetRenderTarget(DWORD n,IDirect3DSurface9 **out) override { return core->bindings->get_colour(n,out); }
    HRESULT STDMETHODCALLTYPE SetDepthStencilSurface(IDirect3DSurface9 *p) override { WRITE_GUARD return core->bindings->set_depth(p); }
    HRESULT STDMETHODCALLTYPE GetDepthStencilSurface(IDirect3DSurface9 **out) override { return core->bindings->get_depth(out); }
    HRESULT STDMETHODCALLTYPE SetViewport(const D3DVIEWPORT9 *v) override { WRITE_GUARD return core->bindings->set_viewport(v); }
    HRESULT STDMETHODCALLTYPE GetViewport(D3DVIEWPORT9 *out) override { return core->bindings->get_viewport(out); }
    HRESULT STDMETHODCALLTYPE SetScissorRect(const RECT *v) override { WRITE_GUARD if(!v || v->left<0 || v->top<0 || v->right<v->left || v->bottom<v->top)return D3DERR_INVALIDCALL;core->values.scissor=*v;return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetScissorRect(RECT *out) override { if(!out)return D3DERR_INVALIDCALL;*out=core->values.scissor;return D3D_OK; }
    HRESULT STDMETHODCALLTYPE SetRenderState(D3DRENDERSTATETYPE key,DWORD value) override { WRITE_GUARD if(!key || unsigned(key)>=256)return D3DERR_INVALIDCALL;core->values.render[key]=value;return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetRenderState(D3DRENDERSTATETYPE key,DWORD *out) override { if(!out || !key || unsigned(key)>=256)return D3DERR_INVALIDCALL;*out=core->values.render[key];return D3D_OK; }
    HRESULT STDMETHODCALLTYPE SetSamplerState(DWORD n,D3DSAMPLERSTATETYPE type,DWORD value) override { WRITE_GUARD int slot=sampler_slot(n);if(slot<0 || type<1 || type>13)return D3DERR_INVALIDCALL;core->values.samplers[slot][type]=value;return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetSamplerState(DWORD n,D3DSAMPLERSTATETYPE type,DWORD *out) override { int slot=sampler_slot(n);if(!out || slot<0 || type<1 || type>13)return D3DERR_INVALIDCALL;*out=core->values.samplers[slot][type];return D3D_OK; }
    HRESULT STDMETHODCALLTYPE SetTexture(DWORD n,IDirect3DBaseTexture9 *p) override { WRITE_GUARD int slot=sampler_slot(n);if(slot<0)return D3DERR_INVALIDCALL;TextureLease next;if(p && core->textures->retain_texture(p,&next)!=D3D_OK)return D3DERR_INVALIDCALL;if(next.get()) { D3DSURFACE_DESC d{};next.get()->GetLevelDesc(0,&d);if(d.Pool!=D3DPOOL_DEFAULT && d.Pool!=D3DPOOL_MANAGED)return D3DERR_INVALIDCALL; }core->values.textures[slot]=std::move(next);return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetTexture(DWORD n,IDirect3DBaseTexture9 **out) override { if(!out)return D3DERR_INVALIDCALL;*out=nullptr;int slot=sampler_slot(n);if(slot<0)return D3DERR_INVALIDCALL;*out=core->values.textures[slot].acquire();return D3D_OK; }
    HRESULT STDMETHODCALLTYPE UpdateTexture(IDirect3DBaseTexture9 *a,IDirect3DBaseTexture9 *b) override { WRITE_GUARD return core->textures->update_texture(a,b); }
    HRESULT STDMETHODCALLTYPE UpdateSurface(IDirect3DSurface9 *a,const RECT *r,IDirect3DSurface9 *b,const POINT *p) override { WRITE_GUARD return core->textures->update_surface(a,r,b,p); }
    HRESULT STDMETHODCALLTYPE CreateVertexDeclaration(const D3DVERTEXELEMENT9 *p,IDirect3DVertexDeclaration9 **out) override {
        if(!out)return D3DERR_INVALIDCALL;*out=nullptr;WRITE_GUARD if(!p)return D3DERR_INVALIDCALL;
        for(size_t n=0;n<=MAXD3DDECLLENGTH;++n) { if(p[n].Stream==0xff)return core->objects->create_declaration(p,n+1,out);if(p[n].Stream>=16 || !element_size(p[n].Type))return D3DERR_INVALIDCALL; }return D3DERR_INVALIDCALL;
    }
    HRESULT STDMETHODCALLTYPE CreateVertexShader(const DWORD *p,IDirect3DVertexShader9 **out) override { if(!out)return D3DERR_INVALIDCALL;*out=nullptr;WRITE_GUARD return core->objects->create_vertex_shader(p,shader_words(p,true),out); }
    HRESULT STDMETHODCALLTYPE CreatePixelShader(const DWORD *p,IDirect3DPixelShader9 **out) override { if(!out)return D3DERR_INVALIDCALL;*out=nullptr;WRITE_GUARD return core->objects->create_pixel_shader(p,shader_words(p,false),out); }
    HRESULT STDMETHODCALLTYPE SetVertexShader(IDirect3DVertexShader9 *p) override { WRITE_GUARD return core->state->set_shader(ShaderBank::Vertex,p); }
    HRESULT STDMETHODCALLTYPE SetPixelShader(IDirect3DPixelShader9 *p) override { WRITE_GUARD return core->state->set_shader(ShaderBank::Pixel,p); }
    HRESULT STDMETHODCALLTYPE SetVertexDeclaration(IDirect3DVertexDeclaration9 *p) override { WRITE_GUARD return core->state->set_declaration(p); }
    HRESULT STDMETHODCALLTYPE SetIndices(IDirect3DIndexBuffer9 *p) override { WRITE_GUARD return core->state->set_indices(p); }
#define GET_OBJECT(method,type,expression) HRESULT STDMETHODCALLTYPE method(type **out) override { if(!out)return D3DERR_INVALIDCALL;*out=nullptr;IUnknown *p=nullptr;HRESULT r=(expression);if(r==D3D_OK)*out=static_cast<type*>(p);return r; }
    GET_OBJECT(GetVertexShader,IDirect3DVertexShader9,core->state->get_shader(ShaderBank::Vertex,&p))
    GET_OBJECT(GetPixelShader,IDirect3DPixelShader9,core->state->get_shader(ShaderBank::Pixel,&p))
    GET_OBJECT(GetVertexDeclaration,IDirect3DVertexDeclaration9,core->state->get_declaration(&p))
    GET_OBJECT(GetIndices,IDirect3DIndexBuffer9,core->state->get_indices(&p))
#undef GET_OBJECT
    HRESULT STDMETHODCALLTYPE SetStreamSource(UINT n,IDirect3DVertexBuffer9 *p,UINT offset,UINT stride) override { WRITE_GUARD return core->state->set_stream(n,p,offset,stride); }
    HRESULT STDMETHODCALLTYPE GetStreamSource(UINT n,IDirect3DVertexBuffer9 **out,UINT *offset,UINT *stride) override { if(!out)return D3DERR_INVALIDCALL;*out=nullptr;IUnknown *p=nullptr;HRESULT r=core->state->get_stream(n,&p,offset,stride);if(r==D3D_OK)*out=static_cast<IDirect3DVertexBuffer9*>(p);return r; }
    HRESULT STDMETHODCALLTYPE SetStreamSourceFreq(UINT n,UINT v) override { WRITE_GUARD return core->state->set_frequency(n,v); }
    HRESULT STDMETHODCALLTYPE GetStreamSourceFreq(UINT n,UINT *out) override { return core->state->get_frequency(n,out); }
    HRESULT STDMETHODCALLTYPE SetFVF(DWORD v) override { WRITE_GUARD return core->state->set_fvf(v); }
    HRESULT STDMETHODCALLTYPE GetFVF(DWORD *out) override { if(!out)return D3DERR_INVALIDCALL;*out=core->state->fvf();return D3D_OK; }
#define CONSTANTS(stage,bank,suffix,type,kind) \
    HRESULT STDMETHODCALLTYPE Set##stage##ShaderConstant##suffix(UINT n,const type *p,UINT count) override { WRITE_GUARD return core->state->set_constants(bank,kind,n,p,count); } \
    HRESULT STDMETHODCALLTYPE Get##stage##ShaderConstant##suffix(UINT n,type *p,UINT count) override { return core->state->get_constants(bank,kind,n,p,count); }
    CONSTANTS(Vertex,ShaderBank::Vertex,F,float,ConstantKind::Float)
    CONSTANTS(Vertex,ShaderBank::Vertex,I,int,ConstantKind::Int)
    CONSTANTS(Vertex,ShaderBank::Vertex,B,WINBOOL,ConstantKind::Bool)
    CONSTANTS(Pixel,ShaderBank::Pixel,F,float,ConstantKind::Float)
    CONSTANTS(Pixel,ShaderBank::Pixel,I,int,ConstantKind::Int)
    CONSTANTS(Pixel,ShaderBank::Pixel,B,WINBOOL,ConstantKind::Bool)
#undef CONSTANTS
    HRESULT STDMETHODCALLTYPE BeginScene() override { WRITE_GUARD if(core->scene)return D3DERR_INVALIDCALL;TargetPair pair;auto r=core->bindings->capture(&pair);if(r!=D3D_OK)return r;core->scene=true;return D3D_OK; }
    HRESULT STDMETHODCALLTYPE EndScene() override { WRITE_GUARD if(!core->scene)return D3DERR_INVALIDCALL;core->scene=false;return D3D_OK; }
    HRESULT STDMETHODCALLTYPE DrawIndexedPrimitive(D3DPRIMITIVETYPE type,INT base,UINT min,UINT vertices,UINT start,UINT primitives) override {
        WRITE_GUARD
        try {
            IndexedDraw d{type,base,min,vertices,start,primitives};need(core->validate(d));TargetPair targets;need(core->bindings->capture(&targets));
            struct Drawing { bool &value;Drawing(bool &v):value(v){value=true;}~Drawing(){value=false;} } drawing(core->drawing);
            auto *audit=core->options.audit;if(audit)++audit->indexed;
            DeviceDraw context{d,*core->state,*core->objects,*core->textures,core->values,targets};auto r=core->result(core->options.indexed(core->options.context,context));if(r==D3D_OK && audit)++audit->completed;return r;
        } catch(const Failure &e) { return e.result; }
    }
#undef WRITE_GUARD
};
class Factory final:public IDirect3D9Unavailable {
    std::atomic<ULONG> refs{1};DeviceOptions options;
    void unavailable(const char *name) noexcept override { std::fprintf(stderr,"NATIVE_FACTORY_UNAVAILABLE %s\n",name);if(options.audit) { ++options.audit->unavailable;options.audit->last_unavailable=name; } }
public:
    explicit Factory(DeviceOptions o):options(o) { if(o.audit)++o.audit->factories_created; }
    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID iid,void **out) override { if(!out)return E_POINTER;*out=nullptr;if(iid!=__uuidof(IUnknown) && iid!=__uuidof(IDirect3D9))return E_NOINTERFACE;*out=static_cast<IDirect3D9*>(this);AddRef();return S_OK; }
    ULONG STDMETHODCALLTYPE AddRef() override { return ++refs; }
    ULONG STDMETHODCALLTYPE Release() override { auto left=--refs;if(!left) { if(options.audit)++options.audit->factories_destroyed;delete this; }return left; }
    UINT STDMETHODCALLTYPE GetAdapterCount() override { return 1; } // supplied Vulkan graphics device
    HRESULT STDMETHODCALLTYPE CreateDevice(UINT adapter,D3DDEVTYPE type,HWND window,DWORD flags,D3DPRESENT_PARAMETERS *p,IDirect3DDevice9 **out) override {
        if(!out)return D3DERR_INVALIDCALL;*out=nullptr;if(!p)return D3DERR_INVALIDCALL;
        constexpr DWORD allowed=D3DCREATE_HARDWARE_VERTEXPROCESSING|D3DCREATE_FPU_PRESERVE;
        if(adapter || type!=D3DDEVTYPE_HAL || window || p->hDeviceWindow || !(flags&D3DCREATE_HARDWARE_VERTEXPROCESSING) || (flags&~allowed) || !p->Windowed || p->SwapEffect!=D3DSWAPEFFECT_DISCARD || p->BackBufferCount>1 || p->MultiSampleType!=D3DMULTISAMPLE_NONE || p->MultiSampleQuality || p->Flags || (p->PresentationInterval!=D3DPRESENT_INTERVAL_DEFAULT && p->PresentationInterval!=D3DPRESENT_INTERVAL_IMMEDIATE))return D3DERR_NOTAVAILABLE;
        auto params=*p;if(!params.BackBufferWidth)params.BackBufferWidth=options.width;if(!params.BackBufferHeight)params.BackBufferHeight=options.height;if(params.BackBufferFormat==D3DFMT_UNKNOWN)params.BackBufferFormat=D3DFMT_A8R8G8B8;params.BackBufferCount=1;if(!params.BackBufferWidth || !params.BackBufferHeight || params.BackBufferWidth>16384 || params.BackBufferHeight>16384)return D3DERR_INVALIDCALL;
        try { *out=new Device(this,options,params,nullptr,flags);*p=params;return D3D_OK; }
        catch(const Failure &e) { return e.result; }catch(const std::bad_alloc&) { return E_OUTOFMEMORY; }
    }
};
}
HRESULT create_device_factory(UINT sdk,const DeviceOptions &options,IDirect3D9 **out) noexcept {
    if(!out)return D3DERR_INVALIDCALL;*out=nullptr;
    if(sdk!=D3D_SDK_VERSION || !options.target_device.physical || !options.target_device.device || !options.width || !options.height || options.width>16384 || options.height>16384 || !options.indexed)return D3DERR_INVALIDCALL;
    try { *out=new Factory(options);return D3D_OK; }catch(const std::bad_alloc&) { return E_OUTOFMEMORY; }
}
} // namespace native_d3d9
