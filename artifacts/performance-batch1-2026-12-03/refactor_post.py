from pathlib import Path
root=Path.cwd();h=root/'android/app/jni/vulkan_post.h'
s=h.read_text()
s=s.replace('if (abs(gm - 2200) > 15 || abs(bm - 1000) > 15 || abs(vm) > 15) return 1;', 'if (gm != 2200 || bm != 1000 || vm != 0) return 1;')
s=s.replace('PFN_vkAcquireNextImageKHR acquire_next;', 'PFN_vkAcquireNextImageKHR acquire_next;\n    PFN_vkAcquireNextImage2KHR acquire_next2;\n    PFN_vkGetDeviceQueue2 get_queue2;\n    uint32_t graphics_family;')
s=s.replace('int scaled_on_create;', 'int scaled_on_create;\n    int post_on_create;\n    VkResult error;')
s=s.replace('static VkInstance g_vpost_inst', '''typedef struct { VkQueue queue; VkDevice dev; uint32_t family; } VPostQueue;
static VPostQueue g_vqueues[128];
static PFN_vkGetPhysicalDeviceQueueFamilyProperties g_inst_get_queue_props;
static VkInstance g_vpost_inst''')
a=s.index('static VkShaderModule vpost_make_shader');b=s.index('static void vpost_destroy_sw_res',a)
s=s[:a]+'''static VkResult vpost_make_shader(VPostDev *vd, const uint32_t *code, size_t bytes, VkShaderModule *out) {
    VkShaderModuleCreateInfo ci = {
        .sType = VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO,
        .codeSize = bytes, .pCode = code
    };
    return vd->create_sm(vd->dev, &ci, NULL, out);
}

'''+s[b:]
a=s.index('    VkShaderModule vs =',s.index('static int vpost_init_sw_res'))
b=s.index('    VkDescriptorPoolSize psz',a)
block=s[a:b]
block=block.replace('    VkShaderModule vs = vpost_make_shader(vd, k_spv_quad_vert, sizeof(k_spv_quad_vert));', '''    VkShaderModule vs = VK_NULL_HANDLE;
    VkResult result = vpost_make_shader(vd, k_spv_quad_vert, sizeof(k_spv_quad_vert), &vs);
    if (result != VK_SUCCESS) return result;''')
block=block.replace('    if (!vs) return 0;\n','')
block=block.replace('    for (int p = 0; p < 4; p++) {','    {\n        int p = mode;')
block=block.replace('        VkShaderModule fs = vpost_make_shader(vd, frag_codes[p], frag_sizes[p]);\n        if (!fs) { vd->destroy_sm(vd->dev, vs, NULL); return 0; }', '''        VkShaderModule fs = VK_NULL_HANDLE;
        result = vpost_make_shader(vd, frag_codes[p], frag_sizes[p], &fs);
        if (result != VK_SUCCESS) { vd->destroy_sm(vd->dev, vs, NULL); return result; }''')
block=block.replace('        if (r != VK_SUCCESS) { vd->destroy_sm(vd->dev, vs, NULL); return 0; }', '''        if (r != VK_SUCCESS) {
            if (e->pipes[p]) vd->destroy_pipe(vd->dev, e->pipes[p], NULL);
            e->pipes[p] = VK_NULL_HANDLE;
            vd->destroy_sm(vd->dev, vs, NULL);
            return r;
        }''')
helper='''static VkResult vpost_ensure_pipeline(VPostSw *e, int mode) {
    if (e->pipes[mode]) return VK_SUCCESS;
    VPostDev *vd = e->vdev;
'''+block+'''    return VK_SUCCESS;
}

'''
s=s[:a]+'    VPOST_TRY(vpost_ensure_pipeline(e, mode));\n\n'+s[b:]
a=s.index('static int vpost_init_sw_res')
s=s[:a]+helper+'''#define VPOST_TRY(call) do { VkResult vr = (call); if (vr != VK_SUCCESS) return vr; } while (0)
'''+s[a:]
s=s.replace('static int vpost_init_sw_res(VPostSw *e)', 'static VkResult vpost_init_sw_res(VPostSw *e, int mode)')
a=s.index('static VkResult vpost_init_sw_res');before=s[:a];init=s[a:]
init=init.replace('if (!vd || !vd->get_sw_imgs || !vd->create_image || !vd->create_pipes || !vd->create_rp) return 0;', 'if (!vd || !vd->get_sw_imgs || !vd->create_image || !vd->create_pipes || !vd->create_rp || vd->graphics_family == UINT32_MAX) return VK_ERROR_FEATURE_NOT_PRESENT;')
init=init.replace('if (vd->get_sw_imgs(vd->dev, e->sw, &cnt, NULL) != VK_SUCCESS || cnt == 0 || cnt > MAX_SW_IMGS) return 0;', 'VPOST_TRY(vd->get_sw_imgs(vd->dev, e->sw, &cnt, NULL));\n    if (cnt == 0 || cnt > MAX_SW_IMGS) return VK_ERROR_TOO_MANY_OBJECTS;')
import re
init=re.sub(r'if \((vd->[^\n]+) != VK_SUCCESS\) return 0;',r'VPOST_TRY(\1);',init)
init=init.replace('    return 1;\n}', '    return VK_SUCCESS;\n}\n#undef VPOST_TRY')
s=before+init
h.write_text(s)
p=root/'runtime/turnip_env.c';s=p.read_text();assert '(VkDriverId)25' in s;s=s.replace('(VkDriverId)25 /* VK_DRIVER_ID_MESA_PANVK */','VK_DRIVER_ID_MESA_PANVK');p.write_text(s)
