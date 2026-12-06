#include "draw_capture_guard.h"
#include "draw_fixture.h"
#include <cassert>
#include <cstdio>
#include <functional>
#include <fstream>
#include <random>

using namespace draw_fixture;
static void rejects(const std::function<void()> &fn) {
    bool failed = false;
    try {
        fn();
    } catch (const std::exception &) {
        failed = true;
    }
    assert(failed);
}
static Packet sample() {
    Packet p;
    p.category = 1;
    p.driver = 2;
    p.native_vertices = 1;
    p.frame = 0x123456789ull;
    p.width = 32;
    p.height = 16;
    p.format = D3DFMT_A8R8G8B8;
    p.depth_format = D3DFMT_D24S8;
    p.viewport = {0, 0, 32, 16, 0, 1};
    p.scissor = {0, 0, 32, 16};
    p.draw = {1, D3DPT_TRIANGLELIST, 1, -2, 2, 3, 0, 0};
    p.declaration = {{0, 0, D3DDECLTYPE_FLOAT3, D3DDECLMETHOD_DEFAULT, D3DDECLUSAGE_POSITION, 0},
                     {0, 12, D3DDECLTYPE_FLOAT2, D3DDECLMETHOD_DEFAULT, D3DDECLUSAGE_TEXCOORD, 0},
                     D3DDECL_END()};
    p.vs = {0xfffe0300, 0x0200001f, 0x80000000, 0x900f0000, 0x0200001f, 0x80000000,
            0xe00f0000, 0x02000001, 0xe00f0000, 0x90e40000, 0xffff};
    p.ps = {0xffff0300, 0x0200001f, 0x90000000, 0xa00f0800, 0x02000001, 0x800f0800, 0xa0e40000, 0xffff};
    Buffer vb;
    vb.id = 1;
    vb.data.resize(60);
    for (unsigned i = 0; i < vb.data.size(); ++i)
        vb.data[i] = i * 7;
    Buffer ib;
    ib.id = 2;
    ib.index = 1;
    ib.format = D3DFMT_INDEX16;
    ib.data = {2, 0, 3, 0, 4, 0};
    p.buffers.push_back(vb);
    p.buffers.push_back(ib);
    p.indices = 2;
    p.streams[0] = {1, 0, 20, 1};
    Texture texture;
    texture.id = 3;
    texture.type = D3DRTYPE_TEXTURE;
    texture.width = 4;
    texture.height = 4;
    texture.levels = 1;
    texture.format = D3DFMT_DXT1;
    texture.subresources = {{0, 0, {1, 2, 3, 4, 5, 6, 7, 8}}};
    p.textures.push_back(texture);
    p.samplers[0].texture = 3;
    p.vs_f[7] = 0x7fc12345;
    p.ps_f[8] = 0x80000000;
    p.ps_i[2] = 0xfffffff0;
    p.reference.resize(layout(p.format, p.width, p.height).bytes);
    return p;
}
struct Ref {
    unsigned refs = 1;
    void AddRef() { ++refs; }
    void Release() {
        assert(refs);
        --refs;
    }
};
struct Surface : Ref {};
struct Device;
struct Block : Ref {
    Device *device{};
    unsigned viewport{}, shader{};
    int Apply();
};
struct Device {
    Surface original, original_depth, temporary;
    std::array<Surface *, 4> targets{{&original, nullptr, nullptr, nullptr}};
    Surface *depth = &original_depth;
    Block block;
    std::array<unsigned, 16> frequencies;
    unsigned viewport = 17, shader = 23, sets = 0, fail = 0;
    Device() {
        frequencies.fill(1);
        frequencies[0] = D3DSTREAMSOURCE_INDEXEDDATA | 3;
    }
    int CreateStateBlock(unsigned, Block **out) {
        block.device = this;
        block.viewport = viewport;
        block.shader = shader;
        block.refs = 1;
        *out = &block;
        return 0;
    }
    int GetRenderTarget(unsigned slot, Surface **out) {
        if (fail == 1 && slot == 0)
            return -1;
        *out = targets[slot];
        if (*out)
            (*out)->AddRef();
        return *out ? 0 : -1;
    }
    int GetDepthStencilSurface(Surface **out) {
        *out = depth;
        if (*out)
            (*out)->AddRef();
        return 0;
    }
    int GetStreamSourceFreq(unsigned slot, unsigned *out) {
        *out = frequencies[slot];
        return 0;
    }
    int SetRenderTarget(unsigned slot, Surface *value) {
        ++sets;
        if (fail == 2 && slot == 0)
            return -1;
        targets[slot] = value;
        viewport = 999;
        return 0;
    }
    int SetDepthStencilSurface(Surface *value) {
        depth = value;
        return 0;
    }
    int SetStreamSourceFreq(unsigned slot, unsigned value) {
        frequencies[slot] = value;
        return 0;
    }
};
int Block::Apply() {
    device->viewport = viewport;
    device->shader = shader;
    return 0;
}

