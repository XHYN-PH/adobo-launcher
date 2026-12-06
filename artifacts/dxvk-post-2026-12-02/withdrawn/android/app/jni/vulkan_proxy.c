/* Shared SDL3/DXVK entry point into the same AdrenoTools Vulkan loader.
 * Intercepts swapchain presentation to run spatial upscaling (SGSR 1.0, FSR 1.0,
 * FidelityFX CAS) and real-time Gamma / Brightness / Digital Vibrance grading. */
#include "vulkan_post.h"
#include <stdlib.h>

static _Atomic(PFN_vkGetInstanceProcAddr) get_proc;

__attribute__((constructor))
static void vpost_env_init(void) {
    const char *m = getenv("L4D2_POST_UPSCALER");
    const char *g = getenv("L4D2_POST_GAMMA");
    const char *b = getenv("L4D2_POST_BRIGHTNESS");
    const char *v = getenv("L4D2_POST_VIBRANCE");
    const char *s = getenv("L4D2_POST_SHARPNESS");
    if (m && m[0]) atomic_store(&g_vpost_cfg.mode, atoi(m));
    if (g && g[0]) atomic_store(&g_vpost_cfg.gamma_milli, (int)(atof(g) * 1000.0f));
    if (b && b[0]) atomic_store(&g_vpost_cfg.brightness_milli, (int)(atof(b) * 1000.0f));
    if (v && v[0]) atomic_store(&g_vpost_cfg.vibrance_milli, (int)(atof(v) * 1000.0f));
    if (s && s[0]) atomic_store(&g_vpost_cfg.sharpness_milli, (int)(atof(s) * 1000.0f));
}

__attribute__((visibility("default")))
void l4d2_post_set_params(int upscaler_mode, float gamma, float brightness, float vibrance, float sharpness) {
    if (upscaler_mode < 0 || upscaler_mode > 3) upscaler_mode = 0;
    atomic_store_explicit(&g_vpost_cfg.mode, upscaler_mode, memory_order_relaxed);
    atomic_store_explicit(&g_vpost_cfg.gamma_milli, (int)(gamma * 1000.0f), memory_order_relaxed);
    atomic_store_explicit(&g_vpost_cfg.brightness_milli, (int)(brightness * 1000.0f), memory_order_relaxed);
    atomic_store_explicit(&g_vpost_cfg.vibrance_milli, (int)(vibrance * 1000.0f), memory_order_relaxed);
    atomic_store_explicit(&g_vpost_cfg.sharpness_milli, (int)(sharpness * 1000.0f), memory_order_relaxed);
}

__attribute__((visibility("default")))
void l4d2_post_set_source_size(int w, int h) {
    atomic_store_explicit(&g_vpost_cfg.src_w, w, memory_order_relaxed);
    atomic_store_explicit(&g_vpost_cfg.src_h, h, memory_order_relaxed);
}

__attribute__((visibility("default")))
void l4d2_post_set_viewport(float x0, float y0, float x1, float y1) {
    atomic_store_explicit(&g_vpost_cfg.vp_x0_milli, (int)(x0 * 1000.0f), memory_order_relaxed);
    atomic_store_explicit(&g_vpost_cfg.vp_y0_milli, (int)(y0 * 1000.0f), memory_order_relaxed);
    atomic_store_explicit(&g_vpost_cfg.vp_x1_milli, (int)(x1 * 1000.0f), memory_order_relaxed);
    atomic_store_explicit(&g_vpost_cfg.vp_y1_milli, (int)(y1 * 1000.0f), memory_order_relaxed);
}

__attribute__((visibility("default")))
int l4d2_post_is_upscaling(void) {
    return atomic_load_explicit(&g_vpost_cfg.upscaling_active, memory_order_relaxed);
}

__attribute__((visibility("default")))
void l4d2_vulkan_set_proc(PFN_vkGetInstanceProcAddr proc) {
    atomic_store_explicit(&get_proc, proc, memory_order_release);
}

