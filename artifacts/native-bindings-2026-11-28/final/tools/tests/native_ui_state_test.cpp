#include "renderers/native_vulkan/ui_state.h"
#include <atomic>
#include <cassert>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>
#include "test-device.h"
using namespace native_d3d9;
static std::atomic<bool> refuse_allocation{false};
void *operator new(size_t n) {
    if(refuse_allocation)throw std::bad_alloc();
    if(void *p=std::malloc(n?n:1))return p;throw std::bad_alloc();
}
void operator delete(void *p) noexcept { std::free(p); }
void operator delete(void *p,size_t) noexcept { std::free(p); }
void *operator new[](size_t n) { return ::operator new(n); }
void operator delete[](void *p) noexcept { std::free(p); }
void operator delete[](void *p,size_t) noexcept { std::free(p); }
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
static void setup_touch(UiState &state,IDirect3DTexture9 *g_tex) {
    StateDevice adapter{state};auto *d=&adapter;
#include "touch-ui-setup.inc"
}
static uint64_t digest(UiState &state) {
    uint64_t hash=14695981039346656037ull;
    auto word=[&](uint64_t v) { for(unsigned i=0;i<8;++i) { hash^=(v>>(i*8))&255;hash*=1099511628211ull; } };
    for(unsigned stage=0;stage<UiStages;++stage) {
        IDirect3DBaseTexture9 *t=nullptr;assert(state.get_texture(stage,&t)==D3D_OK);word(reinterpret_cast<uintptr_t>(t));if(t)t->Release();
        for(unsigned i=1;i<=13;++i) { DWORD v=0;assert(state.get_sampler(stage,i,&v)==D3D_OK);word(v); }
        for(unsigned i:{D3DTSS_COLOROP,D3DTSS_COLORARG1,D3DTSS_COLORARG2,D3DTSS_ALPHAOP,D3DTSS_ALPHAARG1,D3DTSS_ALPHAARG2,D3DTSS_TEXCOORDINDEX,D3DTSS_TEXTURETRANSFORMFLAGS}) {
            DWORD v=0;assert(state.get_stage(stage,i,&v)==D3D_OK);word(v);
        }
    }
    for(unsigned i:{D3DRS_ZENABLE,D3DRS_ZWRITEENABLE,D3DRS_STENCILENABLE,D3DRS_CULLMODE,D3DRS_LIGHTING,D3DRS_FOGENABLE,D3DRS_ALPHATESTENABLE,D3DRS_SCISSORTESTENABLE,D3DRS_COLORWRITEENABLE,D3DRS_SRGBWRITEENABLE,D3DRS_ALPHABLENDENABLE,D3DRS_SRCBLEND,D3DRS_DESTBLEND,D3DRS_BLENDOP}) {
        DWORD v=0;assert(state.get_render(i,&v)==D3D_OK);word(v);
    }
    D3DVIEWPORT9 vp{};assert(state.get_viewport(&vp)==D3D_OK);
    word(vp.X);word(vp.Y);word(vp.Width);word(vp.Height);DWORD z[2];std::memcpy(z,&vp.MinZ,8);word(z[0]);word(z[1]);
    RECT r{};assert(state.get_scissor(&r)==D3D_OK);word(r.left);word(r.top);word(r.right);word(r.bottom);word(state.fvf());return hash;
}
int main() {
    TestDevice dev;TextureResources cpu(&dev),foreign(&dev);
    IDirect3DTexture9 *original=nullptr,*hud=nullptr,*other=nullptr,*system=nullptr;
    assert(cpu.create(4,4,1,0,D3DFMT_A8R8G8B8,D3DPOOL_MANAGED,&original)==D3D_OK);
    assert(cpu.create(4,4,1,0,D3DFMT_A8R8G8B8,D3DPOOL_MANAGED,&hud)==D3D_OK);
    assert(foreign.create(4,4,1,0,D3DFMT_L8,D3DPOOL_MANAGED,&other)==D3D_OK);
    assert(cpu.create(4,4,1,0,D3DFMT_L8,D3DPOOL_SYSTEMMEM,&system)==D3D_OK);
    {
        UiState state(cpu,1600,720),another(cpu,1600,720);
        for(unsigned s=0;s<UiStages;++s) { assert(state.set_texture(s,original)==D3D_OK);assert(state.set_sampler(s,D3DSAMP_SRGBTEXTURE,s&1)==D3D_OK); }
        D3DVIEWPORT9 vp{11,17,1000,600,.1f,.9f};RECT rect{19,23,700,500};
        assert(state.set_viewport(&vp)==D3D_OK && state.set_scissor(&rect)==D3D_OK);
        UiSnapshot saved;assert(state.capture(&saved)==D3D_OK);auto before=digest(state);
        // Capturing/binding resources does not add device public references.
        assert(original->Release()==0 && dev.references==4);
        IDirect3DBaseTexture9 *getter=nullptr;assert(state.get_texture(0,&getter)==D3D_OK && getter==original && dev.references==5);
        assert(getter->Release()==0 && dev.references==4);
        refuse_allocation=true;
        for(unsigned i=0;i<10000;++i) {
            UiSnapshot same;assert(state.capture(&same)==D3D_OK);
            setup_touch(state,hud);
            assert(state.fvf()==UiFVF && state.texture(0)==hud && !state.texture(7));
            DWORD v=0;assert(state.get_sampler(0,D3DSAMP_MINFILTER,&v)==D3D_OK && v==D3DTEXF_LINEAR);
            assert(state.get_render(D3DRS_SRCBLEND,&v)==D3D_OK && v==D3DBLEND_SRCALPHA);
            assert(state.apply(same)==D3D_OK && digest(state)==before);
        }
        refuse_allocation=false;
        assert(another.apply(saved)==D3DERR_INVALIDCALL);UiSnapshot empty;assert(state.apply(empty)==D3DERR_INVALIDCALL);
        auto unchanged=digest(state);DWORD value=123;
        assert(state.set_texture(8,hud)==D3DERR_INVALIDCALL);
        assert(state.set_texture(0,other)==D3DERR_INVALIDCALL && state.set_texture(0,system)==D3DERR_INVALIDCALL);
        assert(state.get_texture(8,&getter)==D3DERR_INVALIDCALL && !getter);
        assert(state.get_sampler(0,UINT32_MAX,&value)==D3DERR_INVALIDCALL && value==123);
        assert(state.set_sampler(0,D3DSAMP_MAGFILTER,D3DTEXF_ANISOTROPIC)==D3DERR_NOTAVAILABLE);
        assert(state.set_sampler(0,D3DSAMP_ADDRESSU,D3DTADDRESS_MIRRORONCE)==D3DERR_NOTAVAILABLE);
        assert(state.set_sampler(0,D3DSAMP_ELEMENTINDEX,1)==D3DERR_NOTAVAILABLE);
        assert(state.set_sampler(0,D3DSAMP_MAXANISOTROPY,0)==D3DERR_INVALIDCALL);
        assert(state.set_sampler(0,D3DSAMP_MIPMAPLODBIAS,0x7fc00000)==D3DERR_INVALIDCALL);
        assert(state.set_stage(0,D3DTSS_BUMPENVMAT00,1)==D3DERR_NOTAVAILABLE);
        assert(state.set_stage(0,D3DTSS_COLOROP,D3DTOP_ADD)==D3DERR_NOTAVAILABLE);
        assert(state.set_render(D3DRS_ZFUNC,D3DCMP_ALWAYS)==D3DERR_NOTAVAILABLE);
        assert(state.set_render(D3DRS_COLORWRITEENABLE,16)==D3DERR_INVALIDCALL);
        assert(state.set_fvf(D3DFVF_XYZ)==D3DERR_NOTAVAILABLE);
        assert(state.set_vertex_shader(reinterpret_cast<IDirect3DVertexShader9*>(1))==D3DERR_NOTAVAILABLE);
        assert(state.set_pixel_shader(reinterpret_cast<IDirect3DPixelShader9*>(1))==D3DERR_NOTAVAILABLE);
        D3DVIEWPORT9 invalid{UINT32_MAX,0,100,100,0,1};RECT outside{-1,0,2,2};
        assert(state.set_viewport(&invalid)==D3DERR_INVALIDCALL && state.set_scissor(&outside)==D3DERR_INVALIDCALL);
        invalid=vp;invalid.MinZ=.95f;assert(state.set_viewport(&invalid)==D3DERR_INVALIDCALL);
        assert(digest(state)==unchanged);
        assert(state.apply(saved)==D3D_OK && digest(state)==before);
        hud->Release();other->Release();system->Release();
        assert(dev.references==1); // state/snapshots hold only private backing
    }
    assert(!cpu.stats().textures && !cpu.stats().bytes && !foreign.stats().textures && dev.references==1);
    std::puts("Actual touch setup: 10000 allocation-free capture/mutate/restore cycles; texture/getter/private ownership, defaults, identity, bounds and unsupported-feature rejection passed");
    std::puts("UI subset only: no IDirect3DStateBlock9 ALL, full device, native draw or game acceptance");
}
