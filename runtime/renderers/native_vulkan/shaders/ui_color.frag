#version 450
layout(location=0) in vec4 diffuse;
layout(location=0) out vec4 output_color;
void main() { output_color = diffuse; }