static VKAPI_ATTR VkResult VKAPI_CALL wrap_GetPhysicalDeviceSurfaceCapabilitiesKHR(
    VkPhysicalDevice phys, VkSurfaceKHR surface, VkSurfaceCapabilitiesKHR *pCaps)
{
    VkResult r = g_inst_get_surf_caps(phys, surface, pCaps);
    if (r == VK_SUCCESS && pCaps && pCaps->currentExtent.width > 0 && pCaps->currentExtent.width != 0xFFFFFFFFu) {
        atomic_store_explicit(&g_vpost_cfg.surf_w, (int)pCaps->currentExtent.width, memory_order_relaxed);
        atomic_store_explicit(&g_vpost_cfg.surf_h, (int)pCaps->currentExtent.height, memory_order_relaxed);
        if (vpost_scale_wanted()) {
            uint32_t sw = (uint32_t)atomic_load_explicit(&g_vpost_cfg.src_w, memory_order_relaxed);
            uint32_t sh = (uint32_t)atomic_load_explicit(&g_vpost_cfg.src_h, memory_order_relaxed);
            if (sw >= pCaps->minImageExtent.width && sh >= pCaps->minImageExtent.height) {
                pCaps->currentExtent.width = sw;
                pCaps->currentExtent.height = sh;
                pCaps->minImageExtent.width = sw;
                pCaps->minImageExtent.height = sh;
                pCaps->maxImageExtent.width = sw;
                pCaps->maxImageExtent.height = sh;
            }
        }
    }
    return r;
}

static VKAPI_ATTR VkResult VKAPI_CALL wrap_CreateSwapchainKHR(
    VkDevice device, const VkSwapchainCreateInfoKHR *pCI, const VkAllocationCallbacks *pAlloc, VkSwapchainKHR *pSw)
{
    pthread_mutex_lock(&g_vpost_mtx);
    VPostDev *vd = vpost_find_dev(device);
    if (!vd || !vd->create_sw) {
        pthread_mutex_unlock(&g_vpost_mtx);
        return VK_ERROR_INITIALIZATION_FAILED;
    }

    VkSwapchainCreateInfoKHR real_ci = *pCI;
    if (real_ci.oldSwapchain) {
        VPostSw *old_e = vpost_find_sw(real_ci.oldSwapchain);
        if (old_e) real_ci.oldSwapchain = old_e->sw;
    }

    VkSurfaceCapabilitiesKHR real_caps;
    memset(&real_caps, 0, sizeof(real_caps));
    if (vd->get_surf_caps && vd->get_surf_caps(vd->phys, pCI->surface, &real_caps) == VK_SUCCESS) {
        if (real_caps.currentExtent.width > 0 && real_caps.currentExtent.width != 0xFFFFFFFFu) {
            real_ci.imageExtent = real_caps.currentExtent;
        }
        if (real_caps.supportedUsageFlags & VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT) {
            real_ci.imageUsage |= VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT;
        }
        if (real_caps.supportedUsageFlags & VK_IMAGE_USAGE_TRANSFER_DST_BIT) {
            real_ci.imageUsage |= VK_IMAGE_USAGE_TRANSFER_DST_BIT;
        }
    }

    VkResult r = vd->create_sw(device, &real_ci, pAlloc, pSw);
    if (r == VK_SUCCESS && pSw && *pSw) {
        VPostSw *slot = NULL;
        for (int i = 0; i < MAX_VSW; i++) {
            if (!g_vsws[i].sw) { slot = &g_vsws[i]; break; }
        }
        if (slot) {
            memset(slot, 0, sizeof(*slot));
            slot->sw = *pSw;
            slot->vdev = vd;
            slot->dx_w = pCI->imageExtent.width;
            slot->dx_h = pCI->imageExtent.height;
            slot->real_w = real_ci.imageExtent.width;
            slot->real_h = real_ci.imageExtent.height;
            slot->fmt = real_ci.imageFormat;
            slot->scaled_on_create = vpost_scale_wanted();
            slot->post_on_create = vpost_needs_post_pass() ||
                slot->dx_w != slot->real_w || slot->dx_h != slot->real_h;
            slot->q_family = 0;
            if (slot->post_on_create && !vpost_init_sw_res(slot)) {
                /* Preserve identity and requested routing when initialization
                 * fails, so acquire does not enter an endless rebuild loop. */
                VPostSw description = *slot;
                vpost_destroy_sw_res(slot);
                slot->sw = description.sw;
                slot->vdev = description.vdev;
                slot->dx_w = description.dx_w;
                slot->dx_h = description.dx_h;
                slot->real_w = description.real_w;
                slot->real_h = description.real_h;
                slot->fmt = description.fmt;
                slot->scaled_on_create = description.scaled_on_create;
                slot->post_on_create = description.post_on_create;
                VPOST_LOG("Swapchain post unavailable; using existing presentation fallback");
            } else if (!slot->post_on_create) {
                VPOST_LOG("Swapchain post bypass: %ux%u (neutral settings)", slot->dx_w, slot->dx_h);
            }
            atomic_store_explicit(&g_vpost_cfg.upscaling_active,
                (slot->has_post && (slot->dx_w != slot->real_w || slot->dx_h != slot->real_h)) ? 1 : 0,
                memory_order_relaxed);
        }
    }
    pthread_mutex_unlock(&g_vpost_mtx);
    return r;
}

