#pragma once
#include "../../../runtime/vulkan_trace.h"
#include <time.h>

static _Atomic(L4D2VkTraceCallback) trace_callback;
__attribute__((visibility("default")))
void l4d2_vulkan_set_trace_callback(L4D2VkTraceCallback callback) {
    atomic_store(&trace_callback, callback);
}
static uint64_t trace_now(void) {
    struct timespec ts; clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint64_t)ts.tv_sec * 1000000000ull + ts.tv_nsec;
}
/* Publish dispatch metadata at device/queue creation. Diagnostic calls must
 * never take the presentation mutex: a fence wait may depend on another thread
 * submitting while presentation owns it. Vulkan requires calls to retire before
 * their device is destroyed; atomics also keep independent-device access safe. */
static struct { _Atomic(VkDevice) dev; _Atomic(PFN_vkGetDeviceProcAddr) proc; } trace_devices[MAX_VDEV];
static struct { _Atomic(VkQueue) queue; _Atomic(VkDevice) dev; } trace_queues[128];
static void trace_note_device(VkDevice device, PFN_vkGetDeviceProcAddr proc) {
    for (unsigned i=0; i<MAX_VDEV; ++i) {
        VkDevice old=atomic_load(&trace_devices[i].dev);
        if (!old || old==device) {
            atomic_store(&trace_devices[i].proc,proc);
            atomic_store(&trace_devices[i].dev,device); return;
        }
    }
}
static void trace_note_queue(VkDevice device, VkQueue queue) {
    for (unsigned i=0; i<128; ++i) {
        VkQueue old=atomic_load(&trace_queues[i].queue);
        if (!old || old==queue) {
            atomic_store(&trace_queues[i].dev,device);
            atomic_store(&trace_queues[i].queue,queue); return;
        }
    }
}
static void trace_forget_device(VkDevice device) {
    for (unsigned i=0;i<128;++i)
        if (atomic_load(&trace_queues[i].dev)==device) atomic_store(&trace_queues[i].queue,VK_NULL_HANDLE);
    for (unsigned i=0;i<MAX_VDEV;++i)
        if (atomic_load(&trace_devices[i].dev)==device) atomic_store(&trace_devices[i].dev,VK_NULL_HANDLE);
}
static PFN_vkVoidFunction trace_device_proc(VkDevice device, const char *name) {
    for (unsigned i=0;i<MAX_VDEV;++i) if (atomic_load(&trace_devices[i].dev)==device) {
        PFN_vkGetDeviceProcAddr proc=atomic_load(&trace_devices[i].proc);
        return proc ? proc(device,name) : NULL;
    }
    return NULL;
}
static PFN_vkVoidFunction trace_queue_proc(VkQueue queue, const char *name) {
    for (unsigned i=0;i<128;++i) if (atomic_load(&trace_queues[i].queue)==queue)
        return trace_device_proc(atomic_load(&trace_queues[i].dev),name);
    return NULL;
}
#define TRACE_CALL(sym, kind, resolve, count, args) \
    PFN_##sym fn = (PFN_##sym)(resolve); \
    if (!fn) return VK_ERROR_INITIALIZATION_FAILED; \
    L4D2VkTraceCallback callback = atomic_load(&trace_callback); \
    uint64_t begin = callback ? trace_now() : 0; \
    VkResult result = fn args; \
    if (callback) callback(kind, begin, trace_now(), count); \
    return result
