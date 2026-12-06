// D3D9 guarantees scaled integer vertex elements. Adreno's Vulkan driver
// exposes neither R16G16_SSCALED nor R8G8B8A8_USCALED vertex fetch. Expand
// packed skin weights to float in a cached companion buffer and restore raw
// packed normal values in private shader variants. Drivers that support both
// formats use the original engine buffers, declarations and shaders directly.
#include "d3d9_bridge.h"
#include "draw_capture.h"
#include "vertex_expand.h"
#include "vertex_ranges.h"
#include "stall_trace.h"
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
    VertexRangeCache ranges;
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

    void prepare(VertexDrawRange draw) {
        if (!draw.valid || !draw.count) return;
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
            auto &entry = buffers[Key{source, original, offset, stride}];
            if (!entry) entry = std::make_unique<Buffer>();
            BufferDirtySnapshot snapshot;
            if (!buffer_guest_snapshot(source, entry->version, &snapshot) || !stride ||
                offset >= snapshot.bytes || plan.minimumInput > stride) {
                source->Release(); return;
            }
            const unsigned expandedStride = plan.stride;
            const unsigned vertices = (snapshot.bytes - offset) / stride;
            VertexDrawRange needed = draw;
            DWORD frequency = 1;
            if (FAILED(device->GetStreamSourceFreq(slot, &frequency))) {
                needed = vertex_draw_range(0, vertices); // conservative fallback
            } else if (frequency & D3DSTREAMSOURCE_INSTANCEDATA) {
                DWORD instances = 1;
                if (FAILED(device->GetStreamSourceFreq(0, &instances))) {
                    needed = vertex_draw_range(0, vertices);
                } else {
                    const unsigned divisor = frequency & 0x3fffffffu;
                    if (!(instances & D3DSTREAMSOURCE_INDEXEDDATA)) instances = 1;
                    else instances &= 0x3fffffffu;
                    needed = divisor ? vertex_draw_range(0, (uint64_t(instances) + divisor - 1) / divisor)
                                     : VertexDrawRange{};
                }
            }
            if (!needed.valid || !needed.count || uint64_t(needed.first) + needed.count > vertices ||
                !expandedStride || vertices > UINT32_MAX / expandedStride) {
                source->Release(); return;
            }
            if (!rt_vertex_ranges_enabled) needed = vertex_draw_range(0, vertices);
            const unsigned required = needed.first + needed.count;
            if (!entry->expanded || entry->ranges.vertices < required) {
                // Geometric growth reuses the companion allocation across draws;
                // never allocate the unused tail just because the source is large.
                uint64_t capacity = std::max<uint64_t>(64, entry->ranges.vertices);
                while (capacity < required) capacity *= 2;
                capacity = std::min<uint64_t>(vertices, capacity);
                StallScope creation(STALL_VERTEX_CREATE, unsigned(capacity) * expandedStride);
                IDirect3DVertexBuffer9 *replacement = nullptr;
                HRESULT hr = device->CreateVertexBuffer(unsigned(capacity) * expandedStride,
                    D3DUSAGE_WRITEONLY, 0, D3DPOOL_DEFAULT, &replacement, nullptr);
                if (FAILED(hr)) { source->Release(); return; }
                if (entry->expanded) entry->expanded->Release();
                entry->expanded = replacement;
                entry->bytes = unsigned(capacity) * expandedStride;
                entry->ranges.reset(unsigned(capacity));
            }
            if (entry->version != snapshot.generation) {
                if (!rt_vertex_ranges_enabled) snapshot.full = true;
                entry->ranges.invalidate(snapshot, offset, stride);
                entry->version = snapshot.generation;
            }
            if (!entry->ranges.ensure(needed.first, needed.count, [&](unsigned first, unsigned count) {
                StallScope upload(STALL_VERTEX_UPLOAD, uint64_t(count) * expandedStride);
                void *data = nullptr;
                // Keep ordinary lock synchronization. NOOVERWRITE would be unsafe
                // for changed vertices still referenced by in-flight GPU draws.
                if (FAILED(entry->expanded->Lock(first * expandedStride,
                    count * expandedStride, &data, 0))) return false;
                vertex_expand_bytes(static_cast<uint8_t *>(data),
                    MEM + snapshot.guest + offset + uint64_t(first) * stride,
                    count, stride, expandedStride, plan.elements.data(), plan.elements.size());
                return SUCCEEDED(entry->expanded->Unlock());
            })) { source->Release(); return; }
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
    StallGuard guard(lock, STALL_VERTEX_WAIT);
    for (auto &entry : declarations) {
        if (entry.first == original) {
            entry.second = std::move(decl);
            return;
        }
    }
    declarations.emplace_back(original, std::move(decl));
}

void vertex_forget(void *object) {
    StallGuard guard(lock, STALL_VERTEX_WAIT);
    for (auto it = buffers.begin(); it != buffers.end();)
        if (std::get<0>(it->first) == object || std::get<1>(it->first) == object) it = buffers.erase(it);
        else ++it;
    for (auto it = declarations.begin(); it != declarations.end();)
        if (it->first == object) it = declarations.erase(it);
        else ++it;
}

void vertex_reset() {
    StallGuard guard(lock, STALL_VERTEX_WAIT);
    buffers.clear();
}

void B_IDirect3DDevice9_DrawIndexedPrimitive(CPU *c) {
    auto *device = static_cast<IDirect3DDevice9 *>(com_host(ARG(0)));
    if (g_d3d_trace) d3d_trace(c, "IDirect3DDevice9::DrawIndexedPrimitive", 6);
    if (g_bisect && d3d_skip_draw()) RET(0, 7);
    StallGuard guard(lock, STALL_VERTEX_WAIT);
    DrawState state(device);
    state.prepare(vertex_draw_range(int64_t(int32_t(ARG(2))) + ARG(3), ARG(4)));
    if(__atomic_load_n(&rt_draw_capture_enabled,__ATOMIC_RELAXED))
        draw_capture_before(device,{1,ARG(1),ARG(6),int32_t(ARG(2)),ARG(3),ARG(4),ARG(5),0});
    StallScope draw_scope(STALL_DRAW);
    HRESULT hr = device->DrawIndexedPrimitive((D3DPRIMITIVETYPE)ARG(1), (INT)ARG(2), ARG(3), ARG(4), ARG(5), ARG(6));
    RET(hr, 7);
}

void B_IDirect3DDevice9_DrawPrimitive(CPU *c) {
    auto *device = static_cast<IDirect3DDevice9 *>(com_host(ARG(0)));
    if (g_d3d_trace) d3d_trace(c, "IDirect3DDevice9::DrawPrimitive", 3);
    if (g_bisect && d3d_skip_draw()) RET(0, 4);
    StallGuard guard(lock, STALL_VERTEX_WAIT);
    DrawState state(device);
    state.prepare(vertex_draw_range(ARG(2), vertex_primitive_count(ARG(1), ARG(3))));
    if(__atomic_load_n(&rt_draw_capture_enabled,__ATOMIC_RELAXED))
        draw_capture_before(device,{0,ARG(1),ARG(3),0,0,0,0,ARG(2)});
    StallScope draw_scope(STALL_DRAW);
    HRESULT hr = device->DrawPrimitive((D3DPRIMITIVETYPE)ARG(1), ARG(2), ARG(3));
    RET(hr, 4);
}
