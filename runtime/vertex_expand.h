#pragma once
#include <stdint.h>
#include <string.h>

struct VertexExpandElement { unsigned offset, type, input, output, destination; };

static inline float dec3n_lane(uint32_t bits10) {
    int32_t s = (bits10 & 0x200u) ? (int32_t)(bits10 | ~0x3FFu) : (int32_t)bits10;
    return s <= -511 ? -1.0f : (float)s / 511.0f;
}

// D3DDECLTYPE_UBYTE4 is 5; SHORT2/SHORT4 contain signed 16-bit lanes; UDEC3/DEC3N pack 10-bit lanes.
// memcpy keeps both source and destination safe at unaligned vertex offsets.
static inline void vertex_expand_bytes(uint8_t *dst, const uint8_t *src, unsigned vertices,
        unsigned stride, unsigned expandedStride, const VertexExpandElement *elements,
        unsigned count) {
    for (unsigned v = 0; v < vertices; ++v, src += stride, dst += expandedStride) {
        for (unsigned e = 0; e < count; ++e) {
            const auto &element = elements[e];
            if (element.input == element.output) {
                memcpy(dst + element.destination, src + element.offset, element.input);
                continue;
            }
            float values[4];
            if (element.type == 13 || element.type == 14) {
                /* D3DDECLTYPE_UDEC3 (13) / D3DDECLTYPE_DEC3N (14): three 10-bit lanes in 32 bits. */
                uint32_t packed;
                memcpy(&packed, src + element.offset, sizeof(packed));
                if (element.type == 13) {
                    values[0] = (float)(packed & 0x3FFu);
                    values[1] = (float)((packed >> 10) & 0x3FFu);
                    values[2] = (float)((packed >> 20) & 0x3FFu);
                } else {
                    values[0] = dec3n_lane(packed & 0x3FFu);
                    values[1] = dec3n_lane((packed >> 10) & 0x3FFu);
                    values[2] = dec3n_lane((packed >> 20) & 0x3FFu);
                }
                values[3] = 1.0f;
            } else {
                unsigned lanes = element.output / sizeof(float);
                for (unsigned lane = 0; lane < lanes; ++lane) {
                    if (element.type == 5) values[lane] = src[element.offset + lane];
                    else {
                        int16_t value;
                        memcpy(&value, src + element.offset + lane * 2, sizeof(value));
                        values[lane] = value;
                    }
                }
            }
            memcpy(dst + element.destination, values, element.output);
        }
    }
}