static VKAPI_ATTR VkResult VKAPI_CALL trace_CreateShaderModule(VkDevice d, const VkShaderModuleCreateInfo *i, const VkAllocationCallbacks *a, VkShaderModule *o) {
    TRACE_CALL(vkCreateShaderModule, L4D2_VK_SHADER, trace_device_proc(d, "vkCreateShaderModule"), i ? i->codeSize : 0, (d,i,a,o));
}
static VKAPI_ATTR VkResult VKAPI_CALL trace_CreateGraphicsPipelines(VkDevice d, VkPipelineCache c, uint32_t n, const VkGraphicsPipelineCreateInfo *i, const VkAllocationCallbacks *a, VkPipeline *o) {
    TRACE_CALL(vkCreateGraphicsPipelines, L4D2_VK_GRAPHICS_PIPELINE, trace_device_proc(d, "vkCreateGraphicsPipelines"), n, (d,c,n,i,a,o));
}
static VKAPI_ATTR VkResult VKAPI_CALL trace_CreateComputePipelines(VkDevice d, VkPipelineCache c, uint32_t n, const VkComputePipelineCreateInfo *i, const VkAllocationCallbacks *a, VkPipeline *o) {
    TRACE_CALL(vkCreateComputePipelines, L4D2_VK_COMPUTE_PIPELINE, trace_device_proc(d, "vkCreateComputePipelines"), n, (d,c,n,i,a,o));
}
static VKAPI_ATTR VkResult VKAPI_CALL trace_WaitForFences(VkDevice d, uint32_t n, const VkFence *f, VkBool32 all, uint64_t timeout) {
    TRACE_CALL(vkWaitForFences, L4D2_VK_FENCE, trace_device_proc(d, "vkWaitForFences"), n, (d,n,f,all,timeout));
}
static VKAPI_ATTR VkResult VKAPI_CALL trace_WaitSemaphores(VkDevice d, const VkSemaphoreWaitInfo *i, uint64_t timeout) {
    TRACE_CALL(vkWaitSemaphores, L4D2_VK_FENCE, trace_device_proc(d, "vkWaitSemaphores"), i ? i->semaphoreCount : 0, (d,i,timeout));
}
static VKAPI_ATTR VkResult VKAPI_CALL trace_WaitSemaphoresKHR(VkDevice d, const VkSemaphoreWaitInfo *i, uint64_t timeout) {
    TRACE_CALL(vkWaitSemaphoresKHR, L4D2_VK_FENCE, trace_device_proc(d, "vkWaitSemaphoresKHR"), i ? i->semaphoreCount : 0, (d,i,timeout));
}
static VKAPI_ATTR VkResult VKAPI_CALL trace_QueueSubmit(VkQueue q, uint32_t n, const VkSubmitInfo *i, VkFence f) {
    TRACE_CALL(vkQueueSubmit, L4D2_VK_SUBMIT, trace_queue_proc(q, "vkQueueSubmit"), n, (q,n,i,f));
}
static VKAPI_ATTR VkResult VKAPI_CALL trace_QueueSubmit2(VkQueue q, uint32_t n, const VkSubmitInfo2 *i, VkFence f) {
    TRACE_CALL(vkQueueSubmit2, L4D2_VK_SUBMIT, trace_queue_proc(q, "vkQueueSubmit2"), n, (q,n,i,f));
}
static VKAPI_ATTR VkResult VKAPI_CALL trace_QueueSubmit2KHR(VkQueue q, uint32_t n, const VkSubmitInfo2 *i, VkFence f) {
    TRACE_CALL(vkQueueSubmit2KHR, L4D2_VK_SUBMIT, trace_queue_proc(q, "vkQueueSubmit2KHR"), n, (q,n,i,f));
}
#undef TRACE_CALL
static PFN_vkVoidFunction trace_lookup(const char *name) {
    if (!atomic_load(&trace_callback) || !name) return NULL;
#define TRACE_NAME(sym) if (!strcmp(name, "vk" #sym)) return (PFN_vkVoidFunction)trace_##sym
    TRACE_NAME(CreateShaderModule); TRACE_NAME(CreateGraphicsPipelines);
    TRACE_NAME(CreateComputePipelines); TRACE_NAME(WaitForFences);
    TRACE_NAME(WaitSemaphores); TRACE_NAME(WaitSemaphoresKHR);
    TRACE_NAME(QueueSubmit); TRACE_NAME(QueueSubmit2); TRACE_NAME(QueueSubmit2KHR);
#undef TRACE_NAME
    return NULL;
}
