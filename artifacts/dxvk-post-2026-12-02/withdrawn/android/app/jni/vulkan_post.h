#pragma once

#include <vulkan/vulkan.h>
#include <android/log.h>
#include <stdlib.h>
#include <string.h>
#include <stdatomic.h>
#include <pthread.h>
#include <math.h>
#include "vulkan_post_shaders.h"

#define VPOST_LOG(fmt, ...) __android_log_print(ANDROID_LOG_INFO, "L4D2-VkPost", fmt, ##__VA_ARGS__)

enum {
    VPOST_OFF = 0,
    VPOST_SGSR1 = 1,
    VPOST_FSR1 = 2,
    VPOST_CAS = 3
};

typedef struct {
    float texSize[4];
    float outSize[4];
    float params[4]; /* x=gamma, y=brightness, z=vibrance, w=sharpness */
} VPostPushConstants;

static struct {
    _Atomic int mode;
    _Atomic int gamma_milli;      /* 2200 = 2.2 */
    _Atomic int brightness_milli; /* 1000 = 1.0 */
    _Atomic int vibrance_milli;   /* 0 = 0.0 */
    _Atomic int sharpness_milli;  /* 650 = 0.65 */
    _Atomic int src_w;
    _Atomic int src_h;
    _Atomic int vp_x0_milli;
    _Atomic int vp_y0_milli;
    _Atomic int vp_x1_milli;
    _Atomic int vp_y1_milli;
    _Atomic int upscaling_active;
    _Atomic int surf_w;
    _Atomic int surf_h;
} g_vpost_cfg = {
    .mode = VPOST_OFF,
    .gamma_milli = 2200,
    .brightness_milli = 1000,
    .vibrance_milli = 0,
    .sharpness_milli = 650,
    .src_w = 0,
    .src_h = 0,
    .vp_x0_milli = 0,
    .vp_y0_milli = 0,
    .vp_x1_milli = 1000,
    .vp_y1_milli = 1000,
    .upscaling_active = 0,
    .surf_w = 0,
    .surf_h = 0
};

static inline int vpost_scale_wanted(void) {
    int m = atomic_load_explicit(&g_vpost_cfg.mode, memory_order_relaxed);
    int sw = atomic_load_explicit(&g_vpost_cfg.src_w, memory_order_relaxed);
    int sh = atomic_load_explicit(&g_vpost_cfg.src_h, memory_order_relaxed);
    int dw = atomic_load_explicit(&g_vpost_cfg.surf_w, memory_order_relaxed);
    int dh = atomic_load_explicit(&g_vpost_cfg.surf_h, memory_order_relaxed);
    if (m == VPOST_SGSR1 || m == VPOST_FSR1 || m == VPOST_CAS) {
        if (sw > 0 && sh > 0 && dw > 0 && dh > 0 && (sw < dw || sh < dh)) return 1;
    }
    return 0;
}

static inline int vpost_needs_post_pass(void) {
    int m = atomic_load_explicit(&g_vpost_cfg.mode, memory_order_relaxed);
    int gm = atomic_load_explicit(&g_vpost_cfg.gamma_milli, memory_order_relaxed);
    int bm = atomic_load_explicit(&g_vpost_cfg.brightness_milli, memory_order_relaxed);
    int vm = atomic_load_explicit(&g_vpost_cfg.vibrance_milli, memory_order_relaxed);
    if (m != VPOST_OFF) return 1;
    if (gm != 2200 || bm != 1000 || vm != 0) return 1;
    return 0;
}

#define MAX_VDEV 16
#define MAX_VSW 16
#define MAX_SW_IMGS 16

