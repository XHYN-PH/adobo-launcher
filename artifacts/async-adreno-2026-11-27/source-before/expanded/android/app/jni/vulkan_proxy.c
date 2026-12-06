/* Shared SDL3/DXVK entry point into the same AdrenoTools Vulkan loader.
 * The Android loader supplies WSI; the Turnip HAL is never loaded as a loader. */
#include <stdatomic.h>
#include <vulkan/vulkan.h>
static _Atomic(PFN_vkGetInstanceProcAddr) get_proc;
__attribute__((visibility("default")))
void l4d2_vulkan_set_proc(PFN_vkGetInstanceProcAddr proc) {
    atomic_store_explicit(&get_proc, proc, memory_order_release);
}
VKAPI_ATTR __attribute__((visibility("default"))) PFN_vkVoidFunction VKAPI_CALL
vkGetInstanceProcAddr(VkInstance instance, const char *name) {
    PFN_vkGetInstanceProcAddr proc = atomic_load_explicit(&get_proc, memory_order_acquire);
    return proc ? proc(instance, name) : 0;
}
