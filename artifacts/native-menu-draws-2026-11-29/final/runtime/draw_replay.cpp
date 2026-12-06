#include "draw_capture.h"
#include "draw_capture_guard.h"
#include "perf.h"
#include "renderer_backend.h"
extern "C" {
#include "rt.h"
int rt_vertex_native_formats(void);
}
#include <SDL3/SDL.h>
#include <cmath>
#include <cstdio>
#include <fstream>

using namespace draw_fixture;
bool draw_capture_is_replay();
namespace {
void check(HRESULT hr, const char *operation) {
    if (FAILED(hr))
        throw std::runtime_error(std::string(operation) + " hr=" + std::to_string(uint32_t(hr)));
}
void issue(IDirect3DDevice9 *d, const Draw &p) {
    check(p.indexed ? d->DrawIndexedPrimitive(D3DPRIMITIVETYPE(p.topology), p.base, p.min_vertex, p.vertices,
                                              p.start_index, p.primitives)
                    : d->DrawPrimitive(D3DPRIMITIVETYPE(p.topology), p.start_vertex, p.primitives),
          "replay draw");
}
// Equal-depth material passes need the geometry's own depth before colour can
// be tested in isolation. This recipe is explicit in the fixture; it does not
// reconstruct the original scene's occlusion or stencil history.
void seed_depth(IDirect3DDevice9 *d, const Packet &p) {
    if (!p.seed_depth)
        return;
    constexpr D3DRENDERSTATETYPE keys[]{D3DRS_ZFUNC, D3DRS_ZWRITEENABLE,
                                      D3DRS_COLORWRITEENABLE, D3DRS_STENCILENABLE};
    constexpr DWORD values[]{D3DCMP_ALWAYS, TRUE, 0, FALSE};
    std::array<DWORD, 4> original{};
    for (unsigned i = 0; i < 4; ++i)
        check(d->GetRenderState(keys[i], &original[i]), "depth seed save");
    for (unsigned i = 0; i < 4; ++i)
        check(d->SetRenderState(keys[i], values[i]), "depth seed state");
    issue(d, p.draw);
    for (unsigned i = 0; i < 4; ++i)
        check(d->SetRenderState(keys[i], original[i]), "depth seed restore");
}
struct Targets {
    IDirect3DDevice9 *device;
    Ptr<IDirect3DSurface9> colour, depth, staging;
    const Packet &packet;
    Targets(IDirect3DDevice9 *d, const Packet &p) : device(d), packet(p) {
        check(d->CreateRenderTarget(p.width, p.height, D3DFORMAT(p.format), D3DMULTISAMPLE_NONE, 0, FALSE,
                                    colour.put(), nullptr),
              "isolated colour target");
        check(d->CreateDepthStencilSurface(p.width, p.height, D3DFORMAT(p.depth_format), D3DMULTISAMPLE_NONE,
                                           0, TRUE, depth.put(), nullptr),
              "isolated depth target");
        check(d->CreateOffscreenPlainSurface(p.width, p.height, D3DFORMAT(p.format), D3DPOOL_SYSTEMMEM,
                                             staging.put(), nullptr),
              "isolated readback target");
    }
    void bind() {
        for (unsigned i = 1; i < 4; ++i)
            check(device->SetRenderTarget(i, nullptr), "unbind MRT");
        check(device->SetRenderTarget(0, colour.get()), "bind isolated colour");
        check(device->SetDepthStencilSurface(depth.get()), "bind isolated depth");
    }
    void clear() {
        bind();
        D3DVIEWPORT9 full{0, 0, packet.width, packet.height, 0, 1};
        check(device->SetViewport(&full), "clear viewport");
        check(device->SetRenderState(D3DRS_SCISSORTESTENABLE, FALSE), "clear scissor");
        DWORD flags = D3DCLEAR_TARGET | D3DCLEAR_ZBUFFER;
        if (packet.depth_format == D3DFMT_D24S8)
            flags |= D3DCLEAR_STENCIL;
        check(device->Clear(0, nullptr, flags, 0, real(packet.clear_depth), 0), "clear isolated attachments");
    }
    void viewport() {
        bind();
        check(device->SetViewport(&packet.viewport), "draw viewport");
        check(device->SetScissorRect(&packet.scissor), "draw scissor");
    }
    std::vector<uint8_t> read() {
        check(device->GetRenderTargetData(colour.get(), staging.get()), "isolated GetRenderTargetData");
        D3DLOCKED_RECT locked{};
        check(staging->LockRect(&locked, nullptr, D3DLOCK_READONLY), "isolated readback lock");
        struct Unlock {
            IDirect3DSurface9 *p;
            ~Unlock() { p->UnlockRect(); }
        } unlock{staging.get()};
        auto l = layout(packet.format, packet.width, packet.height);
        require(locked.pBits && locked.Pitch >= 0 && uint32_t(locked.Pitch) >= l.row,
                "isolated readback pitch");
        std::vector<uint8_t> result(l.bytes);
        for (unsigned row = 0; row < l.rows; ++row)
            memcpy(result.data() + size_t(row) * l.row,
                   static_cast<uint8_t *>(locked.pBits) + size_t(row) * locked.Pitch, l.row);
        return result;
    }
};
void fill_rows(void *destination, int pitch, int slice, Layout l, const std::vector<uint8_t> &bytes) {
    require(destination && pitch >= 0 && uint32_t(pitch) >= l.row && bytes.size() == l.bytes,
            "upload row pitch");
    if (l.depth > 1)
        require(slice >= 0 && uint64_t(slice) >= uint64_t(pitch) * l.rows, "upload slice pitch");
    for (unsigned z = 0; z < l.depth; ++z)
        for (unsigned y = 0; y < l.rows; ++y)
            memcpy(static_cast<uint8_t *>(destination) + size_t(z) * slice + size_t(y) * pitch,
                   bytes.data() + (size_t(z) * l.rows + y) * l.row, l.row);
}
template <class Buffer> void upload_buffer(Buffer *buffer, const std::vector<uint8_t> &bytes) {
    void *mapped = nullptr;
    check(buffer->Lock(0, bytes.size(), &mapped, 0), "replay buffer lock");
    struct Unlock {
        Buffer *buffer;
        ~Unlock() {
            if (buffer)
                buffer->Unlock();
        }
    } unlock{buffer};
    require(mapped, "null replay buffer mapping");
    memcpy(mapped, bytes.data(), bytes.size());
    HRESULT result = buffer->Unlock();
    unlock.buffer = nullptr;
    check(result, "replay buffer unlock");
}
struct Resources {
    std::array<Ptr<IDirect3DVertexBuffer9>, 64> vertices;
    std::array<Ptr<IDirect3DIndexBuffer9>, 64> indices;
    std::array<Ptr<IDirect3DBaseTexture9>, 64> textures;
    Ptr<IDirect3DVertexDeclaration9> declaration;
    Ptr<IDirect3DVertexShader9> vs;
    Ptr<IDirect3DPixelShader9> ps;
    Resources(IDirect3DDevice9 *d, const Packet &p) {
        for (const auto &b : p.buffers) {
            if (b.index) {
                check(d->CreateIndexBuffer(b.data.size(), 0, D3DFORMAT(b.format), D3DPOOL_MANAGED,
                                           indices[b.id].put(), nullptr),
                      "replay index buffer");
                upload_buffer(indices[b.id].get(), b.data);
            } else {
                check(d->CreateVertexBuffer(b.data.size(), 0, 0, D3DPOOL_MANAGED, vertices[b.id].put(),
                                            nullptr),
                      "replay vertex buffer");
                upload_buffer(vertices[b.id].get(), b.data);
            }
        }
        for (const auto &t : p.textures) {
            Ptr<IDirect3DTexture9> texture;
            Ptr<IDirect3DCubeTexture9> cube;
            Ptr<IDirect3DVolumeTexture9> volume;
            IDirect3DBaseTexture9 *base = nullptr;
            if (t.type == D3DRTYPE_TEXTURE) {
                check(d->CreateTexture(t.width, t.height, t.levels, 0, D3DFORMAT(t.format), D3DPOOL_MANAGED,
                                       texture.put(), nullptr),
                      "replay 2D texture");
                base = texture.get();
            } else if (t.type == D3DRTYPE_CUBETEXTURE) {
                check(d->CreateCubeTexture(t.width, t.levels, 0, D3DFORMAT(t.format), D3DPOOL_MANAGED,
                                           cube.put(), nullptr),
                      "replay cube texture");
                base = cube.get();
            } else {
                check(d->CreateVolumeTexture(t.width, t.height, t.depth, t.levels, 0, D3DFORMAT(t.format),
                                             D3DPOOL_MANAGED, volume.put(), nullptr),
                      "replay volume texture");
                base = volume.get();
            }
            for (const auto &s : t.subresources) {
                auto l = layout(t.format, std::max(1u, t.width >> s.mip), std::max(1u, t.height >> s.mip),
                                std::max(1u, t.depth >> s.mip));
                if (volume) {
                    D3DLOCKED_BOX box{};
                    check(volume->LockBox(s.mip, &box, nullptr, 0), "replay volume lock");
                    struct Unlock {
                        IDirect3DVolumeTexture9 *p;
                        unsigned m;
                        ~Unlock() { p->UnlockBox(m); }
                    } unlock{volume.get(), s.mip};
                    fill_rows(box.pBits, box.RowPitch, box.SlicePitch, l, s.data);
                } else {
                    D3DLOCKED_RECT rect{};
                    check(texture ? texture->LockRect(s.mip, &rect, nullptr, 0)
                                  : cube->LockRect(D3DCUBEMAP_FACES(s.face), s.mip, &rect, nullptr, 0),
                          "replay texture lock");
                    struct Unlock {
                        IDirect3DTexture9 *t;
                        IDirect3DCubeTexture9 *c;
                        unsigned f, m;
                        ~Unlock() {
                            if (t)
                                t->UnlockRect(m);
                            else
                                c->UnlockRect(D3DCUBEMAP_FACES(f), m);
                        }
                    } unlock{texture.get(), cube.get(), s.face, s.mip};
                    fill_rows(rect.pBits, rect.Pitch, 0, l, s.data);
                }
            }
            base->SetLOD(t.lod);
            base->AddRef();
            textures[t.id] = Ptr<IDirect3DBaseTexture9>(base);
        }
        check(d->CreateVertexDeclaration(p.declaration.data(), declaration.put()), "replay declaration");
        check(d->CreateVertexShader(p.vs.data(), vs.put()), "replay VS");
        check(d->CreatePixelShader(p.ps.data(), ps.put()), "replay PS");
    }
    void apply(IDirect3DDevice9 *d, const Packet &p) {
        for (unsigned i = 0; i < RenderCount; ++i)
            check(d->SetRenderState(D3DRENDERSTATETYPE(RenderKeys[i]), p.render[i]), "replay render state");
        for (unsigned i = 0; i < 11; ++i)
            check(d->SetTransform(D3DTRANSFORMSTATETYPE(TransformKeys[i]),
                                  reinterpret_cast<const D3DMATRIX *>(p.transforms.data() + 16 * i)),
                  "replay transform");
        for (unsigned i = 0; i < 6; ++i)
            check(d->SetClipPlane(i, reinterpret_cast<const float *>(p.clip.data() + 4 * i)),
                  "replay clip plane");
        check(d->SetVertexDeclaration(declaration.get()), "replay declaration bind");
        check(d->SetVertexShader(vs.get()), "replay VS bind");
        check(d->SetPixelShader(ps.get()), "replay PS bind");
        check(d->SetVertexShaderConstantF(0, reinterpret_cast<const float *>(p.vs_f.data()), 256),
              "replay VS floats");
        check(d->SetPixelShaderConstantF(0, reinterpret_cast<const float *>(p.ps_f.data()), 224),
              "replay PS floats");
        check(d->SetVertexShaderConstantI(0, reinterpret_cast<const int *>(p.vs_i.data()), 16),
              "replay VS integers");
        check(d->SetPixelShaderConstantI(0, reinterpret_cast<const int *>(p.ps_i.data()), 16),
              "replay PS integers");
        check(d->SetVertexShaderConstantB(0, reinterpret_cast<const WINBOOL *>(p.vs_b.data()), 16),
              "replay VS booleans");
        check(d->SetPixelShaderConstantB(0, reinterpret_cast<const WINBOOL *>(p.ps_b.data()), 16),
              "replay PS booleans");
        for (unsigned i = 0; i < 16; ++i) {
            const auto &s = p.streams[i];
            check(d->SetStreamSource(i, vertices[s.buffer].get(), s.offset, s.stride), "replay stream bind");
            check(d->SetStreamSourceFreq(i, s.frequency), "replay stream frequency");
        }
        check(d->SetIndices(indices[p.indices].get()), "replay index bind");
        for (unsigned i = 0; i < 20; ++i) {
            auto slot = sampler_slot(i);
            const auto &s = p.samplers[i];
            check(d->SetTexture(slot, textures[s.texture].get()), "replay texture bind");
            for (unsigned n = 0; n < 13; ++n)
                check(d->SetSamplerState(slot, D3DSAMPLERSTATETYPE(n + 1), s.states[n]),
                      "replay sampler state");
        }
    }
};
float half(uint16_t value) {
    uint32_t sign = uint32_t(value & 0x8000) << 16, exponent = (value >> 10) & 31, mantissa = value & 1023,
             result;
    if (!exponent) {
        if (!mantissa)
            result = sign;
        else {
            int shift = 0;
            while (!(mantissa & 1024)) {
                mantissa <<= 1;
                ++shift;
            }
            result = sign | uint32_t(127 - 14 - shift) << 23 | (mantissa & 1023) << 13;
        }
    } else if (exponent == 31)
        result = sign | 0x7f800000 | mantissa << 13;
    else
        result = sign | (exponent + 112) << 23 | mantissa << 13;
    return real(result);
}
uint8_t channel(float x) {
    return !std::isfinite(x) ? 0 : uint8_t(std::clamp(x, 0.0f, 1.0f) * 255 + 0.5f);
}
Ptr<IDirect3DTexture9> preview_texture(IDirect3DDevice9 *d, const Packet &p,
                                       const std::vector<uint8_t> &pixels) {
    Ptr<IDirect3DTexture9> result;
    check(d->CreateTexture(p.width, p.height, 1, 0, D3DFMT_A8R8G8B8, D3DPOOL_MANAGED, result.put(), nullptr),
          "preview texture");
    D3DLOCKED_RECT locked{};
    check(result->LockRect(0, &locked, nullptr, 0), "preview lock");
    struct Unlock {
        IDirect3DTexture9 *texture;
        ~Unlock() {
            if (texture)
                texture->UnlockRect(0);
        }
    } unlock{result.get()};
    require(locked.pBits && locked.Pitch >= int(p.width * 4), "preview pitch");
    for (unsigned y = 0; y < p.height; ++y)
        for (unsigned x = 0; x < p.width; ++x) {
            auto *to = static_cast<uint8_t *>(locked.pBits) + size_t(y) * locked.Pitch + x * 4;
            const auto *from =
                pixels.data() + (size_t(y) * p.width + x) * (p.format == D3DFMT_A16B16G16R16F ? 8 : 4);
            if (p.format == D3DFMT_A16B16G16R16F) {
                uint16_t rgba[4];
                memcpy(rgba, from, 8);
                to[2] = channel(half(rgba[0]));
                to[1] = channel(half(rgba[1]));
                to[0] = channel(half(rgba[2]));
            } else if (p.format == D3DFMT_A8B8G8R8) {
                to[2] = from[0];
                to[1] = from[1];
                to[0] = from[2];
            } else
                memcpy(to, from, 3);
            to[3] = 255;
        }
    HRESULT hr = result->UnlockRect(0);
    unlock.texture = nullptr;
    check(hr, "preview unlock");
    return result;
}
void show(IDirect3DDevice9 *d, IDirect3DSurface9 *back, IDirect3DTexture9 *image, uint32_t width,
          uint32_t height) {
    for (unsigned i = 1; i < 4; ++i)
        check(d->SetRenderTarget(i, nullptr), "preview MRT");
    check(d->SetRenderTarget(0, back), "preview target");
    check(d->SetDepthStencilSurface(nullptr), "preview depth");
    D3DVIEWPORT9 vp{0, 0, width, height, 0, 1};
    check(d->SetViewport(&vp), "preview viewport");
    for (auto state : {D3DRS_ZENABLE, D3DRS_STENCILENABLE, D3DRS_ALPHATESTENABLE, D3DRS_ALPHABLENDENABLE,
                       D3DRS_LIGHTING, D3DRS_FOGENABLE, D3DRS_SCISSORTESTENABLE, D3DRS_SRGBWRITEENABLE,
                       D3DRS_CLIPPLANEENABLE, D3DRS_POINTSPRITEENABLE})
        check(d->SetRenderState(state, 0), "preview state");
    check(d->SetRenderState(D3DRS_CULLMODE, D3DCULL_NONE), "preview cull");
    check(d->SetRenderState(D3DRS_COLORWRITEENABLE, 15), "preview colour mask");
    check(d->SetVertexShader(nullptr), "preview VS");
    check(d->SetPixelShader(nullptr), "preview PS");
    check(d->SetFVF(D3DFVF_XYZRHW | D3DFVF_TEX1), "preview FVF");
    for (unsigned i = 0; i < 16; ++i)
        check(d->SetStreamSourceFreq(i, 1), "preview frequency");
    check(d->SetTexture(0, image), "preview image");
    check(d->SetTextureStageState(0, D3DTSS_COLOROP, D3DTOP_SELECTARG1), "preview colour op");
    check(d->SetTextureStageState(0, D3DTSS_COLORARG1, D3DTA_TEXTURE), "preview colour arg");
    check(d->SetTextureStageState(0, D3DTSS_ALPHAOP, D3DTOP_SELECTARG1), "preview alpha op");
    check(d->SetTextureStageState(0, D3DTSS_ALPHAARG1, D3DTA_TEXTURE), "preview alpha arg");
    check(d->SetTextureStageState(1, D3DTSS_COLOROP, D3DTOP_DISABLE), "preview stage 1");
    for (auto state : {D3DSAMP_MINFILTER, D3DSAMP_MAGFILTER})
        check(d->SetSamplerState(0, state, D3DTEXF_POINT), "preview filter");
    check(d->SetSamplerState(0, D3DSAMP_MIPFILTER, D3DTEXF_NONE), "preview mip");
    check(d->SetSamplerState(0, D3DSAMP_SRGBTEXTURE, 0), "preview sRGB");
    check(d->SetSamplerState(0, D3DSAMP_ADDRESSU, D3DTADDRESS_CLAMP), "preview U");
    check(d->SetSamplerState(0, D3DSAMP_ADDRESSV, D3DTADDRESS_CLAMP), "preview V");
    struct Vertex {
        float x, y, z, w, u, v;
    };
    Vertex quad[] = {{-.5f, -.5f, 0, 1, 0, 0},
                     {float(width) - .5f, -.5f, 0, 1, 1, 0},
                     {float(width) - .5f, float(height) - .5f, 0, 1, 1, 1},
                     {-.5f, float(height) - .5f, 0, 1, 0, 1}};
    check(d->Clear(0, nullptr, D3DCLEAR_TARGET, 0, 1, 0), "preview clear");
    check(d->BeginScene(), "preview BeginScene");
    check(d->DrawPrimitiveUP(D3DPT_TRIANGLEFAN, 2, quad, sizeof(Vertex)), "preview quad");
    check(d->EndScene(), "preview EndScene");
    auto start = rt_perf_now();
    HRESULT result = d->Present(nullptr, nullptr, nullptr, nullptr);
    rt_renderer_presented(result);
    rt_perf_frame(start, result);
    check(result, "preview Present");
}
} // namespace