typedef struct {
    VkDevice dev;
    VkPhysicalDevice phys;
    VkInstance inst;
    PFN_vkGetDeviceProcAddr real_gdpa;

    PFN_vkGetPhysicalDeviceMemoryProperties get_mem_props;
    PFN_vkGetPhysicalDeviceSurfaceCapabilitiesKHR get_surf_caps;
    PFN_vkCreateSwapchainKHR create_sw;
    PFN_vkDestroySwapchainKHR destroy_sw;
    PFN_vkGetSwapchainImagesKHR get_sw_imgs;
    PFN_vkAcquireNextImageKHR acquire_next;
    PFN_vkAcquireNextImage2KHR acquire_next2;
    PFN_vkQueuePresentKHR queue_present;
    PFN_vkDestroyDevice destroy_dev;

    PFN_vkCreateImage create_image;
    PFN_vkDestroyImage destroy_image;
    PFN_vkGetImageMemoryRequirements get_img_mem_req;
    PFN_vkAllocateMemory alloc_mem;
    PFN_vkFreeMemory free_mem;
    PFN_vkBindImageMemory bind_img_mem;
    PFN_vkCreateImageView create_view;
    PFN_vkDestroyImageView destroy_view;
    PFN_vkCreateRenderPass create_rp;
    PFN_vkDestroyRenderPass destroy_rp;
    PFN_vkCreateFramebuffer create_fb;
    PFN_vkDestroyFramebuffer destroy_fb;
    PFN_vkCreateShaderModule create_sm;
    PFN_vkDestroyShaderModule destroy_sm;
    PFN_vkCreateSampler create_sampler;
    PFN_vkDestroySampler destroy_sampler;
    PFN_vkCreateDescriptorSetLayout create_dsl;
    PFN_vkDestroyDescriptorSetLayout destroy_dsl;
    PFN_vkCreatePipelineLayout create_pl;
    PFN_vkDestroyPipelineLayout destroy_pl;
    PFN_vkCreateGraphicsPipelines create_pipes;
    PFN_vkDestroyPipeline destroy_pipe;
    PFN_vkCreateDescriptorPool create_dp;
    PFN_vkDestroyDescriptorPool destroy_dp;
    PFN_vkAllocateDescriptorSets alloc_ds;
    PFN_vkUpdateDescriptorSets update_ds;
    PFN_vkCreateCommandPool create_cp;
    PFN_vkDestroyCommandPool destroy_cp;
    PFN_vkAllocateCommandBuffers alloc_cb;
    PFN_vkBeginCommandBuffer begin_cb;
    PFN_vkEndCommandBuffer end_cb;
    PFN_vkCmdPipelineBarrier cmd_barrier;
    PFN_vkCmdBeginRenderPass cmd_begin_rp;
    PFN_vkCmdEndRenderPass cmd_end_rp;
    PFN_vkCmdBindPipeline cmd_bind_pipe;
    PFN_vkCmdBindDescriptorSets cmd_bind_ds;
    PFN_vkCmdPushConstants cmd_push;
    PFN_vkCmdSetViewport cmd_viewport;
    PFN_vkCmdSetScissor cmd_scissor;
    PFN_vkCmdDraw cmd_draw;
    PFN_vkQueueSubmit queue_submit;
    PFN_vkCreateSemaphore create_sem;
    PFN_vkDestroySemaphore destroy_sem;
    PFN_vkCreateFence create_fence;
    PFN_vkDestroyFence destroy_fence;
    PFN_vkWaitForFences wait_fences;
    PFN_vkResetFences reset_fences;
    PFN_vkDeviceWaitIdle dev_wait_idle;
    PFN_vkGetDeviceQueue get_queue;
} VPostDev;

typedef struct {
    VkSwapchainKHR sw;
    VPostDev *vdev;
    int has_post;
    int scaled_on_create;
    int post_on_create;
    VkResult submit_failure;
    uint32_t dx_w, dx_h;
    uint32_t real_w, real_h;
    VkFormat fmt;
    uint32_t count;

    VkImage real_imgs[MAX_SW_IMGS];
    VkImageView real_views[MAX_SW_IMGS];
    VkFramebuffer fbs[MAX_SW_IMGS];

    VkImage off_imgs[MAX_SW_IMGS];
    VkDeviceMemory off_mems[MAX_SW_IMGS];
    VkImageView off_views[MAX_SW_IMGS];
    VkDescriptorSet desc_sets[MAX_SW_IMGS];

    VkRenderPass rp;
    VkSampler sampler;
    VkDescriptorSetLayout dsl;
    VkPipelineLayout pl;
    VkPipeline pipes[4];
    VkDescriptorPool dp;
    VkCommandPool cp;
    VkCommandBuffer cbs[MAX_SW_IMGS];
    VkFence fences[MAX_SW_IMGS];
    VkSemaphore done_sems[MAX_SW_IMGS];
    uint32_t q_family;
} VPostSw;