static VKAPI_ATTR void VKAPI_CALL wrap_DestroySwapchainKHR(
    VkDevice device, VkSwapchainKHR swapchain, const VkAllocationCallbacks *pAlloc)
{
    pthread_mutex_lock(&g_vpost_mtx);
    VPostDev *vd = vpost_find_dev(device);
    VPostSw *e = vpost_find_sw(swapchain);
    PFN_vkDestroySwapchainKHR destroy_fn = vd ? vd->destroy_sw : NULL;
    if (e) {
        if (e->has_post) vpost_destroy_sw_res(e);
        else memset(e, 0, sizeof(*e));
        atomic_store_explicit(&g_vpost_cfg.upscaling_active, 0, memory_order_relaxed);
    }
    pthread_mutex_unlock(&g_vpost_mtx);
    if (destroy_fn) destroy_fn(device, swapchain, pAlloc);
}

static VKAPI_ATTR VkResult VKAPI_CALL wrap_GetSwapchainImagesKHR(
    VkDevice device, VkSwapchainKHR swapchain, uint32_t *pCount, VkImage *pImages)
{
    pthread_mutex_lock(&g_vpost_mtx);
    VPostDev *vd = vpost_find_dev(device);
    VPostSw *e = vpost_find_sw(swapchain);
    if (e && e->has_post) {
        if (!pImages) {
            *pCount = e->count;
            pthread_mutex_unlock(&g_vpost_mtx);
            return VK_SUCCESS;
        }
        uint32_t copy_n = *pCount < e->count ? *pCount : e->count;
        for (uint32_t i = 0; i < copy_n; i++) pImages[i] = e->off_imgs[i];
        *pCount = copy_n;
        VkResult res = (copy_n < e->count) ? VK_INCOMPLETE : VK_SUCCESS;
        pthread_mutex_unlock(&g_vpost_mtx);
        return res;
    }
    PFN_vkGetSwapchainImagesKHR fn = vd ? vd->get_sw_imgs : NULL;
    pthread_mutex_unlock(&g_vpost_mtx);
    return fn ? fn(device, swapchain, pCount, pImages) : VK_ERROR_INITIALIZATION_FAILED;
}

/* Routing/extent changes are handled before acquiring an image. Returning an
 * error from Present without queueing its waits would leave binary semaphores
 * unconsumed. Already-acquired images always finish their existing route. */
static int vpost_recreate_before_acquire(const VPostSw *e) {
    int needs_post = vpost_needs_post_pass() || e->dx_w != e->real_w || e->dx_h != e->real_h;
    return needs_post != e->post_on_create || vpost_scale_wanted() != e->scaled_on_create;
}

