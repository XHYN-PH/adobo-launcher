// D3D9 guarantees scaled integer vertex elements. Adreno's Vulkan driver
// exposes neither R16G16_SSCALED nor R8G8B8A8_USCALED vertex fetch. Expand
// packed skin weights to float in a cached companion buffer and restore raw
// packed normal values in private shader variants. Drivers that support both
// formats use the original engine buffers, declarations and shaders directly.
#include "d3d9_bridge.h"
#include "vertex_expand.h"
#include <SDL3/SDL.h>
#include <algorithm>
#include <array>
#include <map>
#include <memory>
#include <mutex>
#include <tuple>
#include <vector>
extern "C" int rt_vertex_native_formats(void);

namespace {
using Element = VertexExpandElement;
struct StreamPlan {
    std::vector<Element> elements;
    unsigned stride = 0, minimumInput = 0;
    bool converted = false;
};
struct Declaration {
    IDirect3DVertexDeclaration9 *expanded = nullptr;
    uint32_t normalMask = 0;
    std::array<StreamPlan, 16> streams;
    ~Declaration() { if (expanded) expanded->Release(); }
};
struct Buffer {
    IDirect3DVertexBuffer9 *expanded = nullptr;
    uint64_t version = UINT64_MAX;
    unsigned bytes = 0;
    ~Buffer() { if (expanded) expanded->Release(); }
};
using Key = std::tuple<void *, void *, unsigned, unsigned>;
std::recursive_mutex lock;
std::vector<std::pair<void *, std::unique_ptr<Declaration>>> declarations;
std::map<Key, std::unique_ptr<Buffer>> buffers;

static Declaration *find_declaration(void *key) {
    for (auto &entry : declarations)
        if (entry.first == key) return entry.second.get();
    return nullptr;
}

bool compatibility_enabled() {
    static uint32_t draws = 0;
    static int enabled = -1;
    if (__builtin_expect(enabled < 0 || (draws++ & 4095u) == 0, 0)) {
        char path[1200];
        snprintf(path, sizeof(path), "%s/vertex_compat.txt", g_save_dir);
        if (FILE *f = fopen(path, "r")) { if (fscanf(f, "%d", &enabled) != 1) enabled = 1; fclose(f); }
        else enabled = !rt_vertex_native_formats();
    }
    return enabled != 0;
}

struct Binding { unsigned slot, offset, stride; IDirect3DVertexBuffer9 *original, *expanded; };
struct DrawState {
    IDirect3DDevice9 *device;
    IDirect3DVertexDeclaration9 *original = nullptr;
    IDirect3DVertexShader9 *originalShader = nullptr;
    Binding bindings[16];
    unsigned nbindings = 0;
    bool applied = false;
    explicit DrawState(IDirect3DDevice9 *d) : device(d) {}
    ~DrawState() {
        if (applied) {
            device->SetVertexDeclaration(original);
            if (originalShader) device->SetVertexShader(originalShader);
            for (unsigned i = 0; i < nbindings; ++i)
                device->SetStreamSource(bindings[i].slot, bindings[i].original, bindings[i].offset, bindings[i].stride);
        }
        for (unsigned i = 0; i < nbindings; ++i) bindings[i].original->Release();
        if (original) original->Release();
        if (originalShader) originalShader->Release();
    }

