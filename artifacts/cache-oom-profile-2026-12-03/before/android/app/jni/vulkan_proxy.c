/* Shared SDL3/DXVK entry point into the same AdrenoTools Vulkan loader.
 * Intercepts swapchain presentation to run spatial upscaling (SGSR 1.0, FSR 1.0,
 * FidelityFX CAS) and real-time Gamma / Brightness / Digital Vibrance grading. */
#include "vulkan_post.h"
#include <stdlib.h>
#include "vulkan_trace_hooks.h"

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
    pthread_mutex_lock(&g_vpost_mtx);
    atomic_store_explicit(&g_vpost_cfg.mode, upscaler_mode, memory_order_relaxed);
    atomic_store_explicit(&g_vpost_cfg.gamma_milli, (int)(gamma * 1000.0f), memory_order_relaxed);
    atomic_store_explicit(&g_vpost_cfg.brightness_milli, (int)(brightness * 1000.0f), memory_order_relaxed);
    atomic_store_explicit(&g_vpost_cfg.vibrance_milli, (int)(vibrance * 1000.0f), memory_order_relaxed);
    atomic_store_explicit(&g_vpost_cfg.sharpness_milli, (int)(sharpness * 1000.0f), memory_order_relaxed);
    pthread_mutex_unlock(&g_vpost_mtx);
}

