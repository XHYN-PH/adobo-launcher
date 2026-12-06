#pragma once
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif
/* Private startup configuration. Selection freezes before any guest objects. */
int rt_renderer_option(const char *line);
void rt_renderer_select(void);
const char *rt_renderer_requested(void);
const char *rt_renderer_active(void);
const char *rt_renderer_mode(void);
const char *rt_renderer_reason(void);
/* Private fixture compiler options; normal game and default offline replays
 * remain unchanged. These freeze with renderer selection before guest objects. */
int rt_renderer_runtime_shaders(void);
unsigned rt_renderer_shader_profile(void);
unsigned rt_renderer_reference_anisotropy(void);
int rt_renderer_resident_buffers(void);
void rt_renderer_presented(int32_t result);
/* -1: ordinary game startup; 0/1: probe completed/failed, do not load guest. */
int rt_renderer_run_probe(void *window);
int rt_renderer_probe_selected(void);
void rt_renderer_native_presented(void);
#ifdef __cplusplus
}

struct IDirect3D9;
IDirect3D9 *rt_renderer_create_d3d9(unsigned sdk_version);
#endif
