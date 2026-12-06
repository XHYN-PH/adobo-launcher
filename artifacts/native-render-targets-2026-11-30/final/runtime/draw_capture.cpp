#include "draw_capture.h"
#include "draw_capture_guard.h"
#include "perf.h"
#include "renderer_backend.h"
extern "C" {
#include "rt.h"
int rt_vertex_native_formats(void);
}
#include <SDL3/SDL.h>
#include <atomic>
#include <cerrno>
#include <cstdarg>
#include <cstdio>
#include <fcntl.h>
#include <map>
#include <mutex>
#include <set>
#include <sys/stat.h>
#include <unistd.h>

using namespace draw_fixture;
int rt_draw_capture_enabled;
namespace {
enum Mode { Off, Capture, Replay };
Mode mode = Off;
std::string directory;
FILE *journal;
size_t journal_bytes;
std::atomic<uint64_t> frame{0}, in_game_frames{0};
unsigned warmup = 120, limit = 24;
bool menu_scope;
unsigned menu_saved;
uint64_t menu_next;
std::set<std::array<uintptr_t, 6>> menu_candidates;
uint64_t configured_at;
std::array<uint64_t, 2> next_attempt{};
std::array<unsigned, 2> skip_candidates{};
std::array<unsigned, 2> attempts{};
std::array<bool, 2> saved{};
std::recursive_mutex capture_lock;
std::map<void *, IDirect3DDevice9 *> active_queries;

void hr_check(HRESULT hr, const char *name) {
    if (FAILED(hr))
        throw std::runtime_error(std::string(name) + " hr=" + std::to_string(uint32_t(hr)));
}
struct Budget {
    uint64_t used = 16384;
    void add(size_t size) {
        used += size;
        require(used + 20 <= MaxBytes, "capture memory/file budget");
    }
};
template <class Shader> std::vector<uint32_t> shader_bytes(Shader *shader) {
    UINT bytes = 0;
    hr_check(shader->GetFunction(nullptr, &bytes), "GetFunction size");
    require(bytes >= 8 && bytes <= MaxShaders * 4 && !(bytes & 3), "shader byte bound");
    std::vector<uint32_t> result(bytes / 4);
    hr_check(shader->GetFunction(result.data(), &bytes), "GetFunction data");
    return result;
}
std::vector<uint8_t> copy_rows(const void *source, int row_pitch, int slice_pitch, Layout l) {
    require(source && row_pitch >= 0 && uint32_t(row_pitch) >= l.row, "locked row pitch");
    if (l.depth > 1)
        require(slice_pitch >= 0 && uint64_t(slice_pitch) >= uint64_t(row_pitch) * l.rows,
                "locked slice pitch");
    std::vector<uint8_t> result(l.bytes);
    for (uint32_t z = 0; z < l.depth; ++z)
        for (uint32_t y = 0; y < l.rows; ++y)
            memcpy(result.data() + (size_t(z) * l.rows + y) * l.row,
                   static_cast<const uint8_t *>(source) + size_t(z) * slice_pitch + size_t(y) * row_pitch,
                   l.row);
    return result;
}
template <class BufferType> std::vector<uint8_t> read_buffer(BufferType *buffer, uint32_t size) {
    void *data = nullptr;
    hr_check(buffer->Lock(0, size, &data, D3DLOCK_READONLY | D3DLOCK_NO_DIRTY_UPDATE), "buffer read lock");
    struct Unlock {
        BufferType *b;
        ~Unlock() { b->Unlock(); }
    } unlock{buffer};
    require(data, "null buffer mapping");
    return {static_cast<uint8_t *>(data), static_cast<uint8_t *>(data) + size};
}
std::vector<uint8_t> read_surface(IDirect3DDevice9 *d, IDirect3DSurface9 *surface,
                                  const D3DSURFACE_DESC &desc) {
    Ptr<IDirect3DSurface9> staging;
    hr_check(d->CreateOffscreenPlainSurface(desc.Width, desc.Height, desc.Format, D3DPOOL_SYSTEMMEM,
                                            staging.put(), nullptr),
             "texture staging surface");
    hr_check(d->GetRenderTargetData(surface, staging.get()), "texture GetRenderTargetData");
    D3DLOCKED_RECT locked{};
    hr_check(staging->LockRect(&locked, nullptr, D3DLOCK_READONLY), "texture staging lock");
    struct Unlock {
        IDirect3DSurface9 *p;
        ~Unlock() { p->UnlockRect(); }
    } unlock{staging.get()};
    return copy_rows(locked.pBits, locked.Pitch, 0, layout(desc.Format, desc.Width, desc.Height));
}
Texture texture_data(IDirect3DDevice9 *d, IDirect3DBaseTexture9 *base, uint32_t id, Budget &budget) {
    Texture result;
    result.id = id;
    result.type = base->GetType();
    result.levels = base->GetLevelCount();
    result.lod = base->GetLOD();
    require(result.levels && result.levels <= 13, "texture level count");
    if (result.type == D3DRTYPE_VOLUMETEXTURE) {
        auto *texture = static_cast<IDirect3DVolumeTexture9 *>(base);
        D3DVOLUME_DESC desc{};
        hr_check(texture->GetLevelDesc(0, &desc), "volume desc");
        result.width = desc.Width;
        result.height = desc.Height;
        result.depth = desc.Depth;
        result.format = desc.Format;
        result.usage = desc.Usage;
        result.pool = desc.Pool;
        require(!(desc.Usage & (D3DUSAGE_DEPTHSTENCIL | D3DUSAGE_AUTOGENMIPMAP)), "volume usage");
        for (unsigned mip = 0; mip < result.levels; ++mip) {
            D3DVOLUME_DESC m{};
            hr_check(texture->GetLevelDesc(mip, &m), "volume mip desc");
            auto l = layout(m.Format, m.Width, m.Height, m.Depth);
            budget.add(l.bytes);
            D3DLOCKED_BOX locked{};
            hr_check(texture->LockBox(mip, &locked, nullptr, D3DLOCK_READONLY | D3DLOCK_NO_DIRTY_UPDATE),
                     "volume read lock");
            struct Unlock {
                IDirect3DVolumeTexture9 *t;
                unsigned m;
                ~Unlock() { t->UnlockBox(m); }
            } unlock{texture, mip};
            result.subresources.push_back(
                {0, mip, copy_rows(locked.pBits, locked.RowPitch, locked.SlicePitch, l)});
        }
        return result;
    }
    require(result.type == D3DRTYPE_TEXTURE || result.type == D3DRTYPE_CUBETEXTURE, "texture resource type");
    auto *texture = result.type == D3DRTYPE_TEXTURE ? static_cast<IDirect3DTexture9 *>(base) : nullptr;
    auto *cube = result.type == D3DRTYPE_CUBETEXTURE ? static_cast<IDirect3DCubeTexture9 *>(base) : nullptr;
    D3DSURFACE_DESC desc{};
    hr_check(texture ? texture->GetLevelDesc(0, &desc) : cube->GetLevelDesc(0, &desc), "texture desc");
    result.width = desc.Width;
    result.height = desc.Height;
    result.format = desc.Format;
    result.usage = desc.Usage;
    result.pool = desc.Pool;
    require(!(desc.Usage & (D3DUSAGE_DEPTHSTENCIL | D3DUSAGE_AUTOGENMIPMAP)),
            "depth/autogen texture not supported in first fixture subset");
    for (unsigned face = 0; face < (cube ? 6u : 1u); ++face)
        for (unsigned mip = 0; mip < result.levels; ++mip) {
            D3DSURFACE_DESC m{};
            hr_check(texture ? texture->GetLevelDesc(mip, &m) : cube->GetLevelDesc(mip, &m),
                     "texture mip desc");
            auto l = layout(m.Format, m.Width, m.Height);
            budget.add(l.bytes);
            D3DLOCKED_RECT locked{};
            HRESULT hr =
                texture ? texture->LockRect(mip, &locked, nullptr, D3DLOCK_READONLY | D3DLOCK_NO_DIRTY_UPDATE)
                        : cube->LockRect(D3DCUBEMAP_FACES(face), mip, &locked, nullptr,
                                         D3DLOCK_READONLY | D3DLOCK_NO_DIRTY_UPDATE);
            std::vector<uint8_t> bytes;
            if (SUCCEEDED(hr)) {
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
                } unlock{texture, cube, face, mip};
                bytes = copy_rows(locked.pBits, locked.Pitch, 0, l);
            } else {
                require((m.Usage & D3DUSAGE_RENDERTARGET) && m.MultiSampleType == D3DMULTISAMPLE_NONE,
                        "unreadable sampled texture");
                Ptr<IDirect3DSurface9> surface;
                hr_check(texture ? texture->GetSurfaceLevel(mip, surface.put())
                                 : cube->GetCubeMapSurface(D3DCUBEMAP_FACES(face), mip, surface.put()),
                         "sampled surface");
                bytes = read_surface(d, surface.get(), m);
            }
            result.subresources.push_back({face, mip, std::move(bytes)});
        }
    return result;
}