    void prepare() {
        if (declarations.empty() || !compatibility_enabled()) return;
        if (FAILED(device->GetVertexDeclaration(&original)) || !original) return;
        Declaration *decl_ptr = find_declaration(original);
        if (!decl_ptr) return;
        auto &decl = *decl_ptr;
        IDirect3DVertexShader9 *shader = nullptr;
        if (decl.normalMask && SUCCEEDED(device->GetVertexShader(&originalShader)) && originalShader) {
            if (!vertex_shader_normal_variant(device, originalShader, decl.normalMask, &shader)) {
                originalShader->Release();
                originalShader = nullptr;
            }
        }
        for (unsigned slot = 0; slot < decl.streams.size(); ++slot) {
            auto &plan = decl.streams[slot];
            if (plan.elements.empty()) continue;
            IDirect3DVertexBuffer9 *source = nullptr;
            unsigned offset = 0, stride = 0;
            if (FAILED(device->GetStreamSource(slot, &source, &offset, &stride)) || !source) return;
            uint32_t guest = 0, size = 0;
            uint64_t version = 0;
            if (!buffer_guest_copy(source, &guest, &size, &version) || !stride || offset >= size ||
                    plan.minimumInput > stride) {
                source->Release();
                return;
            }
            unsigned expandedStride = plan.stride;
            unsigned vertices = (size - offset) / stride;
            if (!vertices || vertices > UINT32_MAX / expandedStride) { source->Release(); return; }
            auto &entry = buffers[Key{source, original, offset, stride}];
            if (!entry) entry = std::make_unique<Buffer>();
            unsigned bytes = vertices * expandedStride;
            if (entry->bytes != bytes) {
                if (entry->expanded) { entry->expanded->Release(); entry->expanded = nullptr; }
                HRESULT hr = device->CreateVertexBuffer(bytes, D3DUSAGE_WRITEONLY, 0, D3DPOOL_DEFAULT,
                    &entry->expanded, nullptr);
                if (FAILED(hr)) { source->Release(); return; }
                entry->bytes = bytes;
                entry->version = UINT64_MAX;
            }
            if (entry->version != version) {
                void *data = nullptr;
                if (FAILED(entry->expanded->Lock(0, bytes, &data, 0))) { source->Release(); return; }
                const uint8_t *src = MEM + guest + offset;
                auto *dst = static_cast<uint8_t *>(data);
                vertex_expand_bytes(dst, src, vertices, stride, expandedStride,
                    plan.elements.data(), plan.elements.size());
                static unsigned diagnostics;
                if (diagnostics++ < 8) {
                    LOG("Vertex upload: src=%p guest=%08x offset=%u old_stride=%u new_stride=%u vertices=%u xyz=%g,%g,%g",
                        source, guest, offset, stride, expandedStride, vertices,
                        ((float *)src)[0], ((float *)src)[1], ((float *)src)[2]);
                    for (auto &field : plan.elements)
                        LOG("Vertex field: source=%u type=%u size=%u destination=%u size=%u",
                            field.offset, field.type, field.input, field.destination, field.output);
                }
                entry->expanded->Unlock();
                entry->version = version;
            }
            if (nbindings < 16) bindings[nbindings++] = Binding{slot, offset, stride, source, entry->expanded};
            else source->Release();
        }
        device->SetVertexDeclaration(decl.expanded);
        if (shader) device->SetVertexShader(shader);
        for (unsigned i = 0; i < nbindings; ++i)
            device->SetStreamSource(bindings[i].slot, bindings[i].expanded, 0, decl.streams[bindings[i].slot].stride);
        applied = true;
    }
};
}

