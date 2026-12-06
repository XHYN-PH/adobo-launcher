from pathlib import Path
p=Path('android/app/jni/vulkan_proxy.c');s=p.read_text()
a=s.index('static VKAPI_ATTR VkResult VKAPI_CALL wrap_CreateSwapchainKHR(');b=s.index('static VKAPI_ATTR void VKAPI_CALL wrap_DestroySwapchainKHR',a)
s=s[:a]+'''static VKAPI_ATTR VkResult VKAPI_CALL wrap_CreateSwapchainKHR(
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
        slot->scaled_on_create = vpost_scale_wanted();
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
        atomic_store(&g_vpost_cfg.upscaling_active,
            r == VK_SUCCESS && slot->has_post && slot->scaled_on_create);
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
    if (vpost_needs_post_pass() != e->post_on_create || scaled != e->scaled_on_create ||
        (scaled && ((uint32_t)atomic_load(&g_vpost_cfg.src_w) != e->dx_w ||
                    (uint32_t)atomic_load(&g_vpost_cfg.src_h) != e->dx_h)))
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

'''+s[b:]
a=s.index('static VKAPI_ATTR VkResult VKAPI_CALL wrap_QueuePresentKHR');b=s.index('static VKAPI_ATTR void VKAPI_CALL wrap_DestroyDevice',a)
old=s[a:b];a_record=old.index('    vd->wait_fences(');b_record=old.index('    VkPipelineStageFlags wait_stages[')
record=old[a_record:b_record]
record=record.replace('    vd->wait_fences(vd->dev, 1, &e->fences[idx], VK_TRUE, UINT64_MAX);\n    vd->reset_fences(vd->dev, 1, &e->fences[idx]);', '''    VkResult r = vd->wait_fences(vd->dev, 1, &e->fences[idx], VK_TRUE, UINT64_MAX);
    if (r != VK_SUCCESS) return r;
    r = vpost_ensure_pipeline(e, mode);
    if (r != VK_SUCCESS) return r;''')
record=record.replace('    vd->begin_cb(cb, &cbbi);', '    r = vd->begin_cb(cb, &cbbi);\n    if (r != VK_SUCCESS) return r;')
record=record.replace('    int mode = atomic_load_explicit(&g_vpost_cfg.mode, memory_order_relaxed);\n    if (mode < 0 || mode > 3) mode = 0;\n','')
record=record.replace('    vd->end_cb(cb);', '    return vd->end_cb(cb);')
new='''static VkResult vpost_record(VPostSw *e, uint32_t idx, int mode) {
    VPostDev *vd = e->vdev;
'''+record+'''}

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

'''
s=s[:a]+new+s[b:]
s=s.replace('    if (vd) memset(vd, 0, sizeof(*vd));', '''    for (unsigned i = 0; i < sizeof(g_vqueues)/sizeof(*g_vqueues); ++i)
        if (g_vqueues[i].dev == device) memset(&g_vqueues[i], 0, sizeof(g_vqueues[i]));
    if (vd) memset(vd, 0, sizeof(*vd));''')
# Entry points must work through both Vulkan lookup routes and remain optional.
needle='        if (!strcmp(name, "vkCreateSwapchainKHR")) return (PFN_vkVoidFunction)wrap_CreateSwapchainKHR;'
extra='''        if (!strcmp(name, "vkAcquireNextImageKHR") && AVAILABLE("vkAcquireNextImageKHR")) return (PFN_vkVoidFunction)wrap_AcquireNextImageKHR;
        if (!strcmp(name, "vkAcquireNextImage2KHR") && AVAILABLE("vkAcquireNextImage2KHR")) return (PFN_vkVoidFunction)wrap_AcquireNextImage2KHR;
        if (!strcmp(name, "vkGetDeviceQueue") && AVAILABLE("vkGetDeviceQueue")) return (PFN_vkVoidFunction)wrap_GetDeviceQueue;
        if (!strcmp(name, "vkGetDeviceQueue2") && AVAILABLE("vkGetDeviceQueue2")) return (PFN_vkVoidFunction)wrap_GetDeviceQueue2;
'''
pos=s.index(needle,s.index('static VKAPI_ATTR PFN_vkVoidFunction VKAPI_CALL wrap_GetDeviceProcAddr'))
s=s[:pos]+extra.replace('AVAILABLE(', 'gdpa(device, ')+s[pos:]
pos=s.index(needle,s.index('vkGetInstanceProcAddr(VkInstance instance'))
s=s[:pos]+extra.replace('AVAILABLE(', 'proc(instance, ')+s[pos:]
s=s.replace('            RES(acquire_next, vkAcquireNextImageKHR);','''            RES(acquire_next, vkAcquireNextImageKHR);
            RES(acquire_next2, vkAcquireNextImage2KHR);
            RES(get_queue2, vkGetDeviceQueue2);''')
s=s.replace('            vd->get_surf_caps = g_inst_get_surf_caps;', '''            vd->get_surf_caps = g_inst_get_surf_caps;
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
            }''')
s=s.replace('        g_inst_get_mem_props = (PFN_vkGetPhysicalDeviceMemoryProperties)', '        g_inst_get_queue_props = (PFN_vkGetPhysicalDeviceQueueFamilyProperties)proc(instance, "vkGetPhysicalDeviceQueueFamilyProperties");\n        g_inst_get_mem_props = (PFN_vkGetPhysicalDeviceMemoryProperties)')
p.write_text(s)