Packet snapshot(IDirect3DDevice9 *d, const Draw &draw, unsigned category) {
    Packet p;
    p.draw = draw;
    p.category = category;
    p.frame = frame.load(std::memory_order_relaxed);
    p.driver = !strcmp(rt_vulkan_backend(), "turnip") ? 2 : 1;
    p.native_vertices = rt_vertex_native_formats();
    Budget budget;
    Ptr<IDirect3DSurface9> target, depth;
    hr_check(d->GetRenderTarget(0, target.put()), "target");
    hr_check(d->GetDepthStencilSurface(depth.put()), "depth");
    D3DSURFACE_DESC td{}, dd{};
    hr_check(target->GetDesc(&td), "target desc");
    hr_check(depth->GetDesc(&dd), "depth desc");
    require(td.MultiSampleType == D3DMULTISAMPLE_NONE && dd.MultiSampleType == D3DMULTISAMPLE_NONE,
            "multisample fixture not supported");
    require(td.Width == dd.Width && td.Height == dd.Height, "depth extent");
    p.width = td.Width;
    p.height = td.Height;
    p.format = td.Format;
    p.depth_format = dd.Format;
    require(p.width <= 2048 && p.height <= 2048, "diagnostic target bound");
    for (unsigned i = 1; i < 4; ++i) {
        Ptr<IDirect3DSurface9> extra;
        d->GetRenderTarget(i, extra.put());
        require(!extra, "MRT fixture not yet supported");
    }
    hr_check(d->GetViewport(&p.viewport), "viewport");
    hr_check(d->GetScissorRect(&p.scissor), "scissor");
    Ptr<IDirect3DVertexDeclaration9> decl;
    hr_check(d->GetVertexDeclaration(decl.put()), "declaration");
    UINT elements = 0;
    hr_check(decl->GetDeclaration(nullptr, &elements), "declaration size");
    require(elements >= 2 && elements <= MAXD3DDECLLENGTH + 1, "declaration bound");
    p.declaration.resize(elements);
    hr_check(decl->GetDeclaration(p.declaration.data(), &elements), "declaration bytes");
    Ptr<IDirect3DVertexShader9> vs;
    Ptr<IDirect3DPixelShader9> ps;
    hr_check(d->GetVertexShader(vs.put()), "vertex shader");
    hr_check(d->GetPixelShader(ps.put()), "pixel shader");
    require(vs && ps, "programmable fixture requires both shaders");
    p.vs = shader_bytes(vs.get());
    p.ps = shader_bytes(ps.get());
    uint32_t vs_samplers = shader_samplers(p.vs, true), ps_samplers = shader_samplers(p.ps, false);
    hr_check(d->GetVertexShaderConstantF(0, reinterpret_cast<float *>(p.vs_f.data()), 256), "VS floats");
    hr_check(d->GetPixelShaderConstantF(0, reinterpret_cast<float *>(p.ps_f.data()), 224), "PS floats");
    hr_check(d->GetVertexShaderConstantI(0, reinterpret_cast<int *>(p.vs_i.data()), 16), "VS integers");
    hr_check(d->GetPixelShaderConstantI(0, reinterpret_cast<int *>(p.ps_i.data()), 16), "PS integers");
    hr_check(d->GetVertexShaderConstantB(0, reinterpret_cast<WINBOOL *>(p.vs_b.data()), 16), "VS booleans");
    hr_check(d->GetPixelShaderConstantB(0, reinterpret_cast<WINBOOL *>(p.ps_b.data()), 16), "PS booleans");
    for (unsigned i = 0; i < RenderCount; ++i)
        hr_check(d->GetRenderState(D3DRENDERSTATETYPE(RenderKeys[i]), &p.render[i]), "render state");
    DWORD zfunc = 0;
    hr_check(d->GetRenderState(D3DRS_ZFUNC, &zfunc), "depth function");
    p.seed_depth = zfunc == D3DCMP_EQUAL;
    if (zfunc == D3DCMP_GREATER || zfunc == D3DCMP_GREATEREQUAL)
        p.clear_depth = 0;
    for (unsigned i = 0; i < 6; ++i)
        hr_check(d->GetClipPlane(i, reinterpret_cast<float *>(p.clip.data() + 4 * i)), "clip plane");
    for (unsigned i = 0; i < 11; ++i)
        hr_check(d->GetTransform(D3DTRANSFORMSTATETYPE(TransformKeys[i]),
                                 reinterpret_cast<D3DMATRIX *>(p.transforms.data() + 16 * i)),
                 "transform");
    std::map<void *, uint32_t> ids;
    uint32_t next = 1;
    for (unsigned i = 0; i < 16; ++i) {
        auto &s = p.streams[i];
        Ptr<IDirect3DVertexBuffer9> buffer;
        hr_check(d->GetStreamSource(i, buffer.put(), &s.offset, &s.stride), "stream");
        hr_check(d->GetStreamSourceFreq(i, &s.frequency), "stream frequency");
        if (!buffer)
            continue;
        auto found = ids.find(buffer.get());
        if (found != ids.end()) {
            s.buffer = found->second;
            continue;
        }
        D3DVERTEXBUFFER_DESC desc{};
        hr_check(buffer->GetDesc(&desc), "vertex buffer desc");
        require(desc.Size && desc.Size <= MaxBuffer, "vertex buffer bound");
        budget.add(desc.Size);
        s.buffer = next++;
        ids[buffer.get()] = s.buffer;
        Buffer b;
        b.id = s.buffer;
        b.usage = desc.Usage;
        b.pool = desc.Pool;
        b.fvf = desc.FVF;
        b.format = desc.Format;
        b.data = read_buffer(buffer.get(), desc.Size);
        p.buffers.push_back(std::move(b));
    }
    if (draw.indexed) {
        Ptr<IDirect3DIndexBuffer9> buffer;
        hr_check(d->GetIndices(buffer.put()), "indices");
        require(bool(buffer), "missing index buffer");
        D3DINDEXBUFFER_DESC desc{};
        hr_check(buffer->GetDesc(&desc), "index buffer desc");
        require(desc.Size && desc.Size <= MaxBuffer, "index buffer bound");
        budget.add(desc.Size);
        Buffer b;
        b.id = next++;
        b.index = 1;
        b.usage = desc.Usage;
        b.pool = desc.Pool;
        b.format = desc.Format;
        b.data = read_buffer(buffer.get(), desc.Size);
        p.indices = b.id;
        p.buffers.push_back(std::move(b));
    }
    for (unsigned i = 0; i < 20; ++i) {
        auto &s = p.samplers[i];
        uint32_t slot = sampler_slot(i);
        for (unsigned n = 0; n < 13; ++n)
            hr_check(d->GetSamplerState(slot, D3DSAMPLERSTATETYPE(n + 1), &s.states[n]), "sampler state");
        bool used = i < 16 ? (ps_samplers & (1u << i)) : (vs_samplers & (1u << (i - 16)));
        if (!used)
            continue;
        Ptr<IDirect3DBaseTexture9> texture;
        hr_check(d->GetTexture(slot, texture.put()), "sampled texture");
        if (!texture)
            continue;
        auto found = ids.find(texture.get());
        if (found != ids.end()) {
            s.texture = found->second;
            continue;
        }
        s.texture = next++;
        ids[texture.get()] = s.texture;
        p.textures.push_back(texture_data(d, texture.get(), s.texture, budget));
    }
    auto l = layout(p.format, p.width, p.height);
    budget.add(l.bytes);
    // Reserve a correctly sized reference for structural validation before any
    // diagnostic draw. Its contents are replaced with the independent image.
    p.reference.resize(l.bytes);
    validate(p);
    return p;
}
bool publish(const std::string &name, const std::vector<uint8_t> &bytes) {
    int fd = open(name.c_str(), O_WRONLY | O_CREAT | O_EXCL | O_CLOEXEC, 0600);
    if (fd < 0)
        return false;
    size_t offset = 0;
    while (offset < bytes.size()) {
        ssize_t n = write(fd, bytes.data() + offset, bytes.size() - offset);
        if (n < 0 && errno == EINTR)
            continue;
        if (n <= 0) {
            close(fd);
            unlink(name.c_str());
            return false;
        }
        offset += size_t(n);
    }
    bool ok = fsync(fd) == 0;
    ok = (close(fd) == 0) && ok;
    if (!ok)
        unlink(name.c_str());
    return ok;
}
} // namespace