static VKAPI_ATTR VkResult VKAPI_CALL wrap_AcquireNextImageKHR(
    VkDevice device, VkSwapchainKHR swapchain, uint64_t timeout,
    VkSemaphore semaphore, VkFence fence, uint32_t *index) {
    pthread_mutex_lock(&g_vpost_mtx);
    VPostDev *vd = vpost_find_dev(device);
    VPostSw *e = vpost_find_sw(swapchain);
    PFN_vkAcquireNextImageKHR acquire = vd ? vd->acquire_next : NULL;
    int recreate = e && vpost_recreate_before_acquire(e);
    pthread_mutex_unlock(&g_vpost_mtx);
    if (recreate) return VK_ERROR_OUT_OF_DATE_KHR;
    return acquire ? acquire(device, swapchain, timeout, semaphore, fence, index)
                   : VK_ERROR_INITIALIZATION_FAILED;
}

static VKAPI_ATTR VkResult VKAPI_CALL wrap_AcquireNextImage2KHR(
    VkDevice device, const VkAcquireNextImageInfoKHR *info, uint32_t *index) {
    pthread_mutex_lock(&g_vpost_mtx);
    VPostDev *vd = vpost_find_dev(device);
    VPostSw *e = info ? vpost_find_sw(info->swapchain) : NULL;
    PFN_vkAcquireNextImage2KHR acquire = vd ? vd->acquire_next2 : NULL;
    int recreate = e && vpost_recreate_before_acquire(e);
    pthread_mutex_unlock(&g_vpost_mtx);
    if (recreate) return VK_ERROR_OUT_OF_DATE_KHR;
    return acquire ? acquire(device, info, index) : VK_ERROR_INITIALIZATION_FAILED;
}

