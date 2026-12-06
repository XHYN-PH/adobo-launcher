from pathlib import Path
p=Path('runtime/stall_trace.h');s=p.read_text().replace('STALL_CRITICAL_WAIT, STALL_OBJECT_WAIT, STALL_KINDS','STALL_CRITICAL_WAIT, STALL_OBJECT_WAIT, STALL_FRAME_INTERVAL, STALL_PRESENT,\n    STALL_DRAW, STALL_SHADER_CREATE, STALL_SHADER_VARIANT_WAIT, STALL_SHADER_VARIANT,\n    STALL_VK_SHADER, STALL_VK_GRAPHICS_PIPELINE, STALL_VK_COMPUTE_PIPELINE,\n    STALL_VK_SUBMIT, STALL_VK_FENCE, STALL_KINDS')
s=s.replace('void rt_stall_frame(void);','void rt_stall_frame(void);\nvoid rt_stall_frame_span(uint64_t begin, uint64_t end, uint64_t present_ns);\nvoid rt_stall_vulkan(int kind, uint64_t begin, uint64_t end, uint64_t value);')
p.write_text(s)
p=Path('runtime/stall_trace.c');s=p.read_text().replace('#include "stall_trace.h"','#include "stall_trace.h"\n#include "vulkan_trace.h"')
s=s.replace('"heap_mutex", "guest_alloc", "critical_section", "wait_objects"};','"heap_mutex", "guest_alloc", "critical_section", "wait_objects", "frame_interval", "present",\n    "draw_call", "shader_create", "shader_variant_mutex", "shader_variant",\n    "vk_shader_module", "vk_graphics_pipeline", "vk_compute_pipeline", "vk_queue_submit", "vk_fence_wait"};')
s=s.replace('void rt_stall_finish(enum StallKind kind, uint64_t begin, uint64_t value) {\n    uint64_t end = rt_stall_begin(), duration = end - begin;', 'static void record(enum StallKind kind, uint64_t begin, uint64_t end, uint64_t value, int force) {\n    if ((unsigned)kind >= STALL_KINDS || end < begin) return;\n    uint64_t duration = end - begin;')
s=s.replace('if (duration < threshold) return;', 'if (!force && duration < threshold) return;')
idx=s.index('\nvoid rt_stall_frame(void)')
s=s[:idx]+'''
void rt_stall_finish(enum StallKind kind, uint64_t begin, uint64_t value) {
    if (rt_stall_enabled) record(kind, begin, rt_stall_begin(), value, 0);
}
void rt_stall_frame_span(uint64_t begin, uint64_t end, uint64_t present_ns) {
    if (rt_stall_enabled && begin) record(STALL_FRAME_INTERVAL, begin, end, present_ns, 1);
}
void rt_stall_vulkan(int kind, uint64_t begin, uint64_t end, uint64_t value) {
    static const enum StallKind kinds[] = {STALL_VK_SHADER, STALL_VK_GRAPHICS_PIPELINE,
        STALL_VK_COMPUTE_PIPELINE, STALL_VK_SUBMIT, STALL_VK_FENCE};
    if (rt_stall_enabled && (unsigned)kind < sizeof(kinds)/sizeof(*kinds))
        record(kinds[kind], begin, end, value, 0);
}
'''+s[idx:];p.write_text(s)
p=Path('runtime/perf.c');s=p.read_text().replace('    rt_stall_frame();\n    uint64_t now', '    uint64_t now')
s=s.replace('if (!perf.previous) { perf.previous', 'if (!perf.previous) { rt_stall_frame(); perf.previous')
s=s.replace('    double interval = (now - perf.previous)', '    rt_stall_frame_span(perf.previous, now, now - present_begin);\n    rt_stall_frame();\n    double interval = (now - perf.previous)')
p.write_text(s)
p=Path('runtime/d3d9_shader.cpp');s=p.read_text().replace('#include "shader_vertex_normal.h"','#include "shader_vertex_normal.h"\n#include "stall_trace.h"').replace('std::lock_guard<std::mutex> guard(shader_lock);','StallGuard guard(shader_lock, STALL_SHADER_VARIANT_WAIT);')
s=s.replace('        std::vector<uint32_t> patched;','        StallScope variant_scope(STALL_SHADER_VARIANT);\n        std::vector<uint32_t> patched;');p.write_text(s)
p=Path('runtime/d3d9_vertex.cpp');s=p.read_text();s=s.replace('    HRESULT hr = device->DrawIndexedPrimitive(', '    StallScope draw_scope(STALL_DRAW);\n    HRESULT hr = device->DrawIndexedPrimitive(').replace('    HRESULT hr = device->DrawPrimitive(', '    StallScope draw_scope(STALL_DRAW);\n    HRESULT hr = device->DrawPrimitive(');p.write_text(s)
p=Path('runtime/d3d9_bridge.cpp');s=p.read_text()
for obj in ('d','s'):
 start='    HRESULT hr = '+obj+'->Present(';a=s.index(start);b=s.index('\n',a)
 s=s[:a]+'    HRESULT hr;\n    { StallScope scope(STALL_PRESENT);\n      hr = '+s[a+len('    HRESULT hr = '):b]+'\n    }'+s[b:]
p.write_text(s)
p=Path('tools/gen_d3d9_bridge.py');s=p.read_text().replace('o.append(\'#include "d3d9_bridge.h"\')','o.append(\'#include "d3d9_bridge.h"\')\n    o.append(\'#include "stall_trace.h"\')')
anchor='            void_ret = spec.startswith("V")'
s=s.replace(anchor,anchor) # Add at the function body, after self is available.
anchor='            if name.startswith("Draw") and not name.endswith("Patch"):'
s=s.replace(anchor,'''            if name in ("CreateVertexShader", "CreatePixelShader"):
                o.append("    StallScope scope(STALL_SHADER_CREATE);")
            if name in ("DrawPrimitiveUP", "DrawIndexedPrimitiveUP"):
                o.append("    StallScope scope(STALL_DRAW);")
'''+anchor)
p.write_text(s)
p=Path('gen/d3d9_bridge_gen.cpp');s=p.read_text().replace('#include "d3d9_bridge.h"','#include "d3d9_bridge.h"\n#include "stall_trace.h"',1)
for name,kind in [('DrawPrimitiveUP','STALL_DRAW'),('DrawIndexedPrimitiveUP','STALL_DRAW'),('CreateVertexShader','STALL_SHADER_CREATE'),('CreatePixelShader','STALL_SHADER_CREATE')]:
 anchor='static void B_IDirect3DDevice9_'+name+'(CPU *c) {\n'
 assert s.count(anchor)==1;s=s.replace(anchor,anchor+'    StallScope scope('+kind+');\n')
p.write_text(s)
p=Path('runtime/turnip_env.c');s=p.read_text();s='#include "stall_trace.h"\n#include "vulkan_trace.h"\n'+s
s=s.replace('    set_proc(proc);','''    set_proc(proc);
    void (*set_trace)(L4D2VkTraceCallback) = dlsym(proxy_loader, "l4d2_vulkan_set_trace_callback");
    if (set_trace) set_trace(rt_stall_enabled ? rt_stall_vulkan : NULL);''')
p.write_text(s)
