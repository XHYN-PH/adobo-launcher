#pragma once
#include <algorithm>
#include <array>
#include <cstdint>
#include <cstring>
#include <d3d9.h>
#include <stdexcept>
#include <string>
#include <vector>

// A portable D3D9 draw-input fixture, not a full-frame/pass capture. No native
// pointers or COM handles are serialized. All integers are little endian.
namespace draw_fixture {
constexpr uint32_t MaxBytes = 64 * 1024 * 1024, MaxBuffer = 16 * 1024 * 1024;
constexpr uint32_t MaxDimension = 4096, MaxShaders = 65536;
constexpr uint32_t RenderKeys[] = {
    7,   8,   9,   14,  15,  16,  19,  20,  22,  23,  24,  25,  26,  27,  28,  29,  34,  35,  36,  37,  38,
    48,  52,  53,  54,  55,  56,  57,  58,  59,  60,  128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 139,
    140, 141, 142, 143, 145, 146, 147, 148, 151, 152, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 165,
    166, 167, 168, 170, 171, 172, 173, 174, 175, 176, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188,
    189, 190, 191, 192, 193, 194, 195, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209};
constexpr size_t RenderCount = sizeof(RenderKeys) / sizeof(RenderKeys[0]);
constexpr uint32_t TransformKeys[] = {D3DTS_WORLD,    D3DTS_VIEW,     D3DTS_PROJECTION, D3DTS_TEXTURE0,
                                      D3DTS_TEXTURE1, D3DTS_TEXTURE2, D3DTS_TEXTURE3,   D3DTS_TEXTURE4,
                                      D3DTS_TEXTURE5, D3DTS_TEXTURE6, D3DTS_TEXTURE7};
inline uint32_t sampler_slot(unsigned slot) {
    return slot < 16 ? slot : D3DVERTEXTEXTURESAMPLER0 + slot - 16;
}
inline void require(bool ok, const char *why) {
    if (!ok)
        throw std::runtime_error(why);
}
struct Layout {
    uint32_t row = 0, rows = 0, depth = 0, bytes = 0;
};
inline Layout layout(uint32_t format, uint32_t width, uint32_t height, uint32_t depth = 1) {
    require(width && height && depth && width <= MaxDimension && height <= MaxDimension &&
                depth <= MaxDimension,
            "texture dimension bound");
    uint32_t size = 0, block = 1;
    switch (format) {
    case D3DFMT_DXT1:
    case 0x31495441:
        size = 8;
        block = 4;
        break; // ATI1
    case D3DFMT_DXT2:
    case D3DFMT_DXT3:
    case D3DFMT_DXT4:
    case D3DFMT_DXT5:
    case 0x32495441:
        size = 16;
        block = 4;
        break; // ATI2
    case D3DFMT_A8:
    case D3DFMT_L8:
    case D3DFMT_A4L4:
    case D3DFMT_R3G3B2:
        size = 1;
        break;
    case D3DFMT_R5G6B5:
    case D3DFMT_X1R5G5B5:
    case D3DFMT_A1R5G5B5:
    case D3DFMT_A4R4G4B4:
    case D3DFMT_A8L8:
    case D3DFMT_L16:
    case D3DFMT_V8U8:
    case D3DFMT_L6V5U5:
    case D3DFMT_R16F:
    case D3DFMT_CxV8U8:
        size = 2;
        break;
    case D3DFMT_R8G8B8:
        size = 3;
        break;
    case D3DFMT_A8R8G8B8:
    case D3DFMT_X8R8G8B8:
    case D3DFMT_A8B8G8R8:
    case D3DFMT_X8B8G8R8:
    case D3DFMT_G16R16:
    case D3DFMT_Q8W8V8U8:
    case D3DFMT_V16U16:
    case D3DFMT_R32F:
    case D3DFMT_G16R16F:
    case D3DFMT_A2R10G10B10:
    case D3DFMT_A2B10G10R10:
        size = 4;
        break;
    case D3DFMT_A16B16G16R16:
    case D3DFMT_A16B16G16R16F:
    case D3DFMT_Q16W16V16U16:
    case D3DFMT_G32R32F:
        size = 8;
        break;
    case D3DFMT_A32B32G32R32F:
        size = 16;
        break;
    default:
        throw std::runtime_error("unsupported pixel layout format=" + std::to_string(format));
    }
    uint64_t row = uint64_t((width + block - 1) / block) * size;
    uint32_t rows = (height + block - 1) / block;
    uint64_t bytes = row * rows * depth;
    require(bytes <= MaxBytes, "texture byte bound");
    return {uint32_t(row), rows, depth, uint32_t(bytes)};
}
inline unsigned element_bytes(unsigned type) {
    constexpr unsigned sizes[] = {4, 8, 12, 16, 4, 4, 4, 8, 4, 4, 8, 4, 8, 4, 4, 4, 8};
    return type < 17 ? sizes[type] : 0;
}
inline uint64_t primitive_vertices(unsigned type, uint32_t count) {
    switch (type) {
    case D3DPT_POINTLIST:
        return count;
    case D3DPT_LINELIST:
        return uint64_t(count) * 2;
    case D3DPT_LINESTRIP:
        return uint64_t(count) + 1;
    case D3DPT_TRIANGLELIST:
        return uint64_t(count) * 3;
    case D3DPT_TRIANGLESTRIP:
    case D3DPT_TRIANGLEFAN:
        return uint64_t(count) + 2;
    default:
        throw std::runtime_error("primitive topology");
    }
}
inline uint32_t shader_samplers(const std::vector<uint32_t> &code, bool vertex) {
    require(code.size() >= 2 && code.size() <= MaxShaders, "shader byte bound");
    require(code[0] == (vertex ? 0xfffe0200u : 0xffff0200u) ||
                code[0] == (vertex ? 0xfffe0201u : 0xffff0201u) ||
                code[0] == (vertex ? 0xfffe0300u : 0xffff0300u),
            ("SM2/SM3 shader version/stage token=" + std::to_string(code[0])).c_str());
    uint32_t mask = 0;
    for (size_t at = 1; at < code.size();) {
        unsigned op = code[at] & 0xffff;
        if (op == 0xffff) {
            require(at + 1 == code.size(), "shader trailing data");
            return mask;
        }
        size_t words = 1 + (op == 0xfffe ? (code[at] >> 16) & 0x7fff : (code[at] >> 24) & 15);
        require(words <= code.size() - at, "truncated shader instruction");
        if (op == D3DSIO_DCL) {
            require(words == 3, "shader declaration");
            uint32_t reg = code[at + 2], type = ((reg >> 28) & 7) | ((reg >> 8) & 0x18);
            if (type == D3DSPR_SAMPLER) {
                unsigned index = reg & 0x7ff;
                require(index < (vertex ? 4u : 16u), "shader sampler bound");
                mask |= 1u << index;
            }
        }
        at += words;
    }
    throw std::runtime_error("shader has no END");
}
struct Draw {
    uint32_t indexed = 0, topology = 0, primitives = 0;
    int32_t base = 0;
    uint32_t min_vertex = 0, vertices = 0, start_index = 0, start_vertex = 0;
};
struct Buffer {
    uint32_t id = 0, index = 0, usage = 0, pool = 0, format = 0, fvf = 0;
    std::vector<uint8_t> data;
};
struct Level {
    uint32_t face = 0, mip = 0;
    std::vector<uint8_t> data;
};
struct Texture {
    uint32_t id = 0, type = 0, width = 0, height = 0, depth = 1;
    uint32_t levels = 0, format = 0, usage = 0, pool = 0, lod = 0;
    std::vector<Level> subresources;
};
struct Stream {
    uint32_t buffer = 0, offset = 0, stride = 0, frequency = 1;
};
struct Sampler {
    uint32_t texture = 0;
    std::array<uint32_t, 13> states{};
};
struct Packet {
    uint32_t category = 0, driver = 0, native_vertices = 0;
    uint64_t frame = 0;
    Draw draw;
    uint32_t width = 0, height = 0, format = 0, depth_format = 0, clear_depth = 0x3f800000;
    uint32_t seed_depth = 0;
    D3DVIEWPORT9 viewport{};
    RECT scissor{};
    std::vector<D3DVERTEXELEMENT9> declaration;
    std::vector<uint32_t> vs, ps;
    std::array<uint32_t, 1024> vs_f{};
    std::array<uint32_t, 896> ps_f{};
    std::array<uint32_t, 64> vs_i{}, ps_i{};
    std::array<uint32_t, 16> vs_b{}, ps_b{};
    std::array<uint32_t, RenderCount> render{};
    std::array<uint32_t, 24> clip{};
    std::array<uint32_t, 176> transforms{};
    std::array<Stream, 16> streams{};
    std::array<Sampler, 20> samplers{};
    uint32_t indices = 0;
    std::vector<Buffer> buffers;
    std::vector<Texture> textures;
    std::vector<uint8_t> reference;
};
inline size_t visible_rgb_pixels(const Packet &p) {
    require(p.format == D3DFMT_A8R8G8B8 || p.format == D3DFMT_X8R8G8B8 ||
                p.format == D3DFMT_A8B8G8R8 || p.format == D3DFMT_A16B16G16R16F,
            "reference colour format");
    require(p.reference.size() == layout(p.format, p.width, p.height).bytes, "reference colour bytes");
    size_t result = 0;
    const unsigned bpp = p.format == D3DFMT_A16B16G16R16F ? 8 : 4;
    for (size_t i = 0; i < p.reference.size(); i += bpp) {
        bool visible = false;
        if (bpp == 8) {
            for (unsigned lane = 0; lane < 3; ++lane) {
                uint16_t value;
                memcpy(&value, p.reference.data() + i + lane * 2, 2);
                visible |= !(value & 0x8000) && (value & 0x7fff) && (value & 0x7c00) != 0x7c00;
            }
        } else {
            visible = p.reference[i] || p.reference[i + 1] || p.reference[i + 2];
        }
        result += visible;
    }
    return result;
}
inline uint32_t crc32(const uint8_t *data, size_t size) {
    static const auto table = [] {
        std::array<uint32_t, 256> result{};
        for (uint32_t i = 0; i < 256; ++i) {
            uint32_t c = i;
            for (unsigned bit = 0; bit < 8; ++bit)
                c = (c >> 1) ^ ((c & 1) ? 0xedb88320u : 0);
            result[i] = c;
        }
        return result;
    }();
    uint32_t c = ~0u;
    for (size_t i = 0; i < size; ++i)
        c = table[(c ^ data[i]) & 255] ^ (c >> 8);
    return ~c;
}
struct Writer {
    std::vector<uint8_t> data;
    void raw(const void *p, size_t size) {
        require(size <= MaxBytes - data.size(), "fixture total byte bound");
        const auto *b = static_cast<const uint8_t *>(p);
        if (size)
            data.insert(data.end(), b, b + size);
    }
    void u32(uint32_t n) {
        uint8_t b[]{uint8_t(n), uint8_t(n >> 8), uint8_t(n >> 16), uint8_t(n >> 24)};
        raw(b, 4);
    }
    void bytes(const std::vector<uint8_t> &b) {
        u32(b.size());
        raw(b.data(), b.size());
    }
    template <size_t N> void array(const std::array<uint32_t, N> &a) {
        for (auto n : a)
            u32(n);
    }
    void words(const std::vector<uint32_t> &a) {
        u32(a.size());
        for (auto n : a)
            u32(n);
    }
};
struct Reader {
    const uint8_t *data;
    size_t size, at = 0;
    uint32_t u32() {
        require(size - at >= 4, "truncated fixture");
        uint32_t n = uint32_t(data[at]) | uint32_t(data[at + 1]) << 8 | uint32_t(data[at + 2]) << 16 |
                     uint32_t(data[at + 3]) << 24;
        at += 4;
        return n;
    }
    uint32_t count(uint32_t maximum) {
        auto n = u32();
        require(n <= maximum, "fixture count bound");
        return n;
    }
    std::vector<uint8_t> bytes(uint32_t maximum) {
        auto n = count(maximum);
        require(n <= size - at, "truncated fixture blob");
        std::vector<uint8_t> result(data + at, data + at + n);
        at += n;
        return result;
    }
    template <size_t N> void array(std::array<uint32_t, N> &a) {
        for (auto &n : a)
            n = u32();
    }
    std::vector<uint32_t> words(uint32_t maximum) {
        auto n = count(maximum);
        require(uint64_t(n) * 4 <= size - at, "truncated word array");
        std::vector<uint32_t> result(n);
        for (auto &v : result)
            v = u32();
        return result;
    }
};
inline uint32_t bits(float x) {
    uint32_t n;
    memcpy(&n, &x, 4);
    return n;
}
inline float real(uint32_t x) {
    float n;
    memcpy(&n, &x, 4);
    return n;
}
inline void validate(const Packet &p) {
    // Category 2 is a captured programmable menu draw; the byte schema is the
    // same bounded L4DRAW02 packet. Older readers reject that new category.
    require(p.category < 3 && p.driver >= 1 && p.driver <= 2 && p.native_vertices < 2, "fixture identity");
    require(p.width && p.height && p.width <= 2048 && p.height <= 2048, "render-target bound");
    require(p.format == D3DFMT_A8R8G8B8 || p.format == D3DFMT_X8R8G8B8 || p.format == D3DFMT_A8B8G8R8 ||
                p.format == D3DFMT_A16B16G16R16F,
            "render-target format");
    require(p.reference.size() == layout(p.format, p.width, p.height).bytes, "reference image size");
    require(p.viewport.Width && p.viewport.Height && uint64_t(p.viewport.X) + p.viewport.Width <= p.width &&
                uint64_t(p.viewport.Y) + p.viewport.Height <= p.height,
            "viewport bound");
    require(p.depth_format == D3DFMT_D16 || p.depth_format == D3DFMT_D24X8 ||
                p.depth_format == D3DFMT_D24S8 || p.depth_format == D3DFMT_D32,
            "depth format");
    require(p.clear_depth == 0 || p.clear_depth == 0x3f800000, "clear depth");
    require(p.seed_depth <= 1, "depth seed recipe");
    require(p.draw.indexed <= 1 && p.draw.primitives && p.draw.primitives <= 1048576, "draw bound");
    shader_samplers(p.vs, true);
    shader_samplers(p.ps, false);
    require(p.declaration.size() >= 2 && p.declaration.size() <= MAXD3DDECLLENGTH + 1, "declaration count");
    require(p.declaration.back().Stream == 0xff && p.declaration.back().Type == D3DDECLTYPE_UNUSED,
            "declaration END");
    require(p.buffers.size() <= 17 && p.textures.size() <= 20, "resource count");
    std::array<unsigned, 64> ids{};
    const Buffer *index = nullptr;
    for (const auto &b : p.buffers) {
        require(b.id && b.id < ids.size() && !ids[b.id] && b.index <= 1, "buffer id");
        require(!b.data.empty() && b.data.size() <= MaxBuffer, "buffer byte bound");
        ids[b.id] = b.index ? 2 : 1;
        if (b.id == p.indices)
            index = &b;
        if (b.index)
            require(b.format == D3DFMT_INDEX16 || b.format == D3DFMT_INDEX32, "index format");
    }
    for (const auto &s : p.streams) {
        require(s.buffer < ids.size() && (!s.buffer || ids[s.buffer] == 1), "stream resource id");
        require(s.stride <= 2048, "stream stride");
        const auto flags = s.frequency & 0xc0000000u;
        require(flags != 0xc0000000u && (s.frequency & 0x3fffffffu), "stream frequency");
    }
    uint64_t first = p.draw.start_vertex, count = primitive_vertices(p.draw.topology, p.draw.primitives);
    if (p.draw.indexed) {
        require(index && index->index && p.draw.vertices, "missing indices/range");
        uint32_t stride = index->format == D3DFMT_INDEX16 ? 2 : 4;
        require((uint64_t(p.draw.start_index) + count) * stride <= index->data.size(), "index range");
        uint32_t low = UINT32_MAX, high = 0;
        for (uint64_t i = 0; i < count; ++i) {
            uint32_t n = 0;
            const auto *v = index->data.data() + (p.draw.start_index + i) * stride;
            for (uint32_t byte = 0; byte < stride; ++byte)
                n |= uint32_t(v[byte]) << (8 * byte);
            require(n >= p.draw.min_vertex && uint64_t(n) < uint64_t(p.draw.min_vertex) + p.draw.vertices,
                    "declared index bounds");
            low = std::min(low, n);
            high = std::max(high, n);
        }
        require(int64_t(p.draw.base) + low >= 0, "negative base vertex");
        first = uint64_t(int64_t(p.draw.base) + low);
        count = uint64_t(high) - low + 1;
    } else
        require(!p.indices, "unexpected non-indexed buffer");
    uint32_t instances =
        (p.streams[0].frequency & D3DSTREAMSOURCE_INDEXEDDATA) ? p.streams[0].frequency & 0x3fffffffu : 1;
    require(instances && instances <= 65536, "instance bound");
    for (size_t n = 0; n + 1 < p.declaration.size(); ++n) {
        const auto &e = p.declaration[n];
        require(e.Stream < 16 && e.Method == D3DDECLMETHOD_DEFAULT && element_bytes(e.Type) &&
                    e.Usage <= D3DDECLUSAGE_SAMPLE && e.UsageIndex <= 15 && e.Usage != D3DDECLUSAGE_POSITIONT,
                "declaration element");
        const auto &s = p.streams[e.Stream];
        // Source keeps unused declaration entries with unbound streams. Preserve
        // those NULL bindings exactly; only bound buffers have a readable range.
        if (!s.buffer)
            continue;
        require(s.buffer && s.buffer < ids.size() && ids[s.buffer] == 1 && s.stride <= 2048,
                "vertex binding");
        const auto &b = *std::find_if(p.buffers.begin(), p.buffers.end(),
                                      [&](const Buffer &v) { return v.id == s.buffer; });
        uint64_t start = first, vertices = count;
        if (s.frequency & D3DSTREAMSOURCE_INSTANCEDATA) {
            uint32_t divisor = s.frequency & 0x3fffffffu;
            require(p.draw.indexed && e.Stream != 0 && divisor, "instance divisor");
            start = 0;
            vertices = (uint64_t(instances) + divisor - 1) / divisor;
        }
        require(vertices && uint64_t(s.offset) + (start + vertices - 1) * s.stride + e.Offset +
                                    element_bytes(e.Type) <=
                                b.data.size(),
                "vertex range");
    }
    for (const auto &t : p.textures) {
        require(t.id && t.id < ids.size() && !ids[t.id], "texture id");
        ids[t.id] = 3;
        require(t.type == D3DRTYPE_TEXTURE || t.type == D3DRTYPE_CUBETEXTURE ||
                    t.type == D3DRTYPE_VOLUMETEXTURE,
                "texture type");
        require(t.levels && t.levels <= 13 && t.lod < t.levels, "texture mip bound");
        require(!(t.usage & (D3DUSAGE_DEPTHSTENCIL | D3DUSAGE_AUTOGENMIPMAP)), "unsupported texture usage");
        require(t.type == D3DRTYPE_VOLUMETEXTURE || t.depth == 1, "texture depth");
        require(t.type != D3DRTYPE_CUBETEXTURE || t.width == t.height, "cube dimensions");
        layout(t.format, t.width, t.height, t.depth);
        unsigned max_levels = 1;
        for (auto dimension = std::max({t.width, t.height, t.depth}); dimension > 1; dimension >>= 1)
            ++max_levels;
        require(t.levels <= max_levels, "too many texture levels");
        uint32_t faces = t.type == D3DRTYPE_CUBETEXTURE ? 6 : 1;
        require(t.subresources.size() == faces * t.levels, "texture subresource count");
        std::array<bool, 78> used{};
        for (const auto &s : t.subresources) {
            require(s.face < faces && s.mip < t.levels, "texture subresource id");
            auto id = s.face * t.levels + s.mip;
            require(!used[id], "duplicate subresource");
            used[id] = true;
            auto l = layout(t.format, std::max(1u, t.width >> s.mip), std::max(1u, t.height >> s.mip),
                            std::max(1u, t.depth >> s.mip));
            require(s.data.size() == l.bytes, "texture subresource bytes");
        }
    }
    for (const auto &s : p.samplers)
        require(s.texture < ids.size() && (!s.texture || ids[s.texture] == 3), "sampler resource id");
}
inline std::vector<uint8_t> encode(const Packet &p) {
    validate(p);
    Writer w;
    for (auto n : {p.category,
                   p.driver,
                   p.native_vertices,
                   uint32_t(p.frame),
                   uint32_t(p.frame >> 32),
                   p.draw.indexed,
                   p.draw.topology,
                   p.draw.primitives,
                   uint32_t(p.draw.base),
                   p.draw.min_vertex,
                   p.draw.vertices,
                   p.draw.start_index,
                   p.draw.start_vertex,
                   p.width,
                   p.height,
                   p.format,
                   p.depth_format,
                   p.clear_depth,
                   p.seed_depth,
                   p.viewport.X,
                   p.viewport.Y,
                   p.viewport.Width,
                   p.viewport.Height,
                   bits(p.viewport.MinZ),
                   bits(p.viewport.MaxZ),
                   uint32_t(p.scissor.left),
                   uint32_t(p.scissor.top),
                   uint32_t(p.scissor.right),
                   uint32_t(p.scissor.bottom)})
        w.u32(n);
    w.u32(p.declaration.size());
    for (const auto &e : p.declaration) {
        w.u32(e.Stream | uint32_t(e.Offset) << 16);
        w.u32(e.Type | uint32_t(e.Method) << 8 | uint32_t(e.Usage) << 16 | uint32_t(e.UsageIndex) << 24);
    }
    w.words(p.vs);
    w.words(p.ps);
    w.array(p.vs_f);
    w.array(p.ps_f);
    w.array(p.vs_i);
    w.array(p.ps_i);
    w.array(p.vs_b);
    w.array(p.ps_b);
    w.array(p.render);
    w.array(p.clip);
    w.array(p.transforms);
    for (const auto &s : p.streams)
        for (auto n : {s.buffer, s.offset, s.stride, s.frequency})
            w.u32(n);
    for (const auto &s : p.samplers) {
        w.u32(s.texture);
        w.array(s.states);
    }
    w.u32(p.indices);
    w.u32(p.buffers.size());
    for (const auto &b : p.buffers) {
        for (auto n : {b.id, b.index, b.usage, b.pool, b.format, b.fvf})
            w.u32(n);
        w.bytes(b.data);
    }
    w.u32(p.textures.size());
    for (const auto &t : p.textures) {
        for (auto n : {t.id, t.type, t.width, t.height, t.depth, t.levels, t.format, t.usage, t.pool, t.lod,
                       uint32_t(t.subresources.size())})
            w.u32(n);
        for (const auto &s : t.subresources) {
            w.u32(s.face);
            w.u32(s.mip);
            w.bytes(s.data);
        }
    }
    w.bytes(p.reference);
    Writer file;
    file.raw("L4DRAW02", 8);
    file.u32(2);
    file.u32(w.data.size());
    file.u32(crc32(w.data.data(), w.data.size()));
    file.raw(w.data.data(), w.data.size());
    return file.data;
}
inline Packet decode(const uint8_t *data, size_t size) {
    require(data && size >= 20 && size <= MaxBytes && !memcmp(data, "L4DRAW02", 8), "fixture magic/size");
    Reader h{data, size, 8};
    require(h.u32() == 2, "fixture version");
    auto bytes = h.u32(), checksum = h.u32();
    require(bytes == size - 20 && checksum == crc32(data + 20, bytes), "fixture length/checksum");
    Reader r{data + 20, bytes};
    Packet p;
    p.category = r.u32();
    p.driver = r.u32();
    p.native_vertices = r.u32();
    auto lo = r.u32();
    p.frame = uint64_t(lo) | uint64_t(r.u32()) << 32;
    p.draw.indexed = r.u32();
    p.draw.topology = r.u32();
    p.draw.primitives = r.u32();
    p.draw.base = int32_t(r.u32());
    p.draw.min_vertex = r.u32();
    p.draw.vertices = r.u32();
    p.draw.start_index = r.u32();
    p.draw.start_vertex = r.u32();
    p.width = r.u32();
    p.height = r.u32();
    p.format = r.u32();
    p.depth_format = r.u32();
    p.clear_depth = r.u32();
    p.seed_depth = r.u32();
    p.viewport.X = r.u32();
    p.viewport.Y = r.u32();
    p.viewport.Width = r.u32();
    p.viewport.Height = r.u32();
    p.viewport.MinZ = real(r.u32());
    p.viewport.MaxZ = real(r.u32());
    p.scissor.left = int32_t(r.u32());
    p.scissor.top = int32_t(r.u32());
    p.scissor.right = int32_t(r.u32());
    p.scissor.bottom = int32_t(r.u32());
    p.declaration.resize(r.count(MAXD3DDECLLENGTH + 1));
    for (auto &e : p.declaration) {
        auto a = r.u32(), b = r.u32();
        e = {uint16_t(a), uint16_t(a >> 16), uint8_t(b), uint8_t(b >> 8), uint8_t(b >> 16), uint8_t(b >> 24)};
    }
    p.vs = r.words(MaxShaders);
    p.ps = r.words(MaxShaders);
    r.array(p.vs_f);
    r.array(p.ps_f);
    r.array(p.vs_i);
    r.array(p.ps_i);
    r.array(p.vs_b);
    r.array(p.ps_b);
    r.array(p.render);
    r.array(p.clip);
    r.array(p.transforms);
    for (auto &s : p.streams) {
        s.buffer = r.u32();
        s.offset = r.u32();
        s.stride = r.u32();
        s.frequency = r.u32();
    }
    for (auto &s : p.samplers) {
        s.texture = r.u32();
        r.array(s.states);
    }
    p.indices = r.u32();
    p.buffers.resize(r.count(17));
    for (auto &b : p.buffers) {
        b.id = r.u32();
        b.index = r.u32();
        b.usage = r.u32();
        b.pool = r.u32();
        b.format = r.u32();
        b.fvf = r.u32();
        b.data = r.bytes(MaxBuffer);
    }
    p.textures.resize(r.count(20));
    for (auto &t : p.textures) {
        t.id = r.u32();
        t.type = r.u32();
        t.width = r.u32();
        t.height = r.u32();
        t.depth = r.u32();
        t.levels = r.u32();
        t.format = r.u32();
        t.usage = r.u32();
        t.pool = r.u32();
        t.lod = r.u32();
        t.subresources.resize(r.count(78));
        for (auto &s : t.subresources) {
            s.face = r.u32();
            s.mip = r.u32();
            s.data = r.bytes(MaxBytes);
        }
    }
    p.reference = r.bytes(MaxBytes);
    require(r.at == r.size, "fixture trailing data");
    validate(p);
    return p;
}
} // namespace draw_fixture