static VKAPI_ATTR VkResult VKAPI_CALL wrap_QueuePresentKHR(VkQueue queue, const VkPresentInfoKHR *pPresent) {
    if (!pPresent || pPresent->swapchainCount == 0) return VK_SUCCESS;
    pthread_mutex_lock(&g_vpost_mtx);
    VPostSw *e = vpost_find_sw(pPresent->pSwapchains[0]);
    if (!e || !e->vdev || !e->vdev->queue_present) {
        pthread_mutex_unlock(&g_vpost_mtx);
        return VK_ERROR_DEVICE_LOST;
    }
    VPostDev *vd = e->vdev;
    PFN_vkQueuePresentKHR real_pres = vd->queue_present;

    if (!e->has_post) {
        pthread_mutex_unlock(&g_vpost_mtx);
        return real_pres(queue, pPresent);
    }
    if (e->submit_failure != VK_SUCCESS) {
        VkResult failed = e->submit_failure;
        pthread_mutex_unlock(&g_vpost_mtx);
        return failed;
    }

    int mode = atomic_load_explicit(&g_vpost_cfg.mode, memory_order_relaxed);
    if (mode < VPOST_OFF || mode > VPOST_CAS) mode = VPOST_OFF;
    VkResult ready = vpost_ensure_pipeline(e, mode);
    if (ready != VK_SUCCESS) {
        pthread_mutex_unlock(&g_vpost_mtx);
        return ready;
    }

    uint32_t idx = pPresent->pImageIndices[0];
    if (idx >= e->count) {
        pthread_mutex_unlock(&g_vpost_mtx);
        return real_pres(queue, pPresent);
    }

    VkResult wait = vd->wait_fences(vd->dev, 1, &e->fences[idx], VK_TRUE, UINT64_MAX);
    if (wait != VK_SUCCESS) { pthread_mutex_unlock(&g_vpost_mtx); return wait; }

    VkCommandBuffer cb = e->cbs[idx];
    VkCommandBufferBeginInfo cbbi = {
        .sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO,
        .flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT
    };
    VkResult begin = vd->begin_cb(cb, &cbbi);
    if (begin != VK_SUCCESS) { pthread_mutex_unlock(&g_vpost_mtx); return begin; }

    /* Offscreen swapchain image written by DXVK enters in PRESENT_SRC_KHR */
    VkImageMemoryBarrier b_in = {
        .sType = VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER,
        .srcAccessMask = VK_ACCESS_MEMORY_READ_BIT | VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT | VK_ACCESS_TRANSFER_WRITE_BIT,
        .dstAccessMask = VK_ACCESS_SHADER_READ_BIT,
        .oldLayout = VK_IMAGE_LAYOUT_PRESENT_SRC_KHR,
        .newLayout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL,
        .srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .image = e->off_imgs[idx],
        .subresourceRange = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 }
    };
    vd->cmd_barrier(cb, VK_PIPELINE_STAGE_ALL_COMMANDS_BIT, VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT,
                    0, 0, NULL, 0, NULL, 1, &b_in);

    VkClearValue clr = { .color = { .float32 = {0.0f, 0.0f, 0.0f, 1.0f} } };
    VkRenderPassBeginInfo rpbi = {
        .sType = VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO,
        .renderPass = e->rp,
        .framebuffer = e->fbs[idx],
        .renderArea = { {0, 0}, { e->real_w, e->real_h } },
        .clearValueCount = 1,
        .pClearValues = &clr
    };
    vd->cmd_begin_rp(cb, &rpbi, VK_SUBPASS_CONTENTS_INLINE);

    float x0 = atomic_load_explicit(&g_vpost_cfg.vp_x0_milli, memory_order_relaxed) / 1000.0f;
    float y0 = atomic_load_explicit(&g_vpost_cfg.vp_y0_milli, memory_order_relaxed) / 1000.0f;
    float x1 = atomic_load_explicit(&g_vpost_cfg.vp_x1_milli, memory_order_relaxed) / 1000.0f;
    float y1 = atomic_load_explicit(&g_vpost_cfg.vp_y1_milli, memory_order_relaxed) / 1000.0f;
    if (!e->scaled_on_create || x1 <= x0 || y1 <= y0) {
        x0 = 0.0f; y0 = 0.0f; x1 = 1.0f; y1 = 1.0f;
    }
    VkViewport vp = {
        .x = x0 * (float)e->real_w,
        .y = y0 * (float)e->real_h,
        .width = (x1 - x0) * (float)e->real_w,
        .height = (y1 - y0) * (float)e->real_h,
        .minDepth = 0.0f,
        .maxDepth = 1.0f
    };
    VkRect2D sc = { {0, 0}, { e->real_w, e->real_h } };
    vd->cmd_viewport(cb, 0, 1, &vp);
    vd->cmd_scissor(cb, 0, 1, &sc);

    vd->cmd_bind_pipe(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, e->pipes[mode]);
    vd->cmd_bind_ds(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, e->pl, 0, 1, &e->desc_sets[idx], 0, NULL);

    VPostPushConstants pc = {
        .texSize = { (float)e->dx_w, (float)e->dx_h, 1.0f / (float)e->dx_w, 1.0f / (float)e->dx_h },
        .outSize = { vp.width, vp.height, 1.0f / vp.width, 1.0f / vp.height },
        .params = {
            atomic_load_explicit(&g_vpost_cfg.gamma_milli, memory_order_relaxed) / 1000.0f,
            atomic_load_explicit(&g_vpost_cfg.brightness_milli, memory_order_relaxed) / 1000.0f,
            atomic_load_explicit(&g_vpost_cfg.vibrance_milli, memory_order_relaxed) / 1000.0f,
            atomic_load_explicit(&g_vpost_cfg.sharpness_milli, memory_order_relaxed) / 1000.0f
        }
    };
    vd->cmd_push(cb, e->pl, VK_SHADER_STAGE_FRAGMENT_BIT, 0, sizeof(pc), &pc);
    vd->cmd_draw(cb, 3, 1, 0, 0);
    vd->cmd_end_rp(cb);

    VkImageMemoryBarrier b_out = {
        .sType = VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER,
        .srcAccessMask = VK_ACCESS_SHADER_READ_BIT,
        .dstAccessMask = VK_ACCESS_MEMORY_READ_BIT,
        .oldLayout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL,
        .newLayout = VK_IMAGE_LAYOUT_PRESENT_SRC_KHR,
        .srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .image = e->off_imgs[idx],
        .subresourceRange = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 }
    };
    vd->cmd_barrier(cb, VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT, VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT,
                    0, 0, NULL, 0, NULL, 1, &b_out);
    VkResult end = vd->end_cb(cb);
    if (end != VK_SUCCESS) { pthread_mutex_unlock(&g_vpost_mtx); return end; }

    VkPipelineStageFlags stack_stages[8];
    uint32_t wcnt = pPresent->waitSemaphoreCount;
    VkPipelineStageFlags *wait_stages = wcnt <= 8 ? stack_stages : malloc((size_t)wcnt * sizeof(*wait_stages));
    if (!wait_stages) { pthread_mutex_unlock(&g_vpost_mtx); return VK_ERROR_OUT_OF_HOST_MEMORY; }
    for (uint32_t i = 0; i < wcnt; i++) wait_stages[i] = VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT | VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT;
    VkSubmitInfo si = {
        .sType = VK_STRUCTURE_TYPE_SUBMIT_INFO,
        .waitSemaphoreCount = wcnt,
        .pWaitSemaphores = pPresent->pWaitSemaphores,
        .pWaitDstStageMask = wait_stages,
        .commandBufferCount = 1,
        .pCommandBuffers = &cb,
        .signalSemaphoreCount = 1,
        .pSignalSemaphores = &e->done_sems[idx]
    };
    VkResult reset = vd->reset_fences(vd->dev, 1, &e->fences[idx]);
    if (reset != VK_SUCCESS) {
        if (wait_stages != stack_stages) free(wait_stages);
        pthread_mutex_unlock(&g_vpost_mtx); return reset;
    }
    VkResult sr = vd->queue_submit(queue, 1, &si, e->fences[idx]);
    if (wait_stages != stack_stages) free(wait_stages);
    /* A rejected submit cannot signal the reset fence. Do not block forever
     * waiting for it on a later frame; propagate the failure until recreation. */
    if (sr != VK_SUCCESS) e->submit_failure = sr;
    VkSemaphore done_s = e->done_sems[idx];
    pthread_mutex_unlock(&g_vpost_mtx);
    if (sr != VK_SUCCESS) return sr;

    VkPresentInfoKHR mod_pres = *pPresent;
    mod_pres.waitSemaphoreCount = 1;
    mod_pres.pWaitSemaphores = &done_s;
    return real_pres(queue, &mod_pres);
}