static pthread_mutex_t g_vpost_mtx = PTHREAD_MUTEX_INITIALIZER;
static VPostDev g_vdevs[MAX_VDEV];
static VPostSw g_vsws[MAX_VSW];
static VkInstance g_vpost_inst = VK_NULL_HANDLE;
static PFN_vkGetPhysicalDeviceMemoryProperties g_inst_get_mem_props = NULL;
static PFN_vkGetPhysicalDeviceSurfaceCapabilitiesKHR g_inst_get_surf_caps = NULL;
static PFN_vkCreateDevice g_inst_create_dev = NULL;
static PFN_vkGetDeviceProcAddr g_inst_gdpa = NULL;

static VPostDev *vpost_find_dev(VkDevice d) {
    for (int i = 0; i < MAX_VDEV; i++) if (g_vdevs[i].dev == d) return &g_vdevs[i];
    return NULL;
}

static VPostSw *vpost_find_sw(VkSwapchainKHR s) {
    for (int i = 0; i < MAX_VSW; i++) if (g_vsws[i].sw == s) return &g_vsws[i];
    return NULL;
}

static uint32_t vpost_find_mem_type(VPostDev *vd, uint32_t bits, VkMemoryPropertyFlags props) {
    VkPhysicalDeviceMemoryProperties mp;
    memset(&mp, 0, sizeof(mp));
    vd->get_mem_props(vd->phys, &mp);
    for (uint32_t i = 0; i < mp.memoryTypeCount; i++) {
        if ((bits & (1u << i)) && (mp.memoryTypes[i].propertyFlags & props) == props) return i;
    }
    for (uint32_t i = 0; i < mp.memoryTypeCount; i++) {
        if (bits & (1u << i)) return i;
    }
    return 0;
}

static VkShaderModule vpost_make_shader(VPostDev *vd, const uint32_t *code, size_t bytes, VkResult *result) {
    VkShaderModuleCreateInfo ci = {
        .sType = VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO,
        .codeSize = bytes,
        .pCode = code
    };
    VkShaderModule sm = VK_NULL_HANDLE;
    *result = vd->create_sm(vd->dev, &ci, NULL, &sm);
    if (*result != VK_SUCCESS) return VK_NULL_HANDLE;
    return sm;
}

static void vpost_destroy_sw_res(VPostSw *e) {
    VPostDev *vd = e->vdev;
    if (!vd || !vd->dev) return;
    if (vd->dev_wait_idle) vd->dev_wait_idle(vd->dev);
    for (uint32_t i = 0; i < e->count && i < MAX_SW_IMGS; i++) {
        if (e->fences[i]) vd->destroy_fence(vd->dev, e->fences[i], NULL);
        if (e->done_sems[i]) vd->destroy_sem(vd->dev, e->done_sems[i], NULL);
        if (e->fbs[i]) vd->destroy_fb(vd->dev, e->fbs[i], NULL);
        if (e->real_views[i]) vd->destroy_view(vd->dev, e->real_views[i], NULL);
        if (e->off_views[i]) vd->destroy_view(vd->dev, e->off_views[i], NULL);
        if (e->off_imgs[i]) vd->destroy_image(vd->dev, e->off_imgs[i], NULL);
        if (e->off_mems[i]) vd->free_mem(vd->dev, e->off_mems[i], NULL);
    }
    if (e->cp) vd->destroy_cp(vd->dev, e->cp, NULL);
    if (e->dp) vd->destroy_dp(vd->dev, e->dp, NULL);
    for (int p = 0; p < 4; p++) if (e->pipes[p]) vd->destroy_pipe(vd->dev, e->pipes[p], NULL);
    if (e->pl) vd->destroy_pl(vd->dev, e->pl, NULL);
    if (e->dsl) vd->destroy_dsl(vd->dev, e->dsl, NULL);
    if (e->sampler) vd->destroy_sampler(vd->dev, e->sampler, NULL);
    if (e->rp) vd->destroy_rp(vd->dev, e->rp, NULL);
    memset(e, 0, sizeof(*e));
}

/* Compile only the selected filter; retain it for subsequent frames/mode switches.
 * Caller holds g_vpost_mtx. Shader/pipeline failure must not consume Present's
 * semaphores or reset its submission fence. */