const char *draw_capture_directory() {
    return directory.c_str();
}
void draw_capture_log(const char *format, ...) {
    char message[1600];
    va_list args;
    va_start(args, format);
    vsnprintf(message, sizeof(message), format, args);
    va_end(args);
    LOG("[DRAW-FIXTURE] %s", message);
    if (journal && journal_bytes < 64 * 1024) {
        int n = fprintf(journal, "%s\n", message);
        if (n > 0)
            journal_bytes += n;
        fflush(journal);
    }
}
extern "C" void rt_draw_capture_configure() {
    const char *files = SDL_GetAndroidInternalStoragePath();
    if (!files)
        return;
    std::string path = std::string(files) + "/draw-capture.conf";
    FILE *f = fopen(path.c_str(), "r");
    if (!f)
        return;
    char line[160], tag[33] = "", value[80], tail;
    bool valid = true;
    while (fgets(line, sizeof(line), f)) {
        if (!strchr(line, '\n') && !feof(f)) {
            valid = false;
            break;
        }
        unsigned n;
        if (sscanf(line, "mode=%79s %c", value, &tail) == 1) {
            if (!strcmp(value, "capture"))
                mode = Capture;
            else if (!strcmp(value, "replay"))
                mode = Replay;
            else
                valid = false;
        } else if (sscanf(line, "tag=%79s %c", value, &tail) == 1) {
            if (strlen(value) > 32 ||
                strspn(value, "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_-") !=
                    strlen(value))
                valid = false;
            else
                snprintf(tag, sizeof(tag), "%s", value);
        } else if (sscanf(line, "warmup_frames=%u %c", &n, &tail) == 1) {
            if (n > 3600)
                valid = false;
            else
                warmup = n;
        } else if (sscanf(line, "max_attempts=%u %c", &n, &tail) == 1) {
            if (!n || n > 64)
                valid = false;
            else
                limit = n;
        } else if (sscanf(line, "scope=%79s %c", value, &tail) == 1) {
            if (!strcmp(value, "menu"))
                menu_scope = true;
            else if (!strcmp(value, "scene"))
                menu_scope = false;
            else
                valid = false;
        } else if (line[0] != '#' && line[0] != '\n' && line[0] != '\r')
            valid = false;
    }
    fclose(f);
    if (!valid || !tag[0] || mode == Off) {
        mode = Off;
        LOG("Invalid draw-capture configuration; disabled");
        return;
    }
    std::string root = std::string(g_save_dir) + "/draw-fixtures";
    mkdir(g_save_dir, 0700);
    mkdir(root.c_str(), 0700);
    directory = root + "/" + tag;
    mkdir(directory.c_str(), 0700);
    path = directory + (mode == Capture ? "/capture.log" : "/replay.log");
    journal = fopen(path.c_str(), "wx");
    if (!journal) {
        mode = Off;
        LOG("Draw fixture journal already exists/unwritable; disabled");
        return;
    }
    __atomic_store_n(&rt_draw_capture_enabled, mode == Capture, __ATOMIC_RELEASE);
    configured_at = SDL_GetTicks();
    draw_capture_log("mode=%s renderer=%s driver=%s warmup=%u attempts_per_class=%u",
                     mode == Capture ? "capture" : "replay", rt_renderer_requested(), rt_vulkan_backend(),
                     warmup, limit);
    draw_capture_log("scope=%s", menu_scope ? "menu" : "scene");
}
extern "C" void rt_draw_capture_frame() {
    if (!__atomic_load_n(&rt_draw_capture_enabled, __ATOMIC_RELAXED))
        return;
    ++frame;
    if (engine_is_in_game())
        ++in_game_frames;
    else
        in_game_frames = 0;
    if (SDL_GetTicks() - configured_at > 180000) {
        std::lock_guard<std::recursive_mutex> lock(capture_lock);
        __atomic_store_n(&rt_draw_capture_enabled, 0, __ATOMIC_RELEASE);
        draw_capture_log("CAPTURE_TIMEOUT opaque=%u skinned=%u attempts=%u/%u", saved[0], saved[1],
                         attempts[0], attempts[1]);
    }
}
// Bounded real menu-material corpus. It uses the same original-state versus
// rebuilt-resource DXVK oracle as scene capture; it never substitutes UI art.
// Pointer identities deduplicate only this live capture and are not serialized.
static void capture_menu(IDirect3DDevice9 *device, const Draw &draw) {
    if (engine_is_in_game() || frame.load() < warmup ||
        SDL_GetTicks() - configured_at < 5000)
        return;
    std::lock_guard<std::recursive_mutex> lock(capture_lock);
    if (SDL_GetTicks() < menu_next || !active_queries.empty() || menu_saved >= 8 ||
        menu_candidates.size() >= limit)
        return;
    Ptr<IDirect3DVertexShader9> vs;
    Ptr<IDirect3DPixelShader9> ps;
    Ptr<IDirect3DBaseTexture9> t0, t1;
    Ptr<IDirect3DVertexDeclaration9> decl;
    if (FAILED(device->GetVertexShader(vs.put())) || !vs ||
        FAILED(device->GetPixelShader(ps.put())) || !ps ||
        FAILED(device->GetVertexDeclaration(decl.put())) || !decl)
        return;
    device->GetTexture(0, t0.put());
    device->GetTexture(1, t1.put());
    DWORD blend = 0;
    if (FAILED(device->GetRenderState(D3DRS_ALPHABLENDENABLE, &blend)))
        return;
    std::array<uintptr_t, 6> key{uintptr_t(vs.get()), uintptr_t(ps.get()), uintptr_t(decl.get()),
                                 uintptr_t(t0.get()), uintptr_t(t1.get()), blend};
    try {
        if (!menu_candidates.insert(key).second)
            return;
    } catch (const std::bad_alloc &) {
        __atomic_store_n(&rt_draw_capture_enabled, 0, __ATOMIC_RELEASE);
        draw_capture_log("CAPTURE_DISABLED menu candidate allocation failed");
        return;
    }
    menu_next = SDL_GetTicks() + 500;
    bool restored = true;
    try {
        StateGuard<IDirect3DDevice9, IDirect3DSurface9, IDirect3DStateBlock9> guard(device, &restored);
        auto packet = snapshot(device, draw, 2);
        guard.changed = true;
        packet.reference = draw_fixture_reference(device, packet, guard.block.get());
        const size_t coverage = visible_rgb_pixels(packet);
        require(coverage >= 64, "menu draw has insufficient visible pixels (minimum 64)");
        auto encoded = encode(packet);
        auto decoded = decode(encoded.data(), encoded.size());
        auto replay = draw_fixture_execute(device, decoded);
        require(replay == packet.reference, "independent DXVK menu replay pixel mismatch");
        require(guard.restore(), "menu state restore");
        char name[32];
        snprintf(name, sizeof name, "/menu-%03u.l4draw", menu_saved);
        require(publish(directory + name, encoded), "menu fixture exists/unwritable");
        draw_capture_log("SAVED class=menu file=%s frame=%llu primitives=%u shaders=%zu/%zu "
                         "textures=%zu bytes=%zu coverage=%zu different_bytes=0",
                         name + 1, (unsigned long long)packet.frame, draw.primitives,
                         packet.vs.size(), packet.ps.size(), packet.textures.size(), encoded.size(), coverage);
        ++menu_saved;
    } catch (const std::exception &error) {
        draw_capture_log("REJECT class=menu candidate=%zu reason=%s", menu_candidates.size(), error.what());
    }
    if (!restored)
        rt_fatal("Menu fixture experiment could not restore device state");
    if (menu_saved >= 8 || menu_candidates.size() >= limit) {
        __atomic_store_n(&rt_draw_capture_enabled, 0, __ATOMIC_RELEASE);
        draw_capture_log("CAPTURE_COMPLETE menu=%u candidates=%zu", menu_saved, menu_candidates.size());
    }
}
void draw_capture_before(IDirect3DDevice9 *device, const Draw &draw) {
    if (__atomic_load_n(&rt_draw_capture_enabled, __ATOMIC_RELAXED) && menu_scope) {
        capture_menu(device, draw);
        return;
    }
    if (!__atomic_load_n(&rt_draw_capture_enabled, __ATOMIC_RELAXED) || in_game_frames < warmup ||
        SDL_GetTicks() - configured_at < 60000)
        return;
    std::lock_guard<std::recursive_mutex> lock(capture_lock);
    for (const auto &query : active_queries)
        if (query.second == device)
            return;
    Ptr<IDirect3DVertexDeclaration9> decl;
    if (FAILED(device->GetVertexDeclaration(decl.put())) || !decl)
        return;
    std::array<D3DVERTEXELEMENT9, MAXD3DDECLLENGTH + 1> elements{};
    UINT n = elements.size();
    if (FAILED(decl->GetDeclaration(elements.data(), &n)))
        return;
    bool skin = false;
    unsigned texcoords = 0;
    for (unsigned i = 0; i < n && elements[i].Stream != 0xff; ++i) {
        skin |=
            elements[i].Usage == D3DDECLUSAGE_BLENDINDICES || elements[i].Usage == D3DDECLUSAGE_BLENDWEIGHT;
        texcoords += elements[i].Usage == D3DDECLUSAGE_TEXCOORD;
    }
    unsigned category = skin ? 1 : 0;
    const uint64_t now = SDL_GetTicks();
    if (saved[category] || attempts[category] >= limit || now < next_attempt[category] ||
        (!skin && (texcoords < 2 || draw.primitives < 64)) || (skin && draw.primitives < 1000))
        return;
    DWORD blend = 0, z = 0, colour = 0;
    if (FAILED(device->GetRenderState(D3DRS_ALPHABLENDENABLE, &blend)) || blend ||
        FAILED(device->GetRenderState(D3DRS_ZENABLE, &z)) || z != D3DZB_TRUE ||
        FAILED(device->GetRenderState(D3DRS_COLORWRITEENABLE, &colour)) || colour != 15)
        return;
    if (device->GetSoftwareVertexProcessing() || device->GetNPatchMode() != 0)
        return;
    D3DVIEWPORT9 viewport{};
    if (FAILED(device->GetViewport(&viewport)) || viewport.MaxZ < 0.9f)
        return; // Avoid the viewmodel's shortened depth range.
    Ptr<IDirect3DVertexShader9> vs;
    Ptr<IDirect3DPixelShader9> ps;
    if (FAILED(device->GetVertexShader(vs.put())) || !vs || FAILED(device->GetPixelShader(ps.put())) || !ps)
        return;
    if (skip_candidates[category]) {
        --skip_candidates[category];
        return;
    }
    ++attempts[category];
    skip_candidates[category] = attempts[category] * 17 % 97;
    next_attempt[category] = now + 500;
    bool restored = true;
    try {
        StateGuard<IDirect3DDevice9, IDirect3DSurface9, IDirect3DStateBlock9> guard(device, &restored);
        auto packet = snapshot(device, draw, category);
        require(!skin || packet.textures.size() >= 2, "skinned fixture requires textured material");
        draw_capture_log("CANDIDATE class=%s frame=%llu vs=%08x ps=%08x zseed=%u primitives=%u",
                         skin ? "skinned" : "opaque", (unsigned long long)frame.load(),
                         packet.vs[0], packet.ps[0], packet.seed_depth, draw.primitives);
        guard.changed = true;
        packet.reference = draw_fixture_reference(device, packet, guard.block.get());
        const size_t coverage = visible_rgb_pixels(packet);
        require(coverage >= 4096, "isolated draw has insufficient visible RGB pixels (minimum 4096)");
        auto encoded = encode(packet);
        auto decoded = decode(encoded.data(), encoded.size());
        auto replay = draw_fixture_execute(device, decoded);
        require(replay.size() == packet.reference.size(), "replay image size");
        size_t differences = 0;
        for (size_t i = 0; i < replay.size(); ++i)
            differences += replay[i] != packet.reference[i];
        draw_capture_log("class=%s attempt=%u frame=%llu primitives=%u shaders=%zu/%zu buffers=%zu "
                         "textures=%zu bytes=%zu coverage=%zu different_bytes=%zu",
                         skin ? "skinned" : "opaque", attempts[category], (unsigned long long)frame.load(),
                         draw.primitives, packet.vs.size(), packet.ps.size(), packet.buffers.size(),
                         packet.textures.size(), encoded.size(), coverage, differences);
        require(!differences, "independent DXVK replay pixel mismatch");
        require(guard.restore(), "state restore");
        require(publish(directory + (skin ? "/skinned.l4draw" : "/opaque.l4draw"), encoded),
                "fixture exists/unwritable");
        saved[category] = true;
        draw_capture_log("SAVED class=%s crc32=%08x", skin ? "skinned" : "opaque",
                         crc32(encoded.data(), encoded.size()));
    } catch (const std::exception &error) {
        draw_capture_log("REJECT class=%s attempt=%u reason=%s", skin ? "skinned" : "opaque",
                         attempts[category], error.what());
    }
    if (!restored)
        rt_fatal("Draw fixture experiment could not restore device state");
    if ((saved[0] || attempts[0] >= limit) && (saved[1] || attempts[1] >= limit)) {
        __atomic_store_n(&rt_draw_capture_enabled, 0, __ATOMIC_RELEASE);
        draw_capture_log("CAPTURE_COMPLETE opaque=%u skinned=%u attempts=%u/%u", saved[0], saved[1],
                         attempts[0], attempts[1]);
    }
}
HRESULT draw_capture_query_issue(IDirect3DQuery9 *query, DWORD flags) {
    if (!__atomic_load_n(&rt_draw_capture_enabled, __ATOMIC_RELAXED))
        return query->Issue(flags);
    std::lock_guard<std::recursive_mutex> lock(capture_lock);
    HRESULT result = query->Issue(flags);
    if (SUCCEEDED(result) && query->GetType() == D3DQUERYTYPE_OCCLUSION) {
        if (flags & D3DISSUE_BEGIN) {
            Ptr<IDirect3DDevice9> device;
            if (active_queries.size() >= 1024 && active_queries.find(query) == active_queries.end()) {
                __atomic_store_n(&rt_draw_capture_enabled, 0, __ATOMIC_RELEASE);
                draw_capture_log("CAPTURE_DISABLED query tracking bound");
            } else if (SUCCEEDED(query->GetDevice(device.put())))
                active_queries[query] = device.get();
        }
        if (flags & D3DISSUE_END)
            active_queries.erase(query);
    }
    return result;
}
void draw_capture_forget(void *object) {
    if (!__atomic_load_n(&rt_draw_capture_enabled, __ATOMIC_RELAXED))
        return;
    std::lock_guard<std::recursive_mutex> lock(capture_lock);
    active_queries.erase(object);
}
void draw_capture_reset(IDirect3DDevice9 *device) {
    if (!__atomic_load_n(&rt_draw_capture_enabled, __ATOMIC_RELAXED))
        return;
    std::lock_guard<std::recursive_mutex> lock(capture_lock);
    for (auto it = active_queries.begin(); it != active_queries.end();)
        if (it->second == device)
            it = active_queries.erase(it);
        else
            ++it;
}

// Exposed only to the startup replay module, not to guest imports.
bool draw_capture_is_replay() {
    return mode == Replay;
}