static VKAPI_ATTR void VKAPI_CALL wrap_DestroyDevice(VkDevice device, const VkAllocationCallbacks *pAlloc) {
    pthread_mutex_lock(&g_vpost_mtx);
    VPostDev *vd = vpost_find_dev(device);
    PFN_vkDestroyDevice fn = vd ? vd->destroy_dev : NULL;
    for (int i = 0; i < MAX_VSW; i++) {
        if (g_vsws[i].vdev == vd) {
            if (g_vsws[i].has_post) vpost_destroy_sw_res(&g_vsws[i]);
            else memset(&g_vsws[i], 0, sizeof(g_vsws[i]));
        }
    }
    if (vd) memset(vd, 0, sizeof(*vd));
    pthread_mutex_unlock(&g_vpost_mtx);
    if (fn) fn(device, pAlloc);
}

static VKAPI_ATTR PFN_vkVoidFunction VKAPI_CALL wrap_GetDeviceProcAddr(VkDevice device, const char *name) {
    pthread_mutex_lock(&g_vpost_mtx);
    VPostDev *vd = vpost_find_dev(device);
    PFN_vkGetDeviceProcAddr gdpa = vd ? vd->real_gdpa : g_inst_gdpa;
    pthread_mutex_unlock(&g_vpost_mtx);
    if (!gdpa) return NULL;
    if (name) {
        if (!strcmp(name, "vkGetDeviceProcAddr")) return (PFN_vkVoidFunction)wrap_GetDeviceProcAddr;
        if (!strcmp(name, "vkCreateSwapchainKHR")) return (PFN_vkVoidFunction)wrap_CreateSwapchainKHR;
        if (!strcmp(name, "vkDestroySwapchainKHR")) return (PFN_vkVoidFunction)wrap_DestroySwapchainKHR;
        if (!strcmp(name, "vkGetSwapchainImagesKHR")) return (PFN_vkVoidFunction)wrap_GetSwapchainImagesKHR;
        if (!strcmp(name, "vkAcquireNextImageKHR")) return (PFN_vkVoidFunction)wrap_AcquireNextImageKHR;
        if (!strcmp(name, "vkAcquireNextImage2KHR") && gdpa(device, name)) return (PFN_vkVoidFunction)wrap_AcquireNextImage2KHR;
        if (!strcmp(name, "vkQueuePresentKHR")) return (PFN_vkVoidFunction)wrap_QueuePresentKHR;
        if (!strcmp(name, "vkDestroyDevice")) return (PFN_vkVoidFunction)wrap_DestroyDevice;
    }
    return gdpa(device, name);
}