static VkResult vpost_ensure_pipeline(VPostSw *e, int mode) {
    if (mode < VPOST_OFF || mode > VPOST_CAS) return VK_ERROR_INITIALIZATION_FAILED;
    if (e->pipes[mode]) return VK_SUCCESS;
    VPostDev *vd = e->vdev;
    VkResult shader_result;
    VkShaderModule vs = vpost_make_shader(vd, k_spv_quad_vert, sizeof(k_spv_quad_vert), &shader_result);
    const uint32_t *frag_codes[4] = {
        k_spv_post_basic_frag, k_spv_post_sgsr1_frag, k_spv_post_fsr1_frag, k_spv_post_cas_frag
    };
    const size_t frag_sizes[4] = {
        sizeof(k_spv_post_basic_frag), sizeof(k_spv_post_sgsr1_frag),
        sizeof(k_spv_post_fsr1_frag), sizeof(k_spv_post_cas_frag)
    };
    if (!vs) return shader_result;

    VkPipelineVertexInputStateCreateInfo vis = { .sType = VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO };
    VkPipelineInputAssemblyStateCreateInfo ias = {
        .sType = VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO,
        .topology = VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST
    };
    VkPipelineViewportStateCreateInfo vps = {
        .sType = VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO,
        .viewportCount = 1, .scissorCount = 1
    };
    VkPipelineRasterizationStateCreateInfo rs = {
        .sType = VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO,
        .polygonMode = VK_POLYGON_MODE_FILL,
        .cullMode = VK_CULL_MODE_NONE,
        .lineWidth = 1.0f
    };
    VkPipelineMultisampleStateCreateInfo ms = {
        .sType = VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO,
        .rasterizationSamples = VK_SAMPLE_COUNT_1_BIT
    };
    VkPipelineColorBlendAttachmentState cba = { .colorWriteMask = 0xFu };
    VkPipelineColorBlendStateCreateInfo cbs = {
        .sType = VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO,
        .attachmentCount = 1, .pAttachments = &cba
    };
    VkDynamicState dyns[2] = { VK_DYNAMIC_STATE_VIEWPORT, VK_DYNAMIC_STATE_SCISSOR };
    VkPipelineDynamicStateCreateInfo dsci = {
        .sType = VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO,
        .dynamicStateCount = 2, .pDynamicStates = dyns
    };

    {
        int p = mode;
        VkShaderModule fs = vpost_make_shader(vd, frag_codes[p], frag_sizes[p], &shader_result);
        if (!fs) { vd->destroy_sm(vd->dev, vs, NULL); return shader_result; }
        VkPipelineShaderStageCreateInfo stages[2] = {
            { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_VERTEX_BIT, .module = vs, .pName = "main" },
            { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_FRAGMENT_BIT, .module = fs, .pName = "main" }
        };
        VkGraphicsPipelineCreateInfo gpci = {
            .sType = VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO,
            .stageCount = 2, .pStages = stages,
            .pVertexInputState = &vis,
            .pInputAssemblyState = &ias,
            .pViewportState = &vps,
            .pRasterizationState = &rs,
            .pMultisampleState = &ms,
            .pColorBlendState = &cbs,
            .pDynamicState = &dsci,
            .layout = e->pl,
            .renderPass = e->rp,
            .subpass = 0
        };
        VkResult r = vd->create_pipes(vd->dev, VK_NULL_HANDLE, 1, &gpci, NULL, &e->pipes[p]);
        vd->destroy_sm(vd->dev, fs, NULL);
        if (r != VK_SUCCESS) {
            if (e->pipes[p]) { vd->destroy_pipe(vd->dev, e->pipes[p], NULL); e->pipes[p] = VK_NULL_HANDLE; }
            vd->destroy_sm(vd->dev, vs, NULL);
            return r;
        }
    }
    vd->destroy_sm(vd->dev, vs, NULL);

    return VK_SUCCESS;
}

