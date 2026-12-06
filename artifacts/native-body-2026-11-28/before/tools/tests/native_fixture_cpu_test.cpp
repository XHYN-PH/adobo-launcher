#include "bc_decode.h"
#include "renderers/native_vulkan/fixture_data.h"
#include <cassert>
#include <fstream>
#include <functional>
#include <iostream>
#include <random>
using namespace native_fixture;
static std::vector<uint8_t> read(const char *path) {
    std::ifstream f(path, std::ios::binary | std::ios::ate);
    assert(f && f.tellg() > 0);
    std::vector<uint8_t> data(size_t(f.tellg()));
    f.seekg(0);
    f.read(reinterpret_cast<char *>(data.data()), data.size());
    assert(f);
    return data;
}
static void rejects(const std::function<void()> &f) {
    bool rejected = false;
    try {
        f();
    } catch (const std::exception &) {
        rejected = true;
    }
    assert(rejected);
}
int main(int argc, char **argv) {
    assert(argc == 3);
    auto raw = read(argv[1]), binary = read(argv[2]);
    auto p = draw_fixture::decode(raw.data(), raw.size());
    auto s = decode(binary, raw);
    assert(s.attributes.size() == 4 && s.bindings.size() == 8);
    uint8_t colour[]{3, 7, 11, 255};
    auto c = element(4, colour);
    assert(c[0] == 11 / 255.f && c[2] == 3 / 255.f && c[3] == 1);
    uint16_t integers[]{0x8000, 0x7fff};
    auto v = element(6, reinterpret_cast<uint8_t *>(integers));
    assert(v[0] == -32768 && v[1] == 32767 && v[2] == 0 && v[3] == 1);
    v = element(9, reinterpret_cast<uint8_t *>(integers));
    assert(v[0] == -1 && v[1] == 1);
    uint16_t halves[]{0x3c00, 0x8000};
    v = element(15, reinterpret_cast<uint8_t *>(halves));
    assert(v[0] == 1 && v[1] == 0 && std::signbit(v[1]));
    for (auto &a : s.attributes) {
        auto data = vertices(p, a, 729);
        assert(data.size() == 729 * 4);
    }
    auto constant = p;
    constant.streams[0].stride = 0;
    auto repeated = vertices(constant, s.attributes[0], 5);
    assert(!memcmp(repeated.data(), repeated.data() + 4, 16));
    for (auto &b : s.bindings)
        if (b.type == 2) {
            auto data = constants(p, b);
            assert(data.size() == b.bytes);
            assert(!memcmp(data.data(), b.stage ? p.ps_f.data() : p.vs_f.data(), data.size()));
        }
    Binding boolean{0, 2, 2, 0, 0, 256, 16};
    p.vs_b[0] = 1;
    p.vs_b[15] = 0xffffffff;
    auto packed = constants(p, boolean);
    uint32_t end;
    memcpy(&end, packed.data() + 15 * 16, 4);
    assert(packed[0] == 1 && end == 0xffffffff && !packed[4]);
    std::vector<uint8_t> block{0xe0, 0x07, 0, 0, 0, 0, 0, 0};
    auto decoded = rt_bc_decode_bgra(D3DFMT_DXT1, 1, 1, block);
    assert(decoded == std::vector<uint8_t>({0, 255, 0, 255}));
    rejects([&] { rt_bc_decode_bgra(D3DFMT_DXT1, 5, 5, block); });
    auto bad = raw;
    bad.back() ^= 1;
    rejects([&] { decode(binary, bad); });
    for (size_t i = 0; i < 20; ++i)
        rejects([&] { decode(std::vector<uint8_t>(binary.begin(), binary.begin() + i), raw); });
    std::mt19937 random(9172);
    for (unsigned i = 0; i < 1000; ++i) {
        auto b = binary;
        b[20 + random() % (b.size() - 20)] ^= uint8_t(1u << (random() % 8));
        auto crc = draw_fixture::crc32(b.data() + 20, b.size() - 20);
        memcpy(b.data() + 12, &crc, 4);
        try {
            auto x = decode(b, raw);
            (void)x;
        } catch (const std::exception &) {
        }
    }
    std::cout << "Native shader pack, actual world vertex streams, signed/normalized/half/colour inputs, "
                 "constant packing, BC clipping, 1000 repaired-CRC mutations passed\n";
}
