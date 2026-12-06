#pragma once
#include "texture_resources.h"
#include <array>

namespace native_d3d9 {
constexpr unsigned UiStages=8;
constexpr DWORD UiFVF=D3DFVF_XYZRHW|D3DFVF_DIFFUSE|D3DFVF_TEX1;
struct UiValues {
    std::array<TextureLease,UiStages> textures;
    std::array<std::array<DWORD,14>,UiStages> samplers{};
    std::array<std::array<DWORD,33>,UiStages> stages{};
    std::array<DWORD,256> render{};
    D3DVIEWPORT9 viewport{};
    RECT scissor{};
    DWORD fvf=0;
};
class UiState;
// Internal snapshot of this explicit subset, not IDirect3DStateBlock9 ALL.
// Owner/device must outlive it. Unknown shader/stream/transform state cannot be
// restored by this subset and must be added before game-facing state blocks.
class UiSnapshot {
    friend class UiState;
    std::shared_ptr<const unsigned> identity_;
    UiValues values_;
};
class UiState {
    friend class DeviceState;
public:
    // Like the future native device, state mutation/capture is owner-serialized.
    UiState(TextureResources &,UINT width,UINT height);
    UiState(const UiState&)=delete;
    UiState &operator=(const UiState&)=delete;
    HRESULT set_texture(DWORD,IDirect3DBaseTexture9*) noexcept;
    HRESULT get_texture(DWORD,IDirect3DBaseTexture9**) const noexcept;
    HRESULT set_sampler(DWORD,DWORD type,DWORD value) noexcept;
    HRESULT get_sampler(DWORD,DWORD type,DWORD *out) const noexcept;
    HRESULT set_stage(DWORD,DWORD type,DWORD value) noexcept;
    HRESULT get_stage(DWORD,DWORD type,DWORD *out) const noexcept;
    HRESULT set_render(DWORD type,DWORD value) noexcept;
    HRESULT get_render(DWORD type,DWORD *out) const noexcept;
    HRESULT set_viewport(const D3DVIEWPORT9*) noexcept;
    HRESULT get_viewport(D3DVIEWPORT9*) const noexcept;
    HRESULT set_scissor(const RECT*) noexcept;
    HRESULT get_scissor(RECT*) const noexcept;
    HRESULT set_fvf(DWORD) noexcept;
    DWORD fvf() const { return values_.fvf; }
    HRESULT set_vertex_shader(IDirect3DVertexShader9 *p) noexcept { return p?D3DERR_NOTAVAILABLE:D3D_OK; }
    HRESULT set_pixel_shader(IDirect3DPixelShader9 *p) noexcept { return p?D3DERR_NOTAVAILABLE:D3D_OK; }
    HRESULT capture(UiSnapshot*) const noexcept;
    HRESULT apply(const UiSnapshot&) noexcept;
    IDirect3DTexture9 *texture(unsigned i) const { return i<UiStages?values_.textures[i].get():nullptr; }
    const std::array<DWORD,14> *sampler(unsigned i) const { return i<UiStages?&values_.samplers[i]:nullptr; }
    TextureResources &resources() const { return cpu_; }
private:
    TextureResources &cpu_;
    UINT width_,height_;
    std::shared_ptr<const unsigned> identity_;
    UiValues values_;
};
} // namespace native_d3d9
