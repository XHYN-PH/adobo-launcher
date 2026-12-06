#include "ui_state.h"
#include <cmath>
#include <cstring>
#include <stdexcept>

namespace native_d3d9 {
namespace {
bool stage_type(DWORD type) {
    switch(type) {
    case D3DTSS_COLOROP:case D3DTSS_COLORARG1:case D3DTSS_COLORARG2:
    case D3DTSS_ALPHAOP:case D3DTSS_ALPHAARG1:case D3DTSS_ALPHAARG2:
    case D3DTSS_TEXCOORDINDEX:case D3DTSS_TEXTURETRANSFORMFLAGS:return true;
    default:return false;
    }
}
bool render_type(DWORD type) {
    switch(type) {
    case D3DRS_ZENABLE:case D3DRS_ZWRITEENABLE:case D3DRS_STENCILENABLE:case D3DRS_CULLMODE:
    case D3DRS_LIGHTING:case D3DRS_FOGENABLE:case D3DRS_ALPHATESTENABLE:case D3DRS_SCISSORTESTENABLE:
    case D3DRS_COLORWRITEENABLE:case D3DRS_SRGBWRITEENABLE:case D3DRS_ALPHABLENDENABLE:
    case D3DRS_SRCBLEND:case D3DRS_DESTBLEND:case D3DRS_BLENDOP:return true;
    default:return false;
    }
}
}
UiState::UiState(TextureResources &cpu,UINT width,UINT height)
    :cpu_(cpu),width_(width),height_(height),identity_(std::make_shared<const unsigned>(0)) {
    if(!width || !height || width>16384 || height>16384)throw std::invalid_argument("UI target extent");
    values_.viewport={0,0,width,height,0,1};values_.scissor={0,0,LONG(width),LONG(height)};
    for(unsigned stage=0;stage<UiStages;++stage) {
        auto &s=values_.samplers[stage];
        s[D3DSAMP_ADDRESSU]=s[D3DSAMP_ADDRESSV]=s[D3DSAMP_ADDRESSW]=D3DTADDRESS_WRAP;
        s[D3DSAMP_MINFILTER]=s[D3DSAMP_MAGFILTER]=D3DTEXF_POINT;
        s[D3DSAMP_MIPFILTER]=D3DTEXF_NONE;s[D3DSAMP_MAXANISOTROPY]=1;
        auto &t=values_.stages[stage];
        t[D3DTSS_COLOROP]=stage?D3DTOP_DISABLE:D3DTOP_MODULATE;
        t[D3DTSS_ALPHAOP]=stage?D3DTOP_DISABLE:D3DTOP_SELECTARG1;
        t[D3DTSS_COLORARG1]=t[D3DTSS_ALPHAARG1]=D3DTA_TEXTURE;
        t[D3DTSS_COLORARG2]=t[D3DTSS_ALPHAARG2]=D3DTA_CURRENT;
        t[D3DTSS_TEXCOORDINDEX]=stage;
    }
    auto &r=values_.render;
    r[D3DRS_ZENABLE]=r[D3DRS_ZWRITEENABLE]=r[D3DRS_LIGHTING]=1;
    r[D3DRS_CULLMODE]=D3DCULL_CCW;r[D3DRS_COLORWRITEENABLE]=15;
    r[D3DRS_SRCBLEND]=D3DBLEND_ONE;r[D3DRS_DESTBLEND]=D3DBLEND_ZERO;r[D3DRS_BLENDOP]=D3DBLENDOP_ADD;
}
HRESULT UiState::set_texture(DWORD stage,IDirect3DBaseTexture9 *texture) noexcept {
    if(stage>=UiStages)return D3DERR_INVALIDCALL;
    TextureLease next;
    if(texture) {
        if(cpu_.retain_texture(texture,&next)!=D3D_OK)return D3DERR_INVALIDCALL;
        D3DSURFACE_DESC desc{};next.get()->GetLevelDesc(0,&desc);
        if(desc.Pool!=D3DPOOL_DEFAULT && desc.Pool!=D3DPOOL_MANAGED)return D3DERR_INVALIDCALL;
    }
    values_.textures[stage]=std::move(next);return D3D_OK;
}
HRESULT UiState::get_texture(DWORD stage,IDirect3DBaseTexture9 **out) const noexcept {
    if(!out)return D3DERR_INVALIDCALL;*out=nullptr;
    if(stage>=UiStages)return D3DERR_INVALIDCALL;
    *out=values_.textures[stage].acquire();return D3D_OK;
}
HRESULT UiState::set_sampler(DWORD stage,DWORD type,DWORD value) noexcept {
    if(stage>=UiStages || type<1 || type>13)return D3DERR_INVALIDCALL;
    switch(type) {
    case D3DSAMP_ADDRESSU:case D3DSAMP_ADDRESSV:case D3DSAMP_ADDRESSW:
        if(value<D3DTADDRESS_WRAP || value>D3DTADDRESS_BORDER)return D3DERR_NOTAVAILABLE;break;
    case D3DSAMP_MINFILTER:case D3DSAMP_MAGFILTER:
        if(value!=D3DTEXF_POINT && value!=D3DTEXF_LINEAR)return D3DERR_NOTAVAILABLE;break;
    case D3DSAMP_MIPFILTER:
        if(value!=D3DTEXF_NONE && value!=D3DTEXF_POINT && value!=D3DTEXF_LINEAR)return D3DERR_NOTAVAILABLE;break;
    case D3DSAMP_MIPMAPLODBIAS:{
        float bias;std::memcpy(&bias,&value,sizeof bias);if(!std::isfinite(bias))return D3DERR_INVALIDCALL;break; }
    case D3DSAMP_MAXANISOTROPY:if(!value)return D3DERR_INVALIDCALL;break;
    case D3DSAMP_ELEMENTINDEX:case D3DSAMP_DMAPOFFSET:if(value)return D3DERR_NOTAVAILABLE;break;
    default:break;
    }
    values_.samplers[stage][type]=value;return D3D_OK;
}
HRESULT UiState::get_sampler(DWORD stage,DWORD type,DWORD *out) const noexcept {
    if(!out || stage>=UiStages || type<1 || type>13)return D3DERR_INVALIDCALL;
    *out=values_.samplers[stage][type];return D3D_OK;
}
HRESULT UiState::set_stage(DWORD stage,DWORD type,DWORD value) noexcept {
    if(stage>=UiStages)return D3DERR_INVALIDCALL;
    if(!stage_type(type))return D3DERR_NOTAVAILABLE;
    switch(type) {
    case D3DTSS_COLOROP:case D3DTSS_ALPHAOP:
        if(value!=D3DTOP_DISABLE && value!=D3DTOP_SELECTARG1 && value!=D3DTOP_SELECTARG2 && value!=D3DTOP_MODULATE)return D3DERR_NOTAVAILABLE;break;
    case D3DTSS_TEXCOORDINDEX:if(value>=UiStages)return D3DERR_NOTAVAILABLE;break;
    case D3DTSS_TEXTURETRANSFORMFLAGS:if(value!=D3DTTFF_DISABLE)return D3DERR_NOTAVAILABLE;break;
    default:if(value!=D3DTA_TEXTURE && value!=D3DTA_DIFFUSE && value!=D3DTA_CURRENT)return D3DERR_NOTAVAILABLE;
    }
    values_.stages[stage][type]=value;return D3D_OK;
}
HRESULT UiState::get_stage(DWORD stage,DWORD type,DWORD *out) const noexcept {
    if(!out || stage>=UiStages)return D3DERR_INVALIDCALL;
    if(!stage_type(type))return D3DERR_NOTAVAILABLE;
    *out=values_.stages[stage][type];return D3D_OK;
}
HRESULT UiState::set_render(DWORD type,DWORD value) noexcept {
    if(!render_type(type))return D3DERR_NOTAVAILABLE;
    switch(type) {
    case D3DRS_CULLMODE:if(value<D3DCULL_NONE || value>D3DCULL_CCW)return D3DERR_INVALIDCALL;break;
    case D3DRS_COLORWRITEENABLE:if(value&~15u)return D3DERR_INVALIDCALL;break;
    case D3DRS_SRCBLEND:case D3DRS_DESTBLEND:
        if(value<D3DBLEND_ZERO || value>D3DBLEND_SRCALPHASAT)return D3DERR_NOTAVAILABLE;break;
    case D3DRS_BLENDOP:if(value<D3DBLENDOP_ADD || value>D3DBLENDOP_MAX)return D3DERR_NOTAVAILABLE;break;
    default:if(value>1)return D3DERR_NOTAVAILABLE;
    }
    values_.render[type]=value;return D3D_OK;
}
HRESULT UiState::get_render(DWORD type,DWORD *out) const noexcept {
    if(!out)return D3DERR_INVALIDCALL;if(!render_type(type))return D3DERR_NOTAVAILABLE;
    *out=values_.render[type];return D3D_OK;
}
HRESULT UiState::set_viewport(const D3DVIEWPORT9 *v) noexcept {
    if(!v || !v->Width || !v->Height || uint64_t(v->X)+v->Width>width_ || uint64_t(v->Y)+v->Height>height_
        || !std::isfinite(v->MinZ) || !std::isfinite(v->MaxZ) || v->MinZ<0 || v->MaxZ>1 || v->MinZ>v->MaxZ)return D3DERR_INVALIDCALL;
    values_.viewport=*v;return D3D_OK;
}
HRESULT UiState::get_viewport(D3DVIEWPORT9 *out) const noexcept { if(!out)return D3DERR_INVALIDCALL;*out=values_.viewport;return D3D_OK; }
HRESULT UiState::set_scissor(const RECT *r) noexcept {
    if(!r || r->left<0 || r->top<0 || r->right<r->left || r->bottom<r->top || uint64_t(r->right)>width_ || uint64_t(r->bottom)>height_)return D3DERR_INVALIDCALL;
    values_.scissor=*r;return D3D_OK;
}
HRESULT UiState::get_scissor(RECT *out) const noexcept { if(!out)return D3DERR_INVALIDCALL;*out=values_.scissor;return D3D_OK; }
HRESULT UiState::set_fvf(DWORD value) noexcept {
    if(value && value!=UiFVF)return D3DERR_NOTAVAILABLE;values_.fvf=value;return D3D_OK;
}
HRESULT UiState::capture(UiSnapshot *out) const noexcept {
    if(!out)return D3DERR_INVALIDCALL;out->values_=values_;out->identity_=identity_;return D3D_OK;
}
HRESULT UiState::apply(const UiSnapshot &snapshot) noexcept {
    if(snapshot.identity_!=identity_)return D3DERR_INVALIDCALL;values_=snapshot.values_;return D3D_OK;
}
} // namespace native_d3d9
