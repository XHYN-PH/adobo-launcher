#version 450
layout(location=0) in vec4 diffuse;
layout(location=1) in vec2 uv;
layout(location=0) out vec4 output_color;
layout(set=0,binding=0) uniform sampler2D image;
layout(push_constant) uniform State { vec4 viewport; vec4 depth; uvec4 color_op; uvec4 alpha_op; } state;
vec4 argument(uint kind, vec4 texel) { return kind == 2u ? texel : diffuse; }
vec4 combine(uvec4 op, vec4 texel) {
    vec4 a = argument(op.y, texel), b = argument(op.z, texel);
    if (op.x == 2u) return a;
    if (op.x == 3u) return b;
    return a * b;
}
void main() {
    vec4 texel = texture(image, uv);
    output_color = vec4(combine(state.color_op, texel).rgb, combine(state.alpha_op, texel).a);
}