static VKAPI_ATTR VkResult VKAPI_CALL wrap_CreateDevice(
    VkPhysicalDevice phys, const VkDeviceCreateInfo *pCI, const VkAllocationCallbacks *pAlloc, VkDevice *pDev)
{
    VkResult r = g_inst_create_dev(phys, pCI, pAlloc, pDev);
    if (r == VK_SUCCESS && pDev && *pDev && g_inst_gdpa) {
        pthread_mutex_lock(&g_vpost_mtx);
        VPostDev *vd = NULL;
        for (int i = 0; i < MAX_VDEV; i++) { if (!g_vdevs[i].dev) { vd = &g_vdevs[i]; break; } }
        if (vd) {
            memset(vd, 0, sizeof(*vd));
            vd->dev = *pDev;
            vd->phys = phys;
            vd->inst = g_vpost_inst;
            vd->real_gdpa = g_inst_gdpa;
            vd->get_mem_props = g_inst_get_mem_props;
            vd->get_surf_caps = g_inst_get_surf_caps;
            #define RES(field, sym) vd->field = (PFN_##sym)vd->real_gdpa(*pDev, #sym)
            RES(create_sw, vkCreateSwapchainKHR);
            RES(destroy_sw, vkDestroySwapchainKHR);
            RES(get_sw_imgs, vkGetSwapchainImagesKHR);
            RES(acquire_next, vkAcquireNextImageKHR);
            RES(acquire_next2, vkAcquireNextImage2KHR);
            RES(queue_present, vkQueuePresentKHR);
            RES(destroy_dev, vkDestroyDevice);
            RES(create_image, vkCreateImage);
            RES(destroy_image, vkDestroyImage);
            RES(get_img_mem_req, vkGetImageMemoryRequirements);
            RES(alloc_mem, vkAllocateMemory);
            RES(free_mem, vkFreeMemory);
            RES(bind_img_mem, vkBindImageMemory);
            RES(create_view, vkCreateImageView);
            RES(destroy_view, vkDestroyImageView);
            RES(create_rp, vkCreateRenderPass);
            RES(destroy_rp, vkDestroyRenderPass);
            RES(create_fb, vkCreateFramebuffer);
            RES(destroy_fb, vkDestroyFramebuffer);
            RES(create_sm, vkCreateShaderModule);
            RES(destroy_sm, vkDestroyShaderModule);
            RES(create_sampler, vkCreateSampler);
            RES(destroy_sampler, vkDestroySampler);
            RES(create_dsl, vkCreateDescriptorSetLayout);
            RES(destroy_dsl, vkDestroyDescriptorSetLayout);
            RES(create_pl, vkCreatePipelineLayout);
            RES(destroy_pl, vkDestroyPipelineLayout);
            RES(create_pipes, vkCreateGraphicsPipelines);
            RES(destroy_pipe, vkDestroyPipeline);
            RES(create_dp, vkCreateDescriptorPool);
            RES(destroy_dp, vkDestroyDescriptorPool);
            RES(alloc_ds, vkAllocateDescriptorSets);
            RES(update_ds, vkUpdateDescriptorSets);
            RES(create_cp, vkCreateCommandPool);
            RES(destroy_cp, vkDestroyCommandPool);
            RES(alloc_cb, vkAllocateCommandBuffers);
            RES(begin_cb, vkBeginCommandBuffer);
            RES(end_cb, vkEndCommandBuffer);
            RES(cmd_barrier, vkCmdPipelineBarrier);
            RES(cmd_begin_rp, vkCmdBeginRenderPass);
            RES(cmd_end_rp, vkCmdEndRenderPass);
            RES(cmd_bind_pipe, vkCmdBindPipeline);
            RES(cmd_bind_ds, vkCmdBindDescriptorSets);
            RES(cmd_push, vkCmdPushConstants);
            RES(cmd_viewport, vkCmdSetViewport);
            RES(cmd_scissor, vkCmdSetScissor);
            RES(cmd_draw, vkCmdDraw);
            RES(queue_submit, vkQueueSubmit);
            RES(create_sem, vkCreateSemaphore);
            RES(destroy_sem, vkDestroySemaphore);
            RES(create_fence, vkCreateFence);
            RES(destroy_fence, vkDestroyFence);
            RES(wait_fences, vkWaitForFences);
            RES(reset_fences, vkResetFences);
            RES(dev_wait_idle, vkDeviceWaitIdle);
            RES(get_queue, vkGetDeviceQueue);
            #undef RES
        }
        pthread_mutex_unlock(&g_vpost_mtx);
    }
    return r;
}