void vertex_decl_created(IDirect3DDevice9 *device, IDirect3DVertexDeclaration9 *original,
        const D3DVERTEXELEMENT9 *elements) {
    auto decl = std::make_unique<Declaration>();
    std::vector<D3DVERTEXELEMENT9> expanded;
    for (unsigned i = 0; i < MAXD3DDECLLENGTH && elements[i].Stream != 0xff; ++i) {
        auto e = elements[i];
        if (e.Stream >= decl->streams.size()) return;
        auto &plan = decl->streams[e.Stream];
        static const unsigned sizes[] = {4, 8, 12, 16, 4, 4, 4, 8, 4, 4, 8, 4, 8, 4, 4, 4, 8};
        if (e.Type >= sizeof(sizes) / sizeof(sizes[0])) return;
        unsigned input = sizes[e.Type], output = input;
        // Adreno lacks *SCALED vertex formats: normalize 0..255 NORMAL/TANGENT (index 0)
        // with the matching shader variant, and expand SHORT2/SHORT4 to floats.
        // Leave BLENDINDICES UBYTE4 untouched (v65 proved Adreno/Source handle it natively).
        const bool packed_normal = e.Type == D3DDECLTYPE_UBYTE4 && !e.UsageIndex &&
                (e.Usage == D3DDECLUSAGE_NORMAL || e.Usage == D3DDECLUSAGE_TANGENT);
        if (e.Type == D3DDECLTYPE_SHORT2) output = 8;
        else if (e.Type == D3DDECLTYPE_SHORT4 || e.Type == D3DDECLTYPE_UDEC3 || e.Type == D3DDECLTYPE_DEC3N) output = 16;
        plan.elements.push_back(Element{e.Offset, e.Type, input, output, plan.stride});
        plan.minimumInput = std::max(plan.minimumInput, e.Offset + input);
        plan.stride += output;
        plan.converted |= input != output;
        if (packed_normal) {
            decl->normalMask |= 1u << e.Usage;
            e.Type = D3DDECLTYPE_UBYTE4N;
        }
        expanded.push_back(e);
    }
    bool changed = decl->normalMask != 0;
    for (auto &plan : decl->streams) {
        changed |= plan.converted;
        if (!plan.converted) plan.elements.clear();
    }
    if (!changed) return;
    unsigned index[16]{};
    for (auto &e : expanded) {
        auto &plan = decl->streams[e.Stream];
        if (!plan.converted) continue;
        const auto &field = plan.elements[index[e.Stream]++];
        e.Offset = field.destination;
        if (field.input != field.output) e.Type = field.output == 8 ? D3DDECLTYPE_FLOAT2 : D3DDECLTYPE_FLOAT4;
    }
    expanded.push_back(D3DDECL_END());
    if (FAILED(device->CreateVertexDeclaration(expanded.data(), &decl->expanded))) return;
    LOG("Vertex compatibility: cached declaration %p normal_mask=%x", original, decl->normalMask);
    std::lock_guard<std::recursive_mutex> guard(lock);
    for (auto &entry : declarations) {
        if (entry.first == original) {
            entry.second = std::move(decl);
            return;
        }
    }
    declarations.emplace_back(original, std::move(decl));
}

void vertex_forget(void *object) {
    std::lock_guard<std::recursive_mutex> guard(lock);
    for (auto it = buffers.begin(); it != buffers.end();)
        if (std::get<0>(it->first) == object || std::get<1>(it->first) == object) it = buffers.erase(it);
        else ++it;
    for (auto it = declarations.begin(); it != declarations.end();)
        if (it->first == object) it = declarations.erase(it);
        else ++it;
}

void vertex_reset() {
    std::lock_guard<std::recursive_mutex> guard(lock);
    buffers.clear();
}

void B_IDirect3DDevice9_DrawIndexedPrimitive(CPU *c) {
    auto *device = static_cast<IDirect3DDevice9 *>(com_host(ARG(0)));
    if (g_d3d_trace) d3d_trace(c, "IDirect3DDevice9::DrawIndexedPrimitive", 6);
    if (g_bisect && d3d_skip_draw()) RET(0, 7);
    std::lock_guard<std::recursive_mutex> guard(lock);
    DrawState state(device);
    state.prepare();
    HRESULT hr = device->DrawIndexedPrimitive((D3DPRIMITIVETYPE)ARG(1), (INT)ARG(2), ARG(3), ARG(4), ARG(5), ARG(6));
    RET(hr, 7);
}

void B_IDirect3DDevice9_DrawPrimitive(CPU *c) {
    auto *device = static_cast<IDirect3DDevice9 *>(com_host(ARG(0)));
    if (g_d3d_trace) d3d_trace(c, "IDirect3DDevice9::DrawPrimitive", 3);
    if (g_bisect && d3d_skip_draw()) RET(0, 4);
    std::lock_guard<std::recursive_mutex> guard(lock);
    DrawState state(device);
    state.prepare();
    HRESULT hr = device->DrawPrimitive((D3DPRIMITIVETYPE)ARG(1), ARG(2), ARG(3));
    RET(hr, 4);
}
