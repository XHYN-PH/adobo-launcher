#version 450
layout(location=0) in vec4 position;
layout(location=1) in uint argb;
layout(location=2) in vec2 texcoord;
layout(location=0) out vec4 diffuse;
layout(location=1) out vec2 uv;
layout(push_constant) uniform State { vec4 viewport; vec4 depth; uvec4 color_op; uvec4 alpha_op; } state;
void main() {
    // D3D9 pixel centres are integers; Vulkan centres are half-integers.
    vec2 ndc = (position.xy + vec2(0.5) - state.viewport.xy) * 2.0 / state.viewport.zw - 1.0;
    float w = 1.0 / position.w;
    float z = (position.z - state.depth.x) / state.depth.y;
    gl_Position = vec4(ndc * w, z * w, w);
    diffuse = vec4((argb >> 16) & 255u, (argb >> 8) & 255u, argb & 255u, argb >> 24) / 255.0;
    uv = texcoord;
}
