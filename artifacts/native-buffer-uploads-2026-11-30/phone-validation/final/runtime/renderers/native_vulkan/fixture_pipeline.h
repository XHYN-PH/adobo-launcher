#pragma once
#include "fixture_data.h"
#include <vulkan/vulkan.h>

namespace native_fixture {
inline VkBlendFactor fixture_blend_factor(uint32_t value) {
    switch (value) {
    case D3DBLEND_ZERO: return VK_BLEND_FACTOR_ZERO;
    case D3DBLEND_ONE: return VK_BLEND_FACTOR_ONE;
    case D3DBLEND_SRCCOLOR: return VK_BLEND_FACTOR_SRC_COLOR;
    case D3DBLEND_INVSRCCOLOR: return VK_BLEND_FACTOR_ONE_MINUS_SRC_COLOR;
    case D3DBLEND_SRCALPHA: return VK_BLEND_FACTOR_SRC_ALPHA;
    case D3DBLEND_INVSRCALPHA: return VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA;
    case D3DBLEND_DESTALPHA: return VK_BLEND_FACTOR_DST_ALPHA;
    case D3DBLEND_INVDESTALPHA: return VK_BLEND_FACTOR_ONE_MINUS_DST_ALPHA;
    case D3DBLEND_DESTCOLOR: return VK_BLEND_FACTOR_DST_COLOR;
    case D3DBLEND_INVDESTCOLOR: return VK_BLEND_FACTOR_ONE_MINUS_DST_COLOR;
    case D3DBLEND_SRCALPHASAT: return VK_BLEND_FACTOR_SRC_ALPHA_SATURATE;
    case D3DBLEND_BLENDFACTOR: return VK_BLEND_FACTOR_CONSTANT_COLOR;
    case D3DBLEND_INVBLENDFACTOR: return VK_BLEND_FACTOR_ONE_MINUS_CONSTANT_COLOR;
    default: throw std::runtime_error("fixture blend factor outside subset");
    }
}
inline VkBlendOp fixture_blend_op(uint32_t value) {
    require(value >= D3DBLENDOP_ADD && value <= D3DBLENDOP_MAX, "fixture blend operation");
    return VkBlendOp(value - D3DBLENDOP_ADD);
}
inline VkPipelineColorBlendAttachmentState fixture_blend(const draw_fixture::Packet &p) {
    VkPipelineColorBlendAttachmentState b{};
    b.colorWriteMask = state(p, D3DRS_COLORWRITEENABLE);
    require(!(b.colorWriteMask & ~15u), "fixture colour write mask");
    b.blendEnable = state(p, D3DRS_ALPHABLENDENABLE) != 0;
    if (!b.blendEnable) return b;
    b.srcColorBlendFactor = fixture_blend_factor(state(p, D3DRS_SRCBLEND));
    b.dstColorBlendFactor = fixture_blend_factor(state(p, D3DRS_DESTBLEND));
    b.colorBlendOp = fixture_blend_op(state(p, D3DRS_BLENDOP));
    if (state(p, D3DRS_SEPARATEALPHABLENDENABLE)) {
        b.srcAlphaBlendFactor = fixture_blend_factor(state(p, D3DRS_SRCBLENDALPHA));
        b.dstAlphaBlendFactor = fixture_blend_factor(state(p, D3DRS_DESTBLENDALPHA));
        b.alphaBlendOp = fixture_blend_op(state(p, D3DRS_BLENDOPALPHA));
    } else {
        b.srcAlphaBlendFactor = b.srcColorBlendFactor;
        b.dstAlphaBlendFactor = b.dstColorBlendFactor;
        b.alphaBlendOp = b.colorBlendOp;
    }
    return b;
}
inline VkStencilOpState fixture_stencil(const draw_fixture::Packet &p, bool ccw) {
    const bool separate = ccw && state(p, D3DRS_TWOSIDEDSTENCILMODE);
    auto fail = state(p, separate ? D3DRS_CCW_STENCILFAIL : D3DRS_STENCILFAIL);
    auto zfail = state(p, separate ? D3DRS_CCW_STENCILZFAIL : D3DRS_STENCILZFAIL);
    auto pass = state(p, separate ? D3DRS_CCW_STENCILPASS : D3DRS_STENCILPASS);
    auto func = state(p, separate ? D3DRS_CCW_STENCILFUNC : D3DRS_STENCILFUNC);
    require(fail >= 1 && fail <= 8 && zfail >= 1 && zfail <= 8 && pass >= 1 && pass <= 8 &&
                func >= 1 && func <= 8, "fixture stencil operation/function");
    return {VkStencilOp(fail - 1), VkStencilOp(pass - 1), VkStencilOp(zfail - 1),
            VkCompareOp(func - 1), state(p, D3DRS_STENCILMASK),
            state(p, D3DRS_STENCILWRITEMASK), state(p, D3DRS_STENCILREF)};
}
} // namespace native_fixture
