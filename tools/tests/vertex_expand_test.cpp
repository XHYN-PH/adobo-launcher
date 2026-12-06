#include "../../runtime/vertex_expand.h"
#include <array>
#include <cassert>
#include <cstdio>

int main() {
    // Two vertices, deliberately unaligned weights and byte indices. Check
    // signed/unsigned boundaries and every untouched prefix/suffix byte.
    constexpr unsigned stride = 31, expanded = 79;
    std::array<uint8_t, stride * 2> src;
    std::array<uint8_t, expanded * 2 + 2> dst;
    for (unsigned i = 0; i < src.size(); ++i) src[i] = (uint8_t)(i * 7 + 3);
    dst.fill(0xcd);
    int16_t weights[2][2] = {{-32768, 32767}, {-1, 0}};
    uint8_t indices[2][4] = {{0, 127, 128, 255}, {255, 1, 64, 0}};
    uint32_t udec3[2] = {
        0u | (512u << 10) | (1023u << 20),
        17u | (0u << 10) | (999u << 20),
    };
    // DEC3N 10-bit two's complement: (-512, 511, 0) and (-511, -1, 255)
    uint32_t dec3n[2] = {
        0x200u | (0x1FFu << 10) | (0u << 20),
        ((-511) & 0x3FFu) | (((-1) & 0x3FFu) << 10) | (255u << 20),
    };
    for (unsigned v = 0; v < 2; ++v) {
        memcpy(src.data() + v * stride + 3, weights[v], 4);
        memcpy(src.data() + v * stride + 9, indices[v], 4);
        memcpy(src.data() + v * stride + 23, &udec3[v], 4);
        memcpy(src.data() + v * stride + 27, &dec3n[v], 4);
    }
    const VertexExpandElement fields[] = {
        {0, 8, 3, 3, 0}, {3, 6, 4, 8, 3}, {7, 8, 2, 2, 11}, {9, 5, 4, 16, 13},
        {13, 8, 10, 10, 29}, {3, 6, 4, 8, 39}, // Overlapping source attribute, separately repacked.
        {23, 13, 4, 16, 47}, {27, 14, 4, 16, 63},
    };
    vertex_expand_bytes(dst.data() + 1, src.data(), 2, stride, expanded, fields, 8);
    assert(dst.front() == 0xcd && dst.back() == 0xcd);
    for (unsigned v = 0; v < 2; ++v) {
        const uint8_t *s = src.data() + v * stride;
        const uint8_t *d = dst.data() + 1 + v * expanded;
        assert(memcmp(s, d, 3) == 0);
        assert(memcmp(s + 7, d + 11, 2) == 0);
        assert(memcmp(s + 13, d + 29, 10) == 0);
        float actual[4];
        memcpy(actual, d + 3, 8);
        for (unsigned k = 0; k < 2; ++k) assert(actual[k] == (float)weights[v][k]);
        memcpy(actual, d + 13, 16);
        for (unsigned k = 0; k < 4; ++k) assert(actual[k] == (float)indices[v][k]);
        memcpy(actual, d + 39, 8);
        for (unsigned k = 0; k < 2; ++k) assert(actual[k] == (float)weights[v][k]);
        memcpy(actual, d + 47, 16);
        assert(actual[0] == (float)(udec3[v] & 0x3FFu));
        assert(actual[1] == (float)((udec3[v] >> 10) & 0x3FFu));
        assert(actual[2] == (float)((udec3[v] >> 20) & 0x3FFu));
        assert(actual[3] == 1.0f);
        memcpy(actual, d + 63, 16);
        if (v == 0) {
            assert(actual[0] == -1.0f && actual[1] == 1.0f && actual[2] == 0.0f && actual[3] == 1.0f);
        } else {
            assert(actual[0] == -1.0f && actual[1] == (-1.0f / 511.0f) && actual[2] == (255.0f / 511.0f) && actual[3] == 1.0f);
        }
    }
    puts("PASS: packed vertex expansion, signed weights, unsigned indices, UDEC3, DEC3N, strides, unaligned offsets, overlapping attributes, guard bytes");
}