std::vector<uint8_t> draw_fixture_read(const std::string &path) {
    std::ifstream f(path, std::ios::binary | std::ios::ate);
    require(bool(f), "fixture file missing");
    auto size = f.tellg();
    require(size >= 20 && uint64_t(size) <= MaxBytes, "fixture file size bound");
    std::vector<uint8_t> bytes(size_t(size), uint8_t{0});
    f.seekg(0);
    f.read(reinterpret_cast<char *>(bytes.data()), bytes.size());
    require(bool(f), "fixture file read");
    return bytes;
}
std::vector<uint8_t> draw_fixture_reference(IDirect3DDevice9 *d, const Packet &p,
                                            IDirect3DStateBlock9 *original) {
    Targets target(d, p);
    target.clear();
    check(original->Apply(), "reference original state");
    target.viewport();
    seed_depth(d, p);
    issue(d, p.draw);
    return target.read();
}
std::vector<uint8_t> draw_fixture_execute(IDirect3DDevice9 *d, const Packet &p) {
    validate(p);
    Resources rebuilt(d, p);
    Targets target(d, p);
    target.clear();
    rebuilt.apply(d, p);
    target.viewport();
    seed_depth(d, p);
    issue(d, p.draw);
    return target.read();
}

extern "C" int rt_draw_replay_run(void *window) {
    if (!draw_capture_is_replay())
        return -1;
    bool passed = false;
    std::array<size_t, 2> differences{};
    uint64_t frames = 0;
    try {
        std::array<Packet, 2> packets;
        for (unsigned i = 0; i < 2; ++i) {
            auto bytes = draw_fixture_read(std::string(draw_capture_directory()) +
                                           (i ? "/skinned.l4draw" : "/opaque.l4draw"));
            packets[i] = decode(bytes.data(), bytes.size());
            require(packets[i].category == i, "fixture class");
            require(visible_rgb_pixels(packets[i]) >= 64, "fixture has no visible colour");
            require(packets[i].driver == (!strcmp(rt_vulkan_backend(), "turnip") ? 2u : 1u),
                    "first replay gate requires matching capture driver");
            require(packets[i].native_vertices == unsigned(rt_vertex_native_formats()),
                    "capture/replay vertex-format capability mismatch");
        }
        Ptr<IDirect3D9> factory(rt_renderer_create_d3d9(D3D_SDK_VERSION));
        require(bool(factory), "DXVK replay factory failed");
        Ptr<IDirect3DDevice9> device;
        D3DPRESENT_PARAMETERS pp{};
        pp.BackBufferWidth = packets[0].width;
        pp.BackBufferHeight = packets[0].height;
        pp.BackBufferFormat = D3DFMT_A8R8G8B8;
        pp.BackBufferCount = 1;
        pp.SwapEffect = D3DSWAPEFFECT_DISCARD;
        pp.Windowed = TRUE;
        pp.hDeviceWindow = static_cast<HWND>(window);
        pp.PresentationInterval = D3DPRESENT_INTERVAL_IMMEDIATE;
        check(factory->CreateDevice(D3DADAPTER_DEFAULT, D3DDEVTYPE_HAL, pp.hDeviceWindow,
                                    D3DCREATE_HARDWARE_VERTEXPROCESSING | D3DCREATE_MULTITHREADED, &pp,
                                    device.put()),
              "DXVK replay device");
        std::array<Ptr<IDirect3DTexture9>, 2> previews;
        for (unsigned i = 0; i < 2; ++i) {
            check(device->BeginScene(), "replay BeginScene");
            auto image = draw_fixture_execute(device.get(), packets[i]);
            check(device->EndScene(), "replay EndScene");
            for (size_t n = 0; n < image.size(); ++n)
                differences[i] += image[n] != packets[i].reference[n];
            draw_capture_log("REPLAY class=%s reference_crc=%08x replay_crc=%08x different_bytes=%zu",
                             i ? "skinned" : "opaque",
                             crc32(packets[i].reference.data(), packets[i].reference.size()),
                             crc32(image.data(), image.size()), differences[i]);
            require(!differences[i], "standalone replay differs from capture reference");
            previews[i] = preview_texture(device.get(), packets[i], image);
        }
        draw_capture_log("REPLAY_MATCH opaque=1 skinned=1 renderer=dxvk driver=%s", rt_vulkan_backend());
        Ptr<IDirect3DSurface9> back;
        check(device->GetBackBuffer(0, 0, D3DBACKBUFFER_TYPE_MONO, back.put()), "preview backbuffer");
        rt_perf_display(pp.BackBufferWidth, pp.BackBufferHeight);
        uint64_t start = SDL_GetTicks();
        bool quit = false;
        unsigned previous = 2;
        while (!quit && SDL_GetTicks() - start < 20000) {
            SDL_Event event;
            while (SDL_PollEvent(&event))
                if (event.type == SDL_EVENT_QUIT ||
                    (event.type == SDL_EVENT_KEY_DOWN && event.key.scancode == SDL_SCANCODE_ESCAPE))
                    quit = true;
            unsigned selected = ((SDL_GetTicks() - start) / 2000) % 2;
            if (selected != previous) {
                draw_capture_log("PREVIEW class=%s", selected ? "skinned" : "opaque");
                previous = selected;
            }
            show(device.get(), back.get(), previews[selected].get(), pp.BackBufferWidth, pp.BackBufferHeight);
            ++frames;
        }
        passed = true;
    } catch (const std::exception &error) {
        draw_capture_log("REPLAY_FAILED reason=%s", error.what());
    }
    std::string path = std::string(draw_capture_directory()) + "/replay-result.json";
    FILE *f = fopen(path.c_str(), "wx");
    if (f) {
        fprintf(f,
                "{\"passed\":%s,\"renderer\":\"dxvk\",\"driver\":\"%s\",\"different_bytes\":[%zu,%zu],"
                "\"preview_presents\":%llu}\n",
                passed ? "true" : "false", rt_vulkan_backend(), differences[0], differences[1],
                (unsigned long long)frames);
        fclose(f);
    }
    draw_capture_log("REPLAY_COMPLETE passed=%u frames=%llu", passed, (unsigned long long)frames);
    return passed ? 0 : 1;
}