__attribute__((visibility("default")))
void l4d2_post_set_source_size(int w, int h) {
    pthread_mutex_lock(&g_vpost_mtx);
    atomic_store_explicit(&g_vpost_cfg.src_w, w, memory_order_relaxed);
    atomic_store_explicit(&g_vpost_cfg.src_h, h, memory_order_relaxed);
    pthread_mutex_unlock(&g_vpost_mtx);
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

static void vpost_adjust_caps(VkSurfaceCapabilitiesKHR *pCaps) {
    pthread_mutex_lock(&g_vpost_mtx);
    if (pCaps->currentExtent.width > 0 && pCaps->currentExtent.width != UINT32_MAX) {
        atomic_store_explicit(&g_vpost_cfg.surf_w, (int)pCaps->currentExtent.width, memory_order_relaxed);
        atomic_store_explicit(&g_vpost_cfg.surf_h, (int)pCaps->currentExtent.height, memory_order_relaxed);
        if (vpost_scale_wanted()) {
            uint32_t sw = (uint32_t)atomic_load_explicit(&g_vpost_cfg.src_w, memory_order_relaxed);
            uint32_t sh = (uint32_t)atomic_load_explicit(&g_vpost_cfg.src_h, memory_order_relaxed);
            if (sw >= pCaps->minImageExtent.width && sh >= pCaps->minImageExtent.height &&
                sw <= pCaps->maxImageExtent.width && sh <= pCaps->maxImageExtent.height) {
                pCaps->currentExtent.width = sw;
                pCaps->currentExtent.height = sh;
                pCaps->minImageExtent.width = sw;
                pCaps->minImageExtent.height = sh;
                pCaps->maxImageExtent.width = sw;
                pCaps->maxImageExtent.height = sh;
            }
        }
    }
    pthread_mutex_unlock(&g_vpost_mtx);
}

static VKAPI_ATTR VkResult VKAPI_CALL wrap_GetPhysicalDeviceSurfaceCapabilitiesKHR(
    VkPhysicalDevice phys, VkSurfaceKHR surface, VkSurfaceCapabilitiesKHR *pCaps) {
    VkResult r = g_inst_get_surf_caps(phys, surface, pCaps);
    if (r == VK_SUCCESS && pCaps) vpost_adjust_caps(pCaps);
    return r;
}

static VKAPI_ATTR VkResult VKAPI_CALL wrap_GetPhysicalDeviceSurfaceCapabilities2KHR(
    VkPhysicalDevice phys, const VkPhysicalDeviceSurfaceInfo2KHR *info, VkSurfaceCapabilities2KHR *caps) {
    VkResult r = g_inst_get_surf_caps2(phys, info, caps);
    if (r == VK_SUCCESS && caps) vpost_adjust_caps(&caps->surfaceCapabilities);
    return r;
}

static VKAPI_ATTR VkResult VKAPI_CALL wrap_CreateSwapchainKHR(
    VkDevice device, const VkSwapchainCreateInfoKHR *pCI, const VkAllocationCallbacks *pAlloc, VkSwapchainKHR *pSw)
{
    pthread_mutex_lock(&g_vpost_mtx);
    VPostDev *vd = vpost_find_dev(device);
    VPostSw *slot = NULL;
    for (int i = 0; i < MAX_VSW; i++) if (!g_vsws[i].sw) { slot = &g_vsws[i]; break; }
    if (!vd || !vd->create_sw || !slot) {
        pthread_mutex_unlock(&g_vpost_mtx);
        return slot ? VK_ERROR_INITIALIZATION_FAILED : VK_ERROR_TOO_MANY_OBJECTS;
    }
    int post = vpost_needs_post_pass();
    VkSwapchainCreateInfoKHR real_ci = *pCI;
    VkSurfaceCapabilitiesKHR caps;
    if (vd->get_surf_caps && vd->get_surf_caps(vd->phys, pCI->surface, &caps) == VK_SUCCESS) {
        if (caps.currentExtent.width && caps.currentExtent.width != UINT32_MAX) {
            atomic_store(&g_vpost_cfg.surf_w, (int)caps.currentExtent.width);
            atomic_store(&g_vpost_cfg.surf_h, (int)caps.currentExtent.height);
            if (post) real_ci.imageExtent = caps.currentExtent;
        }
        if (post && !(caps.supportedUsageFlags & VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT)) {
            pthread_mutex_unlock(&g_vpost_mtx);
            return VK_ERROR_FORMAT_NOT_SUPPORTED;
        }
        if (post) real_ci.imageUsage |= VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT;
    }
    VkResult r = vd->create_sw(device, &real_ci, pAlloc, pSw);
    if (r == VK_SUCCESS) {
        memset(slot, 0, sizeof(*slot));
        slot->sw = *pSw;
        slot->vdev = vd;
        slot->post_on_create = post;
        slot->dx_w = pCI->imageExtent.width;
        slot->dx_h = pCI->imageExtent.height;
        slot->real_w = real_ci.imageExtent.width;
        slot->real_h = real_ci.imageExtent.height;
        slot->fmt = real_ci.imageFormat;
        slot->scale_requested_on_create = vpost_scale_wanted();
        slot->source_w_on_create = atomic_load(&g_vpost_cfg.src_w);
        slot->source_h_on_create = atomic_load(&g_vpost_cfg.src_h);
        slot->scaled_on_create = post && (slot->dx_w != slot->real_w || slot->dx_h != slot->real_h);
        slot->q_family = vd->graphics_family;
        if (post) {
            int mode = atomic_load(&g_vpost_cfg.mode);
            if (mode < 0 || mode > 3) mode = 0;
            r = vpost_init_sw_res(slot, mode);
            if (r != VK_SUCCESS) {
                VPOST_LOG("Post initialization failed: result=%d", r);
                vpost_destroy_sw_res(slot);
                vd->destroy_sw(device, *pSw, pAlloc);
                *pSw = VK_NULL_HANDLE;
            }
        } else {
            VPOST_LOG("Swapchain direct: %ux%u (neutral effects, no post resources)", slot->dx_w, slot->dx_h);
        }
        vpost_refresh_upscaling();
    }
    pthread_mutex_unlock(&g_vpost_mtx);
    return r;
}

/* Policy changes are reported before acquisition, without signaling a semaphore
 * or abandoning an already-acquired frame. Present always completes its old route. */
static VkResult vpost_before_acquire(VPostSw *e) {
    if (!e) return VK_SUCCESS;
    if (e->error != VK_SUCCESS) return e->error;
    int scaled = vpost_scale_wanted();
    if (vpost_needs_post_pass() != e->post_on_create || scaled != e->scale_requested_on_create ||
        (scaled && (atomic_load(&g_vpost_cfg.src_w) != e->source_w_on_create ||
                    atomic_load(&g_vpost_cfg.src_h) != e->source_h_on_create)))
        return VK_ERROR_OUT_OF_DATE_KHR;
    return VK_SUCCESS;
}

static VKAPI_ATTR VkResult VKAPI_CALL wrap_AcquireNextImageKHR(VkDevice device,
    VkSwapchainKHR sw, uint64_t timeout, VkSemaphore sem, VkFence fence, uint32_t *index) {
    pthread_mutex_lock(&g_vpost_mtx);
    VPostDev *vd = vpost_find_dev(device);
    PFN_vkAcquireNextImageKHR fn = vd ? vd->acquire_next : NULL;
    VkResult r = vpost_before_acquire(vpost_find_sw(sw));
    pthread_mutex_unlock(&g_vpost_mtx);
    return r != VK_SUCCESS ? r : fn ? fn(device, sw, timeout, sem, fence, index) : VK_ERROR_INITIALIZATION_FAILED;
}

static VKAPI_ATTR VkResult VKAPI_CALL wrap_AcquireNextImage2KHR(VkDevice device,
    const VkAcquireNextImageInfoKHR *info, uint32_t *index) {
    pthread_mutex_lock(&g_vpost_mtx);
    VPostDev *vd = vpost_find_dev(device);
    PFN_vkAcquireNextImage2KHR fn = vd ? vd->acquire_next2 : NULL;
    VkResult r = vpost_before_acquire(vpost_find_sw(info->swapchain));
    pthread_mutex_unlock(&g_vpost_mtx);
    return r != VK_SUCCESS ? r : fn ? fn(device, info, index) : VK_ERROR_EXTENSION_NOT_PRESENT;
}

static void vpost_note_queue(VkDevice dev, uint32_t family, VkQueue queue) {
    if (!queue) return;
    trace_note_queue(dev, queue);
    for (unsigned i = 0; i < sizeof(g_vqueues)/sizeof(*g_vqueues); ++i) {
        if (!g_vqueues[i].queue || g_vqueues[i].queue == queue) {
            g_vqueues[i] = (VPostQueue){queue, dev, family}; return;
        }
    }
}

static VKAPI_ATTR void VKAPI_CALL wrap_GetDeviceQueue(VkDevice device,
    uint32_t family, uint32_t index, VkQueue *queue) {
    pthread_mutex_lock(&g_vpost_mtx);
    VPostDev *vd = vpost_find_dev(device);
    if (vd && vd->get_queue) {
        vd->get_queue(device, family, index, queue);
        vpost_note_queue(device, family, *queue);
    }
    pthread_mutex_unlock(&g_vpost_mtx);
}

static VKAPI_ATTR void VKAPI_CALL wrap_GetDeviceQueue2(VkDevice device,
    const VkDeviceQueueInfo2 *info, VkQueue *queue) {
    pthread_mutex_lock(&g_vpost_mtx);
    VPostDev *vd = vpost_find_dev(device);
    if (vd && vd->get_queue2) {
        vd->get_queue2(device, info, queue);
        vpost_note_queue(device, info->queueFamilyIndex, *queue);
    }
    pthread_mutex_unlock(&g_vpost_mtx);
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
        vpost_refresh_upscaling();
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

static VkResult vpost_record(VPostSw *e, uint32_t idx, int mode) {
    VPostDev *vd = e->vdev;
    VkResult r = vd->wait_fences(vd->dev, 1, &e->fences[idx], VK_TRUE, UINT64_MAX);
    if (r != VK_SUCCESS) return r;
    r = vpost_ensure_pipeline(e, mode);
    if (r != VK_SUCCESS) return r;

    VkCommandBuffer cb = e->cbs[idx];
    VkCommandBufferBeginInfo cbbi = {
        .sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO,
        .flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT
    };
    r = vd->begin_cb(cb, &cbbi);
    if (r != VK_SUCCESS) return r;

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
    return vd->end_cb(cb);

}

static VKAPI_ATTR VkResult VKAPI_CALL wrap_QueuePresentKHR(VkQueue queue, const VkPresentInfoKHR *pPresent) {
    pthread_mutex_lock(&g_vpost_mtx);
    VPostDev *vd = NULL;
    uint32_t family = UINT32_MAX;
    for (unsigned i = 0; i < sizeof(g_vqueues)/sizeof(*g_vqueues); ++i)
        if (g_vqueues[i].queue == queue) {
            vd = vpost_find_dev(g_vqueues[i].dev); family = g_vqueues[i].family; break;
        }
    if (!vd && pPresent->swapchainCount) {
        VPostSw *first = vpost_find_sw(pPresent->pSwapchains[0]);
        if (first) vd = first->vdev;
    }
    if (!vd || !vd->queue_present) {
        pthread_mutex_unlock(&g_vpost_mtx); return VK_ERROR_INITIALIZATION_FAILED;
    }
    PFN_vkQueuePresentKHR present = vd->queue_present;
    VPostSw *posts[MAX_VSW];
    uint32_t indices[MAX_VSW], count = 0;
    VkCommandBuffer cbs[MAX_VSW];
    VkSemaphore done[MAX_VSW];
    VkResult r = VK_SUCCESS;
    for (uint32_t i = 0; i < pPresent->swapchainCount; ++i) {
        VPostSw *e = vpost_find_sw(pPresent->pSwapchains[i]);
        if (!e || !e->has_post) continue;
        if (e->vdev != vd || family != e->q_family || count == MAX_VSW || pPresent->pImageIndices[i] >= e->count) {
            r = VK_ERROR_INITIALIZATION_FAILED; break;
        }
        if (e->error != VK_SUCCESS) { r = e->error; break; }
        posts[count] = e; indices[count] = pPresent->pImageIndices[i]; ++count;
    }
    if (r != VK_SUCCESS || !count) {
        pthread_mutex_unlock(&g_vpost_mtx);
        return r != VK_SUCCESS ? r : present(queue, pPresent);
    }
    VkPipelineStageFlags local_stages[8];
    VkPipelineStageFlags *stages = local_stages;
    if (pPresent->waitSemaphoreCount > 8) {
        stages = calloc(pPresent->waitSemaphoreCount, sizeof(*stages));
        if (!stages) { pthread_mutex_unlock(&g_vpost_mtx); return VK_ERROR_OUT_OF_HOST_MEMORY; }
    }
    for (uint32_t i = 0; i < pPresent->waitSemaphoreCount; ++i) stages[i] = VK_PIPELINE_STAGE_ALL_COMMANDS_BIT;
    int mode = atomic_load(&g_vpost_cfg.mode);
    if (mode < 0 || mode > 3) mode = 0;
    for (uint32_t i = 0; i < count; ++i) {
        r = vpost_record(posts[i], indices[i], mode);
        if (r != VK_SUCCESS) break;
        cbs[i] = posts[i]->cbs[indices[i]];
        done[i] = posts[i]->done_sems[indices[i]];
    }
    VkFence fence = posts[0]->fences[indices[0]];
    if (r == VK_SUCCESS) r = vd->reset_fences(vd->dev, 1, &fence);
    if (r == VK_SUCCESS) {
        VkSubmitInfo submit = {
            .sType = VK_STRUCTURE_TYPE_SUBMIT_INFO,
            .waitSemaphoreCount = pPresent->waitSemaphoreCount,
            .pWaitSemaphores = pPresent->pWaitSemaphores, .pWaitDstStageMask = stages,
            .commandBufferCount = count, .pCommandBuffers = cbs,
            .signalSemaphoreCount = count, .pSignalSemaphores = done
        };
        r = vd->queue_submit(queue, 1, &submit, fence);
        /* Rare multi-swapchain batches share one completion fence. Retire the
         * batch before reusing the other command buffers' signaled fences. */
        if (r == VK_SUCCESS && count > 1) r = vd->wait_fences(vd->dev, 1, &fence, VK_TRUE, UINT64_MAX);
    }
    if (stages != local_stages) free(stages);
    if (r != VK_SUCCESS) {
        for (uint32_t i = 0; i < count; ++i) posts[i]->error = r;
        VPOST_LOG("Post submission failed: result=%d (retire swapchain before retry)", r);
    }
    pthread_mutex_unlock(&g_vpost_mtx);
    if (r != VK_SUCCESS) return r;
    VkPresentInfoKHR info = *pPresent;
    info.waitSemaphoreCount = count;
    info.pWaitSemaphores = done;
    return present(queue, &info);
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
    for (unsigned i = 0; i < sizeof(g_vqueues)/sizeof(*g_vqueues); ++i)
        if (g_vqueues[i].dev == device) memset(&g_vqueues[i], 0, sizeof(g_vqueues[i]));
    trace_forget_device(device);
    if (vd) memset(vd, 0, sizeof(*vd));
    vpost_refresh_upscaling();
    pthread_mutex_unlock(&g_vpost_mtx);
    if (fn) fn(device, pAlloc);
}

static VKAPI_ATTR PFN_vkVoidFunction VKAPI_CALL wrap_GetDeviceProcAddr(VkDevice device, const char *name) {
    pthread_mutex_lock(&g_vpost_mtx);
    VPostDev *vd = vpost_find_dev(device);
    PFN_vkGetDeviceProcAddr gdpa = vd ? vd->real_gdpa : g_inst_gdpa;
    pthread_mutex_unlock(&g_vpost_mtx);
    if (!gdpa) return NULL;
    PFN_vkVoidFunction traced = trace_lookup(name);
    if (traced) return gdpa(device, name) ? traced : NULL;
    if (name) {
        if (!strcmp(name, "vkGetDeviceProcAddr")) return (PFN_vkVoidFunction)wrap_GetDeviceProcAddr;
        if (!strcmp(name, "vkAcquireNextImageKHR") && gdpa(device, "vkAcquireNextImageKHR")) return (PFN_vkVoidFunction)wrap_AcquireNextImageKHR;
        if (!strcmp(name, "vkAcquireNextImage2KHR") && gdpa(device, "vkAcquireNextImage2KHR")) return (PFN_vkVoidFunction)wrap_AcquireNextImage2KHR;
        if (!strcmp(name, "vkGetDeviceQueue") && gdpa(device, "vkGetDeviceQueue")) return (PFN_vkVoidFunction)wrap_GetDeviceQueue;
        if (!strcmp(name, "vkGetDeviceQueue2") && gdpa(device, "vkGetDeviceQueue2")) return (PFN_vkVoidFunction)wrap_GetDeviceQueue2;
        if (!strcmp(name, "vkCreateSwapchainKHR")) return (PFN_vkVoidFunction)wrap_CreateSwapchainKHR;
        if (!strcmp(name, "vkDestroySwapchainKHR")) return (PFN_vkVoidFunction)wrap_DestroySwapchainKHR;
        if (!strcmp(name, "vkGetSwapchainImagesKHR")) return (PFN_vkVoidFunction)wrap_GetSwapchainImagesKHR;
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
            vd->graphics_family = UINT32_MAX;
            uint32_t families = 0;
            if (g_inst_get_queue_props) g_inst_get_queue_props(phys, &families, NULL);
            VkQueueFamilyProperties *props = families ? calloc(families, sizeof(*props)) : NULL;
            if (props) {
                g_inst_get_queue_props(phys, &families, props);
                for (uint32_t q = 0; q < pCI->queueCreateInfoCount; ++q) {
                    uint32_t f = pCI->pQueueCreateInfos[q].queueFamilyIndex;
                    if (f < families && (props[f].queueFlags & VK_QUEUE_GRAPHICS_BIT)) {
                        vd->graphics_family = f; break;
                    }
                }
                free(props);
            }
            #define RES(field, sym) vd->field = (PFN_##sym)vd->real_gdpa(*pDev, #sym)
            RES(create_sw, vkCreateSwapchainKHR);
            RES(destroy_sw, vkDestroySwapchainKHR);
            RES(get_sw_imgs, vkGetSwapchainImagesKHR);
            RES(acquire_next, vkAcquireNextImageKHR);
            RES(acquire_next2, vkAcquireNextImage2KHR);
            RES(get_queue2, vkGetDeviceQueue2);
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
            trace_note_device(*pDev, vd->real_gdpa);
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
        g_inst_get_queue_props = (PFN_vkGetPhysicalDeviceQueueFamilyProperties)proc(instance, "vkGetPhysicalDeviceQueueFamilyProperties");
        g_inst_get_mem_props = (PFN_vkGetPhysicalDeviceMemoryProperties)proc(instance, "vkGetPhysicalDeviceMemoryProperties");
        g_inst_get_surf_caps = (PFN_vkGetPhysicalDeviceSurfaceCapabilitiesKHR)proc(instance, "vkGetPhysicalDeviceSurfaceCapabilitiesKHR");
        g_inst_get_surf_caps2 = (PFN_vkGetPhysicalDeviceSurfaceCapabilities2KHR)proc(instance, "vkGetPhysicalDeviceSurfaceCapabilities2KHR");
        g_inst_create_dev = (PFN_vkCreateDevice)proc(instance, "vkCreateDevice");
        g_inst_gdpa = (PFN_vkGetDeviceProcAddr)proc(instance, "vkGetDeviceProcAddr");
    }
    PFN_vkVoidFunction traced = trace_lookup(name);
    if (traced) return proc(instance, name) ? traced : NULL;
    if (name) {
        if (!strcmp(name, "vkGetInstanceProcAddr")) return (PFN_vkVoidFunction)vkGetInstanceProcAddr;
        if (!strcmp(name, "vkCreateDevice") && g_inst_create_dev) return (PFN_vkVoidFunction)wrap_CreateDevice;
        if (!strcmp(name, "vkGetDeviceProcAddr") && g_inst_gdpa) return (PFN_vkVoidFunction)wrap_GetDeviceProcAddr;
        if (!strcmp(name, "vkGetPhysicalDeviceSurfaceCapabilitiesKHR") && g_inst_get_surf_caps)
            return (PFN_vkVoidFunction)wrap_GetPhysicalDeviceSurfaceCapabilitiesKHR;
        if (!strcmp(name, "vkGetPhysicalDeviceSurfaceCapabilities2KHR") && g_inst_get_surf_caps2)
            return (PFN_vkVoidFunction)wrap_GetPhysicalDeviceSurfaceCapabilities2KHR;
        if (!strcmp(name, "vkAcquireNextImageKHR") && proc(instance, "vkAcquireNextImageKHR")) return (PFN_vkVoidFunction)wrap_AcquireNextImageKHR;
        if (!strcmp(name, "vkAcquireNextImage2KHR") && proc(instance, "vkAcquireNextImage2KHR")) return (PFN_vkVoidFunction)wrap_AcquireNextImage2KHR;
        if (!strcmp(name, "vkGetDeviceQueue") && proc(instance, "vkGetDeviceQueue")) return (PFN_vkVoidFunction)wrap_GetDeviceQueue;
        if (!strcmp(name, "vkGetDeviceQueue2") && proc(instance, "vkGetDeviceQueue2")) return (PFN_vkVoidFunction)wrap_GetDeviceQueue2;
        if (!strcmp(name, "vkCreateSwapchainKHR")) return (PFN_vkVoidFunction)wrap_CreateSwapchainKHR;
        if (!strcmp(name, "vkDestroySwapchainKHR")) return (PFN_vkVoidFunction)wrap_DestroySwapchainKHR;
        if (!strcmp(name, "vkGetSwapchainImagesKHR")) return (PFN_vkVoidFunction)wrap_GetSwapchainImagesKHR;
        if (!strcmp(name, "vkQueuePresentKHR")) return (PFN_vkVoidFunction)wrap_QueuePresentKHR;
        if (!strcmp(name, "vkDestroyDevice")) return (PFN_vkVoidFunction)wrap_DestroyDevice;
    }
    return proc(instance, name);
}