VKAPI_ATTR __attribute__((visibility("default"))) PFN_vkVoidFunction VKAPI_CALL
vkGetInstanceProcAddr(VkInstance instance, const char *name) {
    PFN_vkGetInstanceProcAddr proc = atomic_load_explicit(&get_proc, memory_order_acquire);
    if (!proc) return NULL;
    if (instance && instance != g_vpost_inst) {
        g_vpost_inst = instance;
        g_inst_get_mem_props = (PFN_vkGetPhysicalDeviceMemoryProperties)proc(instance, "vkGetPhysicalDeviceMemoryProperties");
        g_inst_get_surf_caps = (PFN_vkGetPhysicalDeviceSurfaceCapabilitiesKHR)proc(instance, "vkGetPhysicalDeviceSurfaceCapabilitiesKHR");
        g_inst_create_dev = (PFN_vkCreateDevice)proc(instance, "vkCreateDevice");
        g_inst_gdpa = (PFN_vkGetDeviceProcAddr)proc(instance, "vkGetDeviceProcAddr");
    }
    if (name) {
        if (!strcmp(name, "vkGetInstanceProcAddr")) return (PFN_vkVoidFunction)vkGetInstanceProcAddr;
        if (!strcmp(name, "vkCreateDevice") && g_inst_create_dev) return (PFN_vkVoidFunction)wrap_CreateDevice;
        if (!strcmp(name, "vkGetDeviceProcAddr") && g_inst_gdpa) return (PFN_vkVoidFunction)wrap_GetDeviceProcAddr;
        if (!strcmp(name, "vkGetPhysicalDeviceSurfaceCapabilitiesKHR") && g_inst_get_surf_caps)
            return (PFN_vkVoidFunction)wrap_GetPhysicalDeviceSurfaceCapabilitiesKHR;
        if (!strcmp(name, "vkCreateSwapchainKHR")) return (PFN_vkVoidFunction)wrap_CreateSwapchainKHR;
        if (!strcmp(name, "vkDestroySwapchainKHR")) return (PFN_vkVoidFunction)wrap_DestroySwapchainKHR;
        if (!strcmp(name, "vkGetSwapchainImagesKHR")) return (PFN_vkVoidFunction)wrap_GetSwapchainImagesKHR;
        if (!strcmp(name, "vkQueuePresentKHR")) return (PFN_vkVoidFunction)wrap_QueuePresentKHR;
        if (!strcmp(name, "vkDestroyDevice")) return (PFN_vkVoidFunction)wrap_DestroyDevice;
    }
    return proc(instance, name);
}