int main(int argc, char **argv) {
    if (argc == 2) {
        std::ifstream input(argv[1], std::ios::binary | std::ios::ate);
        assert(input && input.tellg() >= 20 && uint64_t(input.tellg()) <= MaxBytes);
        std::vector<uint8_t> data(size_t(input.tellg()), uint8_t{});
        input.seekg(0);
        input.read(reinterpret_cast<char *>(data.data()), data.size());
        assert(input && encode(decode(data.data(), data.size())) == data);
        puts("Device fixture decoded and re-encoded byte-exactly on the host");
        return 0;
    }
    auto p = sample();
    assert(visible_rgb_pixels(p) == 0);
    p.reference[3] = 255;
    assert(visible_rgb_pixels(p) == 0);
    p.reference[1] = 12;
    assert(visible_rgb_pixels(p) == 1);
    p = sample();
    validate(p);
    assert(shader_samplers(p.ps, false) == 1);
    auto sm2b = p.ps;
    sm2b[0] = 0xffff0201;
    assert(shader_samplers(sm2b, false) == 1);
    auto unused_stream = p;
    unused_stream.declaration.insert(unused_stream.declaration.end() - 1,
        {7, 0, D3DDECLTYPE_FLOAT3, D3DDECLMETHOD_DEFAULT, D3DDECLUSAGE_NORMAL, 0});
    validate(unused_stream);
    auto constant_stream = p;
    constant_stream.streams[0].stride = 0;
    constant_stream.buffers[0].data.resize(20);
    constant_stream.seed_depth = 1;
    auto constant_bytes = encode(constant_stream);
    assert(decode(constant_bytes.data(), constant_bytes.size()).seed_depth == 1);
    auto encoded = encode(p), roundtrip = encode(decode(encoded.data(), encoded.size()));
    assert(encoded == roundtrip);
    auto menu = p;
    menu.category = 2;
    auto menu_bytes = encode(menu);
    assert(decode(menu_bytes.data(), menu_bytes.size()).category == 2);
    auto copy = decode(encoded.data(), encoded.size());
    assert(copy.draw.base == -2 && copy.frame == p.frame && copy.vs_f[7] == 0x7fc12345 &&
           copy.ps_f[8] == 0x80000000);
    assert(layout(D3DFMT_DXT1, 1, 1).bytes == 8 && layout(D3DFMT_DXT5, 5, 7).bytes == 64);
    assert(layout(D3DFMT_A16B16G16R16F, 4, 3, 2).bytes == 192);
    rejects([] { decode(nullptr, 20); });
    for (size_t length = 0; length < encoded.size(); ++length)
        rejects([&] { decode(encoded.data(), length); });
    auto broken = encoded;
    broken.back() ^= 1;
    rejects([&] { decode(broken.data(), broken.size()); });
    auto bad = [&](auto edit) {
        auto v = p;
        edit(v);
        rejects([&] { encode(v); });
    };
    bad([](Packet &v) { v.category = 3; });
    bad([](Packet &v) { v.buffers[1].id = 1; });
    bad([](Packet &v) { v.streams[15].buffer = 999; });
    bad([](Packet &v) { v.streams[0].buffer = 3; });
    bad([](Packet &v) { v.draw.base = -3; });
    bad([](Packet &v) { v.draw.start_index = UINT32_MAX; });
    bad([](Packet &v) { v.draw.vertices = 2; });
    bad([](Packet &v) { v.samplers[0].texture = 1; });
    bad([](Packet &v) { v.textures[0].width = 0; });
    bad([](Packet &v) { v.textures[0].subresources[0].data.resize(7); });
    bad([](Packet &v) { v.textures[0].usage = D3DUSAGE_AUTOGENMIPMAP; });
    bad([](Packet &v) { v.declaration.pop_back(); });
    bad([](Packet &v) {
        v.ps[3] = 0xa00f080f;
        v.ps[1] = 0x0f00001f;
    });
    bad([](Packet &v) { v.vs.back() = 0; });
    bad([](Packet &v) { v.reference.pop_back(); });
    bad([](Packet &v) { v.viewport.X = UINT32_MAX; });
    bad([](Packet &v) { v.declaration[0].Offset = 65535; });
    // Cube + volume mip/face canonical bytes survive the portable transport.
    Texture cube;
    cube.id = 4;
    cube.type = D3DRTYPE_CUBETEXTURE;
    cube.width = cube.height = 4;
    cube.levels = 3;
    cube.format = D3DFMT_A8R8G8B8;
    for (unsigned f = 0; f < 6; ++f)
        for (unsigned m = 0; m < 3; ++m)
            cube.subresources.push_back(
                {f, m, std::vector<uint8_t>(layout(cube.format, 4 >> m, 4 >> m).bytes, uint8_t(f * 10 + m))});
    p.textures.push_back(cube);
    Texture volume;
    volume.id = 5;
    volume.type = D3DRTYPE_VOLUMETEXTURE;
    volume.width = volume.height = volume.depth = 2;
    volume.levels = 2;
    volume.format = D3DFMT_R16F;
    volume.subresources = {{0, 0, std::vector<uint8_t>(16, 7)}, {0, 1, std::vector<uint8_t>(2, 8)}};
    p.textures.push_back(volume);
    encoded = encode(p);
    assert(encode(decode(encoded.data(), encoded.size())) == encoded);
    // Corrupt nested counts/IDs while repairing CRC so parsing actually reaches
    // the changed fields. Accepted semantic changes must still round-trip.
    std::mt19937 random(42119);
    for (unsigned trial = 0; trial < 6000; ++trial) {
        auto fuzz = encoded;
        unsigned at = 20 + random() % (fuzz.size() - 20);
        fuzz[at] ^= uint8_t(1u << (random() % 8));
        uint32_t crc = crc32(fuzz.data() + 20, fuzz.size() - 20);
        for (unsigned n = 0; n < 4; ++n)
            fuzz[16 + n] = uint8_t(crc >> (8 * n));
        try {
            auto result = decode(fuzz.data(), fuzz.size());
            assert(encode(result) == fuzz);
        } catch (const std::exception &) {
        }
    }
    for (unsigned outcome = 0; outcome < 4; ++outcome) {
        Device d;
        bool restored = true;
        if (outcome == 1)
            d.fail = 1;
        try {
            StateGuard<Device, Surface, Block> guard(&d, &restored);
            guard.changed = true;
            d.targets[0] = &d.temporary;
            d.depth = nullptr;
            d.viewport = 3;
            d.shader = 8;
            d.frequencies.fill(7);
            if (outcome == 2)
                d.fail = 2;
            if (outcome == 3)
                assert(guard.restore());
            else
                throw std::runtime_error("injected capture failure");
        } catch (const std::exception &) {
        }
        assert(d.original.refs == 1 && d.original_depth.refs == 1 && d.block.refs == 0);
        if (outcome == 2)
            assert(!restored);
        else {
            assert(restored && d.targets[0] == &d.original && d.depth == &d.original_depth &&
                   d.viewport == 17 && d.shader == 23);
            assert(d.frequencies[0] == (D3DSTREAMSOURCE_INDEXEDDATA | 3));
        }
    }
    puts("Draw fixture round-trip, signed ranges, BC/cube/volume layouts, 6000 repaired-CRC corruptions, and "
         "actual state-guard restoration passed");
}
