#pragma once
#include <cstdint>
#include <vector>
// Shared CPU decoder only; creates no D3D9/DXVK objects.
std::vector<uint8_t> rt_bc_decode_bgra(uint32_t format, uint32_t width, uint32_t height,
                                       const std::vector<uint8_t> &compressed);