static int vpost_init_sw_res(VPostSw *e) {
    VPostDev *vd = e->vdev;
    if (!vd || !vd->get_sw_imgs || !vd->create_image || !vd->create_pipes || !vd->create_rp) return 0;

    uint32_t cnt = 0;
    if (vd->get_sw_imgs(vd->dev, e->sw, &cnt, NULL) != VK_SUCCESS || cnt == 0 || cnt > MAX_SW_IMGS) return 0;
    e->count = cnt;
    if (vd->get_sw_imgs(vd->dev, e->sw, &cnt, e->real_imgs) != VK_SUCCESS) return 0;

    VkAttachmentDescription att = {
        .format = e->fmt,
        .samples = VK_SAMPLE_COUNT_1_BIT,
        .loadOp = VK_ATTACHMENT_LOAD_OP_CLEAR,
        .storeOp = VK_ATTACHMENT_STORE_OP_STORE,
        .stencilLoadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE,
        .stencilStoreOp = VK_ATTACHMENT_STORE_OP_DONT_CARE,
        .initialLayout = VK_IMAGE_LAYOUT_UNDEFINED,
        .finalLayout = VK_IMAGE_LAYOUT_PRESENT_SRC_KHR
    };
    VkAttachmentReference ref = { .attachment = 0, .layout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL };
    VkSubpassDescription sub = {
        .pipelineBindPoint = VK_PIPELINE_BIND_POINT_GRAPHICS,
        .colorAttachmentCount = 1,
        .pColorAttachments = &ref
    };
    VkSubpassDependency dep = {
        .srcSubpass = VK_SUBPASS_EXTERNAL,
        .dstSubpass = 0,
        .srcStageMask = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT,
        .dstStageMask = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT,
        .srcAccessMask = 0,
        .dstAccessMask = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT
    };
    VkRenderPassCreateInfo rpci = {
        .sType = VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO,
        .attachmentCount = 1, .pAttachments = &att,
        .subpassCount = 1, .pSubpasses = &sub,
        .dependencyCount = 1, .pDependencies = &dep
    };
    if (vd->create_rp(vd->dev, &rpci, NULL, &e->rp) != VK_SUCCESS) return 0;

    VkSamplerCreateInfo sci = {
        .sType = VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO,
        .magFilter = VK_FILTER_LINEAR,
        .minFilter = VK_FILTER_LINEAR,
        .mipmapMode = VK_SAMPLER_MIPMAP_MODE_NEAREST,
        .addressModeU = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
        .addressModeV = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
        .addressModeW = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
        .maxLod = 1.0f
    };
    if (vd->create_sampler(vd->dev, &sci, NULL, &e->sampler) != VK_SUCCESS) return 0;

    VkDescriptorSetLayoutBinding bind = {
        .binding = 0,
        .descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER,
        .descriptorCount = 1,
        .stageFlags = VK_SHADER_STAGE_FRAGMENT_BIT
    };
    VkDescriptorSetLayoutCreateInfo dslci = {
        .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO,
        .bindingCount = 1, .pBindings = &bind
    };
    if (vd->create_dsl(vd->dev, &dslci, NULL, &e->dsl) != VK_SUCCESS) return 0;

    VkPushConstantRange pcr = {
        .stageFlags = VK_SHADER_STAGE_FRAGMENT_BIT,
        .offset = 0,
        .size = sizeof(VPostPushConstants)
    };
    VkPipelineLayoutCreateInfo plci = {
        .sType = VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO,
        .setLayoutCount = 1, .pSetLayouts = &e->dsl,
        .pushConstantRangeCount = 1, .pPushConstantRanges = &pcr
    };
    if (vd->create_pl(vd->dev, &plci, NULL, &e->pl) != VK_SUCCESS) return 0;

    int mode = atomic_load_explicit(&g_vpost_cfg.mode, memory_order_relaxed);
    if (mode < VPOST_OFF || mode > VPOST_CAS) mode = VPOST_OFF;
    if (vpost_ensure_pipeline(e, mode) != VK_SUCCESS) return 0;

    VkDescriptorPoolSize psz = { .type = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, .descriptorCount = cnt };
    VkDescriptorPoolCreateInfo dpci = {
        .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO,
        .maxSets = cnt, .poolSizeCount = 1, .pPoolSizes = &psz
    };
    if (vd->create_dp(vd->dev, &dpci, NULL, &e->dp) != VK_SUCCESS) return 0;

    VkCommandPoolCreateInfo cpci = {
        .sType = VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO,
        .flags = VK_COMMAND_POOL_CREATE_RESET_COMMAND_BUFFER_BIT,
        .queueFamilyIndex = e->q_family
    };
    if (vd->create_cp(vd->dev, &cpci, NULL, &e->cp) != VK_SUCCESS) return 0;

    VkCommandBufferAllocateInfo cbai = {
        .sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO,
        .commandPool = e->cp, .level = VK_COMMAND_BUFFER_LEVEL_PRIMARY, .commandBufferCount = cnt
    };
    if (vd->alloc_cb(vd->dev, &cbai, e->cbs) != VK_SUCCESS) return 0;

    for (uint32_t i = 0; i < cnt; i++) {
        VkImageCreateInfo ici = {
            .sType = VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO,
            .imageType = VK_IMAGE_TYPE_2D,
            .format = e->fmt,
            .extent = { e->dx_w, e->dx_h, 1 },
            .mipLevels = 1, .arrayLayers = 1,
            .samples = VK_SAMPLE_COUNT_1_BIT,
            .tiling = VK_IMAGE_TILING_OPTIMAL,
            .usage = VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_SAMPLED_BIT |
                     VK_IMAGE_USAGE_TRANSFER_SRC_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT,
            .sharingMode = VK_SHARING_MODE_EXCLUSIVE,
            .initialLayout = VK_IMAGE_LAYOUT_UNDEFINED
        };
        if (vd->create_image(vd->dev, &ici, NULL, &e->off_imgs[i]) != VK_SUCCESS) return 0;
        VkMemoryRequirements mr;
        vd->get_img_mem_req(vd->dev, e->off_imgs[i], &mr);
        VkMemoryAllocateInfo mai = {
            .sType = VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO,
            .allocationSize = mr.size,
            .memoryTypeIndex = vpost_find_mem_type(vd, mr.memoryTypeBits, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT)
        };
        if (vd->alloc_mem(vd->dev, &mai, NULL, &e->off_mems[i]) != VK_SUCCESS) return 0;
        if (vd->bind_img_mem(vd->dev, e->off_imgs[i], e->off_mems[i], 0) != VK_SUCCESS) return 0;

        VkImageViewCreateInfo ivci = {
            .sType = VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO,
            .image = e->off_imgs[i],
            .viewType = VK_IMAGE_VIEW_TYPE_2D,
            .format = e->fmt,
            .subresourceRange = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 }
        };
        if (vd->create_view(vd->dev, &ivci, NULL, &e->off_views[i]) != VK_SUCCESS) return 0;

        ivci.image = e->real_imgs[i];
        if (vd->create_view(vd->dev, &ivci, NULL, &e->real_views[i]) != VK_SUCCESS) return 0;

        VkFramebufferCreateInfo fbci = {
            .sType = VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO,
            .renderPass = e->rp,
            .attachmentCount = 1, .pAttachments = &e->real_views[i],
            .width = e->real_w, .height = e->real_h, .layers = 1
        };
        if (vd->create_fb(vd->dev, &fbci, NULL, &e->fbs[i]) != VK_SUCCESS) return 0;

        VkDescriptorSetAllocateInfo dsai = {
            .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO,
            .descriptorPool = e->dp, .descriptorSetCount = 1, .pSetLayouts = &e->dsl
        };
        if (vd->alloc_ds(vd->dev, &dsai, &e->desc_sets[i]) != VK_SUCCESS) return 0;

        VkDescriptorImageInfo dii = {
            .sampler = e->sampler,
            .imageView = e->off_views[i],
            .imageLayout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL
        };
        VkWriteDescriptorSet wds = {
            .sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET,
            .dstSet = e->desc_sets[i], .dstBinding = 0,
            .descriptorCount = 1,
            .descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER,
            .pImageInfo = &dii
        };
        vd->update_ds(vd->dev, 1, &wds, 0, NULL);

        VkFenceCreateInfo fci = { .sType = VK_STRUCTURE_TYPE_FENCE_CREATE_INFO, .flags = VK_FENCE_CREATE_SIGNALED_BIT };
        if (vd->create_fence(vd->dev, &fci, NULL, &e->fences[i]) != VK_SUCCESS) return 0;
        VkSemaphoreCreateInfo smci = { .sType = VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO };
        if (vd->create_sem(vd->dev, &smci, NULL, &e->done_sems[i]) != VK_SUCCESS) return 0;
    }

    e->has_post = 1;
    VPOST_LOG("Swapchain post ready: dxvk=%ux%u -> real=%ux%u imgs=%u scaled=%d",
              e->dx_w, e->dx_h, e->real_w, e->real_h, e->count, e->scaled_on_create);
    return 1;
}
