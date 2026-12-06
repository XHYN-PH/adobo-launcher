#include "renderers/native_vulkan/fixture_data.h"
#include <cassert>
#include <fstream>
#include <functional>
#include <iostream>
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
    auto raw = read(argv[1]);
    auto p = draw_fixture::decode(raw.data(), raw.size());
    auto s = decode(read(argv[2]), raw);
    assert(p.category == 1 && s.attributes.size() == 7 && s.bindings.size() == 11);
    for (const auto &a : s.attributes) {
        auto data = vertices(p, a, p.draw.vertices);
        assert(data.size() == p.draw.vertices * 4);
    }
    // A real auxiliary position comes from stream 2, not necessarily stream 0.
    auto a = *std::find_if(s.attributes.begin(), s.attributes.end(),
                           [](auto &x) { return x.usage == D3DDECLUSAGE_POSITION && x.index == 1; });
    auto pos = vertices(p, a, p.draw.vertices);
    auto stream = p.streams[2];
    auto buffer =
        *std::find_if(p.buffers.begin(), p.buffers.end(), [&](auto &b) { return b.id == stream.buffer; });
    for (unsigned i = 0; i < 12; ++i) {
        float expected[4];
        memcpy(expected, buffer.data.data() + stream.offset + stream.stride * i, 16);
        assert(!memcmp(pos.data() + i * 4, expected, 16));
    }
    auto weights = *std::find_if(s.attributes.begin(), s.attributes.end(),
                                 [](auto &x) { return x.usage == D3DDECLUSAGE_BLENDWEIGHT; });
    auto weight_data = vertices(p, weights, p.draw.vertices);
    const auto &s0 = p.streams[0];
    auto main = *std::find_if(p.buffers.begin(), p.buffers.end(), [&](auto &b) { return b.id == s0.buffer; });
    for (unsigned i = 0; i < 12; ++i) {
        const auto *source = main.data.data() + s0.offset + s0.stride * i + 12;
        if (p.native_vertices) {
            int16_t expected[2];
            memcpy(expected, source, 4);
            assert(weight_data[i * 4] == expected[0] && weight_data[i * 4 + 1] == expected[1]);
        } else {
            float expected[2];
            memcpy(expected, source, 8);
            assert(weight_data[i * 4] == expected[0] && weight_data[i * 4 + 1] == expected[1]);
        }
        assert(weight_data[i * 4 + 2] == 0 && weight_data[i * 4 + 3] == 1);
    }
    unsigned boolean_banks = 0;
    for (const auto &b : s.bindings)
        if (b.type == 2 && b.source == 2) {
            ++boolean_banks;
            auto actual = constants(p, b);
            assert(b.stride == 16 && b.bytes == 64);
            for (unsigned i = 0; i < 4; ++i) {
                uint32_t value;
                memcpy(&value, actual.data() + i * 16, 4);
                assert(value == p.vs_b[i]);
                for (unsigned j = 4; j < 16; ++j)
                    assert(actual[i * 16 + j] == 0);
            }
            auto changed = p;
            changed.vs_b[0] = 0;
            changed.vs_b[1] = 1;
            changed.vs_b[2] = 0xffffffff;
            changed.vs_b[3] = 17;
            auto data = constants(changed, b);
            for (unsigned i = 0; i < 4; ++i)
                assert(!memcmp(data.data() + i * 16, &changed.vs_b[i], 4));
        }
    assert(boolean_banks == 1);
    auto missing = p;
    missing.streams[2].buffer = 0;
    rejects([&] { vertices(missing, a, p.draw.vertices); });
    a.usage = D3DDECLUSAGE_COLOR;
    a.index = 15;
    rejects([&] { vertices(p, a, p.draw.vertices); });
    std::cout << "Actual body streams, raw/converted weights, auxiliary positions, padded bool constants and "
                 "missing-input rejection passed (native_vertices="
              << p.native_vertices << ")\n";
}
