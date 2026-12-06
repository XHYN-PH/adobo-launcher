#pragma once
#include "draw_fixture.h"
#include <cmath>
#include <map>

namespace native_fixture {
using draw_fixture::require;
struct Attribute {
    uint32_t location, usage, index;
};
struct Binding {
    uint32_t stage, type, source, set, binding, bytes, stride;
};
struct Shaders {
    uint32_t fixture_crc{}, profile{}, reference_anisotropy{};
    std::vector<uint32_t> vs, ps;
    std::vector<Attribute> attributes;
    std::vector<Binding> bindings;
};
inline Shaders decode(const std::vector<uint8_t> &data, const std::vector<uint8_t> &fixture) {
    using namespace draw_fixture;
    require(data.size() >= 20 && data.size() <= 1024 * 1024 && !memcmp(data.data(), "L4VK0002", 8),
            "shader pack header");
    Reader h{data.data(), data.size(), 8};
    auto size = h.u32(), checksum = h.u32(), version = h.u32();
    require(version == 2 && size == data.size() - 20 && checksum == crc32(data.data() + 20, size),
            "shader pack checksum/version");
    Reader r{data.data() + 20, size};
    Shaders s;
    s.fixture_crc = r.u32();
    s.profile = r.u32();
    s.reference_anisotropy = r.u32();
    require(s.reference_anisotropy <= 16, "reference anisotropy bound");
    require(s.fixture_crc == crc32(fixture.data(), fixture.size()), "shader pack fixture identity");
    require(s.profile == 1 || s.profile == 2, "unsupported native shader numeric profile");
    s.vs = r.words(65536);
    s.ps = r.words(65536);
    for (auto *code : {&s.vs, &s.ps})
        require(code->size() >= 5 && (*code)[0] == 0x07230203 && (*code)[1] <= 0x00010300,
                "SPIR-V header/version");
    for (auto n = r.count(16); n; --n)
        s.attributes.push_back({r.u32(), r.u32(), r.u32()});
    std::array<bool, 16> used{};
    for (const auto &a : s.attributes) {
        require(a.location < 16 && !used[a.location] && a.usage <= 13 && a.index < 16, "attribute map");
        used[a.location] = true;
    }
    for (auto n = r.count(32); n; --n)
        s.bindings.push_back({r.u32(), r.u32(), r.u32(), r.u32(), r.u32(), r.u32(), r.u32()});
    std::map<std::pair<unsigned, unsigned>, bool> occupied;
    for (const auto &b : s.bindings) {
        require(b.stage < 2 && b.set == b.stage && b.binding < 32 && b.source < (b.stage ? 16u : 4u),
                "binding map");
        require(b.type == 0 || b.type == 2 || b.type == 3, "descriptor kind");
        require(!occupied[{b.set, b.binding}], "duplicate binding");
        occupied[{b.set, b.binding}] = true;
        if (b.type == 2)
            require(b.source < 3 && b.bytes && b.bytes <= 65536 && b.stride >= 4 && b.stride <= 16,
                    "constant layout");
    }
    require(r.at == r.size && !s.attributes.empty(), "shader pack trailing/empty");
    return s;
}
inline const char *profile_name(unsigned profile) {
    return profile == 2   ? "reference-any-denorm-signed-zero"
           : profile == 1 ? "portable-any-denorm"
                          : "unknown";
}
inline uint32_t state(const draw_fixture::Packet &p, unsigned key) {
    auto at = std::find(std::begin(draw_fixture::RenderKeys), std::end(draw_fixture::RenderKeys), key);
    require(at != std::end(draw_fixture::RenderKeys), "unknown render state");
    return p.render[at - std::begin(draw_fixture::RenderKeys)];
}
inline float half(uint16_t value) {
    uint32_t sign = uint32_t(value & 0x8000) << 16, exp = (value >> 10) & 31, frac = value & 1023, bits;
    if (!exp) {
        if (!frac)
            bits = sign;
        else {
            int e = -14;
            while (!(frac & 1024)) {
                frac <<= 1;
                --e;
            }
            bits = sign | uint32_t(e + 127) << 23 | (frac & 1023) << 13;
        }
    } else
        bits = sign | (exp == 31 ? 255u : exp + 112) << 23 | frac << 13;
    return draw_fixture::real(bits);
}
inline std::array<float, 4> element(unsigned type, const uint8_t *data) {
    std::array<float, 4> v{0, 0, 0, 1};
    auto u16 = [&](unsigned i) {
        uint16_t n;
        memcpy(&n, data + i * 2, 2);
        return n;
    };
    if (type <= 3)
        memcpy(v.data(), data, (type + 1) * 4);
    else if (type == 4) {
        v = {data[2] / 255.f, data[1] / 255.f, data[0] / 255.f, data[3] / 255.f};
    } else if (type == 5 || type == 8)
        for (unsigned i = 0; i < 4; ++i)
            v[i] = data[i] / (type == 8 ? 255.f : 1.f);
    else if (type == 6 || type == 7 || type == 9 || type == 10 || type == 11 || type == 12) {
        unsigned count = type == 6 || type == 9 || type == 11 ? 2 : 4;
        for (unsigned i = 0; i < count; ++i) {
            auto n = u16(i);
            v[i] = type >= 11  ? n / 65535.f
                   : type >= 9 ? std::max(-1.f, int16_t(n) / 32767.f)
                               : float(int16_t(n));
        }
    } else if (type == 15 || type == 16)
        for (unsigned i = 0; i < (type == 15 ? 2u : 4u); ++i)
            v[i] = half(u16(i));
    else
        throw std::runtime_error("vertex type outside native fixture subset");
    return v;
}
inline unsigned attribute_components(const draw_fixture::Packet &p, const Attribute &a) {
    auto e = std::find_if(p.declaration.begin(), p.declaration.end(), [&](auto &v) {
        return v.Stream != 255 && v.Usage == a.usage && v.UsageIndex == a.index;
    });
    require(e != p.declaration.end(), "missing declared input semantic");
    switch (e->Type) {
    case D3DDECLTYPE_FLOAT1: return 1;
    case D3DDECLTYPE_FLOAT2: case D3DDECLTYPE_SHORT2: case D3DDECLTYPE_SHORT2N:
    case D3DDECLTYPE_USHORT2N: case D3DDECLTYPE_FLOAT16_2: return 2;
    case D3DDECLTYPE_FLOAT3: case D3DDECLTYPE_UDEC3: case D3DDECLTYPE_DEC3N: return 3;
    case D3DDECLTYPE_FLOAT4: case D3DDECLTYPE_D3DCOLOR: case D3DDECLTYPE_UBYTE4:
    case D3DDECLTYPE_SHORT4: case D3DDECLTYPE_UBYTE4N: case D3DDECLTYPE_SHORT4N:
    case D3DDECLTYPE_USHORT4N: case D3DDECLTYPE_FLOAT16_4: return 4;
    default: throw std::runtime_error("unsupported vertex component count");
    }
}
inline std::vector<float> vertices(const draw_fixture::Packet &p, const Attribute &a, uint32_t count) {
    require(count && count <= 1048576, "expanded vertex bound");
    auto e = std::find_if(p.declaration.begin(), p.declaration.end(), [&](auto &v) {
        return v.Stream != 255 && v.Usage == a.usage && v.UsageIndex == a.index;
    });
    require(e != p.declaration.end(), "missing declared input semantic");
    const auto &s = p.streams[e->Stream];
    require(s.frequency == 1, "instanced fixture not implemented");
    auto b = std::find_if(p.buffers.begin(), p.buffers.end(), [&](auto &v) { return v.id == s.buffer; });
    require(b != p.buffers.end() && !b->index, "missing stream policy not implemented");
    std::vector<float> out(size_t(count) * 4);
    for (unsigned i = 0; i < count; ++i) {
        uint64_t at = uint64_t(s.offset) + uint64_t(i) * s.stride + e->Offset;
        require(at + draw_fixture::element_bytes(e->Type) <= b->data.size(), "native vertex range");
        auto v = element(e->Type, b->data.data() + at);
        memcpy(out.data() + i * 4, v.data(), 16);
    }
    return out;
}
inline std::vector<uint8_t> constants(const draw_fixture::Packet &p, const Binding &b) {
    std::vector<uint8_t> out(b.bytes);
    const uint32_t *source{};
    unsigned count{}, bytes{};
    if (b.source == 0) {
        source = b.stage ? p.ps_f.data() : p.vs_f.data();
        count = b.stage ? 224 : 256;
        bytes = 16;
    } else if (b.source == 1) {
        source = b.stage ? p.ps_i.data() : p.vs_i.data();
        count = 16;
        bytes = 16;
    } else {
        source = b.stage ? p.ps_b.data() : p.vs_b.data();
        count = 16;
        bytes = 4;
    }
    require(b.stride >= bytes && b.bytes % b.stride == 0 && b.bytes / b.stride <= count,
            "constant packing bound");
    for (unsigned i = 0; i < b.bytes / b.stride; ++i)
        memcpy(out.data() + i * b.stride, source + i * (bytes / 4), bytes);
    return out;
}
} // namespace native_fixture
