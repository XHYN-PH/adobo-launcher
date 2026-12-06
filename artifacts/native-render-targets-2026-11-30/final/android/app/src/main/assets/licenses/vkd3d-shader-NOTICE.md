# vkd3d-shader 2.2

The private native Vulkan development backend links libvkd3d-shader.so,
built from Wine vkd3d 2.2 under LGPL-2.1-or-later. Copyright and contributor
notices are retained in the upstream source files.

Source: https://dl.winehq.org/vkd3d/source/vkd3d-2.2.tar.xz
Archive SHA-256: 6f8cdbfc52e36eb74ab6aff42b1e958c3d9af912ab8f23d16d63711f2bab051b

The checkout contains the source in reference/vkd3d-2.2 and the Android build
recipe tools/build_native_shader_compiler.py. Its generated manifest records
all source hashes, compiler flags and the library hash. The library source is
not patched by this integration. The application adapter and native constant-
bank repair are in runtime/renderers/native_vulkan/shader_compiler.cpp.

This is the CPU shader translator only; Wine's D3D12 renderer is not included.
Normal game rendering continues to use the existing DXVK backend.
