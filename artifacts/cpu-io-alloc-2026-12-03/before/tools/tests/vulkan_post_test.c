/* Exercise the actual proxy, including resource rollback and synchronization. */
#include <assert.h>
#include <stdarg.h>
#include <stdio.h>
#include "../../android/app/jni/vulkan_proxy.c"

#define H(t,n) ((t)(uintptr_t)(n))
static unsigned next_id, live[8192], parent[8192], calls, fail_at, pipelines;
static unsigned presents, submits, waits, resets, acquires, last_waits, last_commands;
static VkResult wait_error, begin_error, end_error, reset_error, submit_error;
static int optional_acquire = 1, partial_pipeline;
static const void *expected_next;
static VkResult *expected_results;
static uintptr_t create_handle(void) {
    assert(++next_id < 8192); live[next_id] = 1; return next_id;
}
static void destroy_handle(uintptr_t n) {
    assert(n && n < 8192 && live[n]); live[n] = 0;
    for (unsigned i = 1; i <= next_id; ++i) if (parent[i] == n) live[i] = 0;
}
static int fail_creation(void) { return ++calls == fail_at; }
int __android_log_print(int priority, const char *tag, const char *fmt, ...) {
    (void)priority; (void)tag; (void)fmt; return 0;
}
#define CREATE(fn,info,type) static VkResult fn(VkDevice d, const info *ci, const VkAllocationCallbacks *a, type *out) { \
    (void)d; (void)ci; (void)a; if(fail_creation())return VK_ERROR_OUT_OF_DEVICE_MEMORY; \
    *out=H(type,create_handle()); return VK_SUCCESS; }
#define DESTROY(fn,type) static void fn(VkDevice d,type obj,const VkAllocationCallbacks *a) { \
    (void)d;(void)a;destroy_handle((uintptr_t)obj); }
CREATE(create_sw,VkSwapchainCreateInfoKHR,VkSwapchainKHR)
CREATE(create_image,VkImageCreateInfo,VkImage)
CREATE(alloc_mem,VkMemoryAllocateInfo,VkDeviceMemory)
CREATE(create_view,VkImageViewCreateInfo,VkImageView)
CREATE(create_rp,VkRenderPassCreateInfo,VkRenderPass)
CREATE(create_fb,VkFramebufferCreateInfo,VkFramebuffer)
CREATE(create_sm,VkShaderModuleCreateInfo,VkShaderModule)
CREATE(create_sampler,VkSamplerCreateInfo,VkSampler)
CREATE(create_dsl,VkDescriptorSetLayoutCreateInfo,VkDescriptorSetLayout)
CREATE(create_pl,VkPipelineLayoutCreateInfo,VkPipelineLayout)
CREATE(create_dp,VkDescriptorPoolCreateInfo,VkDescriptorPool)
CREATE(create_sem,VkSemaphoreCreateInfo,VkSemaphore)
DESTROY(destroy_sw,VkSwapchainKHR)
DESTROY(destroy_image,VkImage)
DESTROY(free_mem,VkDeviceMemory)
DESTROY(destroy_view,VkImageView)
DESTROY(destroy_rp,VkRenderPass)
DESTROY(destroy_fb,VkFramebuffer)
DESTROY(destroy_sm,VkShaderModule)
DESTROY(destroy_sampler,VkSampler)
DESTROY(destroy_dsl,VkDescriptorSetLayout)
DESTROY(destroy_pl,VkPipelineLayout)
DESTROY(destroy_dp,VkDescriptorPool)
DESTROY(destroy_sem,VkSemaphore)
DESTROY(destroy_pipe,VkPipeline)
DESTROY(destroy_fence,VkFence)
DESTROY(destroy_cp,VkCommandPool)
static VkResult create_cp(VkDevice d,const VkCommandPoolCreateInfo *ci,const VkAllocationCallbacks *a,VkCommandPool *out) {
    (void)d;(void)a;assert(ci->queueFamilyIndex==3);
    if(fail_creation())return VK_ERROR_OUT_OF_DEVICE_MEMORY;
    *out=H(VkCommandPool,create_handle());return VK_SUCCESS;
}
static VkResult create_fence(VkDevice d,const VkFenceCreateInfo *ci,const VkAllocationCallbacks *a,VkFence *out) {
    (void)d;(void)a;assert(ci->flags&VK_FENCE_CREATE_SIGNALED_BIT);
    if(fail_creation())return VK_ERROR_OUT_OF_DEVICE_MEMORY;
    *out=H(VkFence,create_handle());return VK_SUCCESS;
}
static VkResult create_pipes(VkDevice d,VkPipelineCache cache,uint32_t n,const VkGraphicsPipelineCreateInfo *ci,const VkAllocationCallbacks *a,VkPipeline *out) {
    (void)d;(void)cache;(void)ci;(void)a;assert(n==1);++pipelines;
    if(fail_creation()){if(partial_pipeline)*out=H(VkPipeline,create_handle());return VK_ERROR_OUT_OF_DEVICE_MEMORY;}
    *out=H(VkPipeline,create_handle());return VK_SUCCESS;
}
static VkResult get_images(VkDevice d,VkSwapchainKHR sw,uint32_t *n,VkImage *out) {
    (void)d;(void)sw;
    if(!out){*n=2;return VK_SUCCESS;}
    uint32_t count=*n<2?*n:2;for(uint32_t i=0;i<count;++i)out[i]=H(VkImage,9000+i);
    *n=count;return count<2?VK_INCOMPLETE:VK_SUCCESS;
}
static VkResult caps(VkPhysicalDevice p,VkSurfaceKHR s,VkSurfaceCapabilitiesKHR *c) {
    (void)p;(void)s;memset(c,0,sizeof(*c));c->currentExtent=(VkExtent2D){640,360};
    c->minImageExtent=(VkExtent2D){1,1};c->maxImageExtent=c->currentExtent;
    c->supportedUsageFlags=VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT;return VK_SUCCESS;
}
static void mem_props(VkPhysicalDevice p,VkPhysicalDeviceMemoryProperties *m) {
    (void)p;memset(m,0,sizeof(*m));m->memoryTypeCount=1;m->memoryTypes[0].propertyFlags=VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT;
}
static VkResult caps2(VkPhysicalDevice p,const VkPhysicalDeviceSurfaceInfo2KHR *i,VkSurfaceCapabilities2KHR *c){return caps(p,i->surface,&c->surfaceCapabilities);}
static void mem_req(VkDevice d,VkImage i,VkMemoryRequirements *m){(void)d;(void)i;*m=(VkMemoryRequirements){4096,256,1};}
static VkResult bind_mem(VkDevice d,VkImage i,VkDeviceMemory m,VkDeviceSize off){(void)d;(void)i;(void)m;(void)off;return VK_SUCCESS;}
static VkResult alloc_cb(VkDevice d,const VkCommandBufferAllocateInfo *ci,VkCommandBuffer *out){
    (void)d;if(fail_creation())return VK_ERROR_OUT_OF_DEVICE_MEMORY;
    for(uint32_t i=0;i<ci->commandBufferCount;++i){uintptr_t id=create_handle();parent[id]=(uintptr_t)ci->commandPool;out[i]=H(VkCommandBuffer,id);}return VK_SUCCESS;
}
static VkResult alloc_ds(VkDevice d,const VkDescriptorSetAllocateInfo *ci,VkDescriptorSet *out){
    (void)d;if(fail_creation())return VK_ERROR_OUT_OF_DEVICE_MEMORY;
    uintptr_t id=create_handle();parent[id]=(uintptr_t)ci->descriptorPool;*out=H(VkDescriptorSet,id);return VK_SUCCESS;
}
static void update_ds(VkDevice d,uint32_t n,const VkWriteDescriptorSet *w,uint32_t c,const VkCopyDescriptorSet *p){(void)d;(void)n;(void)w;(void)c;(void)p;}
static VkResult idle(VkDevice d){(void)d;return VK_SUCCESS;}
static void get_queue(VkDevice d,uint32_t f,uint32_t i,VkQueue *q){(void)d;(void)i;assert(f==3);*q=H(VkQueue,50000);}
static VkResult acquire(VkDevice d,VkSwapchainKHR s,uint64_t t,VkSemaphore sem,VkFence f,uint32_t *i){(void)d;(void)s;(void)t;(void)sem;(void)f;++acquires;*i=0;return VK_SUCCESS;}
static VkResult acquire2(VkDevice d,const VkAcquireNextImageInfoKHR *a,uint32_t *i){return acquire(d,a->swapchain,a->timeout,a->semaphore,a->fence,i);}
static VkResult wait_fences(VkDevice d,uint32_t n,const VkFence *f,VkBool32 all,uint64_t t){(void)d;(void)n;(void)all;(void)t;++waits;assert(live[(uintptr_t)*f]);return wait_error;}
static VkResult reset_fences(VkDevice d,uint32_t n,const VkFence *f){(void)d;(void)n;(void)f;++resets;return reset_error;}
static VkResult begin_cb(VkCommandBuffer cb,const VkCommandBufferBeginInfo *bi){(void)cb;(void)bi;return begin_error;}
static VkResult end_cb(VkCommandBuffer cb){(void)cb;return end_error;}
static VkResult submit(VkQueue q,uint32_t n,const VkSubmitInfo *s,VkFence f){
    (void)q;(void)f;assert(n==1);++submits;last_waits=s->waitSemaphoreCount;last_commands=s->commandBufferCount;
    for(uint32_t i=0;i<s->waitSemaphoreCount;++i){assert(s->pWaitDstStageMask[i]==VK_PIPELINE_STAGE_ALL_COMMANDS_BIT);assert(s->pWaitSemaphores[i]==H(VkSemaphore,10000+i));}
    return submit_error;
}
static VkResult present(VkQueue q,const VkPresentInfoKHR *p){(void)q;++presents;assert(p->pNext==expected_next);assert(p->pResults==expected_results);return VK_SUCCESS;}
static void barrier(VkCommandBuffer c,VkPipelineStageFlags a,VkPipelineStageFlags b,VkDependencyFlags f,uint32_t n,const VkMemoryBarrier *m,uint32_t bn,const VkBufferMemoryBarrier *bm,uint32_t in,const VkImageMemoryBarrier *im){(void)c;(void)a;(void)b;(void)f;(void)n;(void)m;(void)bn;(void)bm;(void)in;(void)im;}
static void begin_rp(VkCommandBuffer c,const VkRenderPassBeginInfo *p,VkSubpassContents s){(void)c;(void)p;(void)s;}
static void end_rp(VkCommandBuffer c){(void)c;}
static void bind_pipe(VkCommandBuffer c,VkPipelineBindPoint b,VkPipeline p){(void)c;(void)b;assert(p);}
static void bind_ds(VkCommandBuffer c,VkPipelineBindPoint b,VkPipelineLayout l,uint32_t first,uint32_t n,const VkDescriptorSet *s,uint32_t dn,const uint32_t *ds){(void)c;(void)b;(void)l;(void)first;(void)n;(void)s;(void)dn;(void)ds;}
static void push(VkCommandBuffer c,VkPipelineLayout l,VkShaderStageFlags f,uint32_t o,uint32_t n,const void *p){(void)c;(void)l;(void)f;(void)o;assert(n==sizeof(VPostPushConstants));const VPostPushConstants *v=p;assert(v->outSize[0]>0);}
static void viewport(VkCommandBuffer c,uint32_t f,uint32_t n,const VkViewport *v){(void)c;(void)f;(void)n;assert(v->width>0);}
static void scissor(VkCommandBuffer c,uint32_t f,uint32_t n,const VkRect2D *r){(void)c;(void)f;(void)n;(void)r;}
static void draw(VkCommandBuffer c,uint32_t n,uint32_t i,uint32_t f,uint32_t fi){(void)c;(void)n;(void)i;(void)f;(void)fi;}
static VkResult wait_sem(VkDevice d,const VkSemaphoreWaitInfo *i,uint64_t timeout){
    assert(d==H(VkDevice,1)&&i->semaphoreCount==2&&timeout==17);
    assert(i->pValues[0]==4&&i->pValues[1]==8);return VK_TIMEOUT;
}
static PFN_vkVoidFunction gdpa(VkDevice d,const char *name){(void)d;
    if(!strcmp(name,"vkWaitSemaphores"))return (PFN_vkVoidFunction)wait_sem;
    if(!strcmp(name,"vkWaitForFences"))return (PFN_vkVoidFunction)wait_fences;
    if(!strcmp(name,"vkCreateShaderModule"))return (PFN_vkVoidFunction)create_sm;
    if(!strcmp(name,"vkCreateGraphicsPipelines"))return (PFN_vkVoidFunction)create_pipes;
    if(!strcmp(name,"vkQueueSubmit"))return (PFN_vkVoidFunction)submit;
    if(!strcmp(name,"vkAcquireNextImageKHR"))return (PFN_vkVoidFunction)acquire;
    if(!strcmp(name,"vkAcquireNextImage2KHR"))return optional_acquire?(PFN_vkVoidFunction)acquire2:NULL;
    if(!strcmp(name,"vkGetDeviceQueue"))return (PFN_vkVoidFunction)get_queue;
    return NULL;
}
static PFN_vkVoidFunction gipa(VkInstance i,const char *name){(void)i;return gdpa(H(VkDevice,1),name);}
static VkDevice device(void){return H(VkDevice,1);}
static VkQueue queue(void){return H(VkQueue,50000);}
static void setup(void){
    assert(!g_vsws[0].sw);memset(g_vdevs,0,sizeof(g_vdevs));memset(g_vqueues,0,sizeof(g_vqueues));
    next_id=calls=fail_at=pipelines=presents=submits=waits=resets=acquires=0;
    memset(live,0,sizeof(live));memset(parent,0,sizeof(parent));
    wait_error=begin_error=end_error=reset_error=submit_error=VK_SUCCESS;partial_pipeline=0;
    expected_next=NULL;expected_results=NULL;optional_acquire=1;
    l4d2_post_set_params(0,2.2f,1,0,.65f);l4d2_post_set_source_size(0,0);
    VPostDev *v=&g_vdevs[0];v->dev=device();v->graphics_family=3;v->real_gdpa=gdpa;v->get_surf_caps=caps;v->get_mem_props=mem_props;
#define ASSIGN(n) v->n=n
    ASSIGN(create_sw);ASSIGN(destroy_sw);v->get_sw_imgs=get_images;v->acquire_next=acquire;v->acquire_next2=acquire2;v->queue_present=present;
    ASSIGN(create_image);ASSIGN(destroy_image);ASSIGN(alloc_mem);ASSIGN(free_mem);v->get_img_mem_req=mem_req;v->bind_img_mem=bind_mem;
    ASSIGN(create_view);ASSIGN(destroy_view);ASSIGN(create_rp);ASSIGN(destroy_rp);ASSIGN(create_fb);ASSIGN(destroy_fb);ASSIGN(create_sm);ASSIGN(destroy_sm);
    ASSIGN(create_sampler);ASSIGN(destroy_sampler);ASSIGN(create_dsl);ASSIGN(destroy_dsl);ASSIGN(create_pl);ASSIGN(destroy_pl);ASSIGN(create_pipes);ASSIGN(destroy_pipe);
    ASSIGN(create_dp);ASSIGN(destroy_dp);ASSIGN(alloc_ds);ASSIGN(update_ds);ASSIGN(create_cp);ASSIGN(destroy_cp);ASSIGN(alloc_cb);ASSIGN(begin_cb);ASSIGN(end_cb);
    v->cmd_barrier=barrier;v->cmd_begin_rp=begin_rp;v->cmd_end_rp=end_rp;v->cmd_bind_pipe=bind_pipe;v->cmd_bind_ds=bind_ds;v->cmd_push=push;v->cmd_viewport=viewport;v->cmd_scissor=scissor;v->cmd_draw=draw;
    v->queue_submit=submit;ASSIGN(create_sem);ASSIGN(destroy_sem);ASSIGN(create_fence);ASSIGN(destroy_fence);ASSIGN(wait_fences);ASSIGN(reset_fences);v->dev_wait_idle=idle;ASSIGN(get_queue);
#undef ASSIGN
    trace_note_device(device(), gdpa);
    VkQueue q;wrap_GetDeviceQueue(device(),3,0,&q);assert(q==queue());
    atomic_store(&get_proc,gipa);g_vpost_inst=H(VkInstance,1);g_inst_gdpa=gdpa;g_inst_get_surf_caps=caps;g_inst_get_surf_caps2=caps2;
}
static VkSwapchainKHR make_sw(unsigned w,unsigned h){
    VkSwapchainCreateInfoKHR ci={.sType=VK_STRUCTURE_TYPE_SWAPCHAIN_CREATE_INFO_KHR,.surface=H(VkSurfaceKHR,1),.imageFormat=VK_FORMAT_R8G8B8A8_UNORM,.imageExtent={w,h},.imageUsage=VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT};
    VkSwapchainKHR sw=VK_NULL_HANDLE;assert(wrap_CreateSwapchainKHR(device(),&ci,NULL,&sw)==VK_SUCCESS);return sw;
}
static VkResult show(VkSwapchainKHR *sw,unsigned n,unsigned nw){
    uint32_t indices[MAX_VSW]={0};VkSemaphore sem[20];assert(nw<=20);for(unsigned i=0;i<nw;++i)sem[i]=H(VkSemaphore,10000+i);
    VkPresentInfoKHR p={.sType=VK_STRUCTURE_TYPE_PRESENT_INFO_KHR,.pNext=expected_next,.waitSemaphoreCount=nw,.pWaitSemaphores=sem,.swapchainCount=n,.pSwapchains=sw,.pImageIndices=indices,.pResults=expected_results};
    return wrap_QueuePresentKHR(queue(),&p);
}
static void retire(VkSwapchainKHR sw){wrap_DestroySwapchainKHR(device(),sw,NULL);}
static void no_leaks(void){for(unsigned i=1;i<=next_id;++i)assert(!live[i]);}
static unsigned trace_hits[5];
static void trace_check(int kind,uint64_t begin,uint64_t end,uint64_t value){
    assert(kind>=0&&kind<5&&begin&&end>=begin);(void)value;trace_hits[kind]++;
}
int main(void){
    setup();
    assert(wrap_GetDeviceProcAddr(device(),"vkQueueSubmit")== (PFN_vkVoidFunction)submit);
    l4d2_vulkan_set_trace_callback(trace_check);
    assert(!wrap_GetDeviceProcAddr(device(),"vkQueueSubmit2"));
    assert(!vkGetInstanceProcAddr(H(VkInstance,1),"vkQueueSubmit2KHR"));
    PFN_vkCreateShaderModule sm=(PFN_vkCreateShaderModule)wrap_GetDeviceProcAddr(device(),"vkCreateShaderModule");
    VkShaderModule shader;VkShaderModuleCreateInfo sci={.sType=VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO,.codeSize=4};
    assert(sm(device(),&sci,NULL,&shader)==VK_SUCCESS&&trace_hits[L4D2_VK_SHADER]==1);destroy_sm(device(),shader,NULL);
    fail_at=calls+1;
    assert(sm(device(),&sci,NULL,&shader)==VK_ERROR_OUT_OF_DEVICE_MEMORY&&trace_hits[L4D2_VK_SHADER]==2);
    VkSubmitInfo submit_info={.sType=VK_STRUCTURE_TYPE_SUBMIT_INFO};submit_error=VK_ERROR_DEVICE_LOST;
    PFN_vkQueueSubmit qs=(PFN_vkQueueSubmit)vkGetInstanceProcAddr(H(VkInstance,1),"vkQueueSubmit");
    assert(qs(queue(),1,&submit_info,VK_NULL_HANDLE)==VK_ERROR_DEVICE_LOST&&trace_hits[L4D2_VK_SUBMIT]==1);
    VkSemaphore semaphores[2]={H(VkSemaphore,1),H(VkSemaphore,2)};uint64_t values[2]={4,8};
    VkSemaphoreWaitInfo wi={.sType=VK_STRUCTURE_TYPE_SEMAPHORE_WAIT_INFO,.semaphoreCount=2,.pSemaphores=semaphores,.pValues=values};
    PFN_vkWaitSemaphores ws=(PFN_vkWaitSemaphores)wrap_GetDeviceProcAddr(device(),"vkWaitSemaphores");
    pthread_mutex_lock(&g_vpost_mtx); /* tracing must not re-enter the presentation lock */
    assert(ws(device(),&wi,17)==VK_TIMEOUT&&trace_hits[L4D2_VK_FENCE]==1);
    assert(qs(queue(),1,&submit_info,VK_NULL_HANDLE)==VK_ERROR_DEVICE_LOST);
    pthread_mutex_unlock(&g_vpost_mtx);
    assert(!wrap_GetDeviceProcAddr(device(),"vkWaitSemaphoresKHR"));
    l4d2_vulkan_set_trace_callback(NULL);no_leaks();

    setup();VkSwapchainKHR sw=make_sw(640,360);assert(calls==1&&pipelines==0&&!vpost_find_sw(sw)->has_post);
    uint32_t n=2;VkImage imgs[2];assert(wrap_GetSwapchainImagesKHR(device(),sw,&n,imgs)==VK_SUCCESS&&imgs[0]==H(VkImage,9000));
    assert(show(&sw,1,12)==VK_SUCCESS&&submits==0&&presents==1);
    l4d2_post_set_params(0,2.201f,1,0,.65f); // tiny intentional changes still require post
    assert(show(&sw,1,0)==VK_SUCCESS); // already-acquired frame keeps its route
    unsigned idx=99;assert(wrap_AcquireNextImageKHR(device(),sw,0,H(VkSemaphore,1),VK_NULL_HANDLE,&idx)==VK_ERROR_OUT_OF_DATE_KHR&&acquires==0&&idx==99);
    VkAcquireNextImageInfoKHR ai={.sType=VK_STRUCTURE_TYPE_ACQUIRE_NEXT_IMAGE_INFO_KHR,.swapchain=sw};
    assert(wrap_AcquireNextImage2KHR(device(),&ai,&idx)==VK_ERROR_OUT_OF_DATE_KHR);retire(sw);no_leaks();
    setup();l4d2_post_set_params(1,2.2f,1,0,.65f);l4d2_post_set_source_size(320,180);sw=make_sw(320,180);
    assert(pipelines==1&&vpost_find_sw(sw)->pipes[1]&&!vpost_find_sw(sw)->pipes[0]);
    int chain=7;VkResult result;expected_next=&chain;expected_results=&result;
    assert(show(&sw,1,12)==VK_SUCCESS&&last_waits==12&&last_commands==1);
    l4d2_post_set_params(3,2.2f,1,0,.65f);assert(show(&sw,1,0)==VK_SUCCESS&&pipelines==2);
    assert(show(&sw,1,0)==VK_SUCCESS&&pipelines==2);
    l4d2_post_set_params(0,2.2f,1,0,.65f);assert(show(&sw,1,0)==VK_SUCCESS&&pipelines==3);
    assert(wrap_AcquireNextImageKHR(device(),sw,0,H(VkSemaphore,1),VK_NULL_HANDLE,&idx)==VK_ERROR_OUT_OF_DATE_KHR);retire(sw);no_leaks();
    setup();l4d2_post_set_params(0,2.3f,1,0,.65f);VkSwapchainKHR pair[2]={make_sw(640,360),make_sw(640,360)};
    assert(show(pair,2,17)==VK_SUCCESS&&last_commands==2&&last_waits==17);retire(pair[0]);retire(pair[1]);no_leaks();
    for(unsigned f=0;f<5;++f){
        setup();l4d2_post_set_params(0,2.3f,1,0,.65f);sw=make_sw(640,360);
        VkResult *errors[]={&wait_error,&begin_error,&end_error,&reset_error,&submit_error};*errors[f]=VK_ERROR_OUT_OF_DEVICE_MEMORY;
        assert(show(&sw,1,1)==VK_ERROR_OUT_OF_DEVICE_MEMORY);unsigned old_waits=waits,old_resets=resets;
        assert(show(&sw,1,1)==VK_ERROR_OUT_OF_DEVICE_MEMORY&&waits==old_waits&&resets==old_resets&&presents==0);
        if(f<3)assert(resets==0);retire(sw);no_leaks();
    }
    setup();l4d2_post_set_params(0,2.3f,1,0,.65f);sw=make_sw(640,360);unsigned create_count=calls;retire(sw);no_leaks();
    for(unsigned fail=1;fail<=create_count;++fail){
        setup();l4d2_post_set_params(0,2.3f,1,0,.65f);fail_at=fail;partial_pipeline=1;
        VkSwapchainCreateInfoKHR ci={.sType=VK_STRUCTURE_TYPE_SWAPCHAIN_CREATE_INFO_KHR,.imageExtent={640,360},.imageFormat=VK_FORMAT_R8G8B8A8_UNORM};sw=VK_NULL_HANDLE;
        assert(wrap_CreateSwapchainKHR(device(),&ci,NULL,&sw)!=VK_SUCCESS);assert(!g_vsws[0].sw);no_leaks();
    }
    setup();assert(wrap_GetDeviceProcAddr(device(),"vkAcquireNextImage2KHR")== (PFN_vkVoidFunction)wrap_AcquireNextImage2KHR);
    assert(vkGetInstanceProcAddr(g_vpost_inst,"vkAcquireNextImage2KHR")== (PFN_vkVoidFunction)wrap_AcquireNextImage2KHR);
    optional_acquire=0;assert(!wrap_GetDeviceProcAddr(device(),"vkAcquireNextImage2KHR"));assert(!vkGetInstanceProcAddr(g_vpost_inst,"vkAcquireNextImage2KHR"));
    // Real DXVK may keep the native size even after the advertised source size changes.
    // Track the policy snapshot, not equality of the requested source and image sizes.
    setup();l4d2_post_set_params(1,2.2f,1,0,.65f);l4d2_post_set_source_size(320,180);sw=make_sw(640,360);
    assert(!vpost_find_sw(sw)->scaled_on_create);
    for(unsigned i=0;i<8;++i)assert(wrap_AcquireNextImageKHR(device(),sw,0,H(VkSemaphore,1),VK_NULL_HANDLE,&idx)==VK_SUCCESS);
    assert(acquires==8);retire(sw);no_leaks();
    VkSurfaceCapabilities2KHR c2={.sType=VK_STRUCTURE_TYPE_SURFACE_CAPABILITIES_2_KHR,.pNext=&chain};
    VkPhysicalDeviceSurfaceInfo2KHR surf={.sType=VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SURFACE_INFO_2_KHR};
    assert(vkGetInstanceProcAddr(g_vpost_inst,"vkGetPhysicalDeviceSurfaceCapabilities2KHR")== (PFN_vkVoidFunction)wrap_GetPhysicalDeviceSurfaceCapabilities2KHR);
    assert(wrap_GetPhysicalDeviceSurfaceCapabilities2KHR(H(VkPhysicalDevice,1),&surf,&c2)==VK_SUCCESS);
    assert(c2.surfaceCapabilities.currentExtent.width==320&&c2.pNext==&chain);
    // Destroying the old chain after creating its replacement must not clear
    // the active replacement's upscaling flag (used by the guest viewport path).
    setup();l4d2_post_set_params(1,2.2f,1,0,.65f);l4d2_post_set_source_size(320,180);
    VkSwapchainKHR old=make_sw(320,180),replacement=make_sw(320,180);
    assert(l4d2_post_is_upscaling());retire(old);assert(l4d2_post_is_upscaling());
    retire(replacement);assert(!l4d2_post_is_upscaling());no_leaks();
    setup();l4d2_post_set_params(1,2.2f,1,0,.65f);l4d2_post_set_source_size(320,180);sw=make_sw(320,180);
    l4d2_post_set_source_size(300,168);ai.swapchain=sw;
    assert(wrap_AcquireNextImage2KHR(device(),&ai,&idx)==VK_ERROR_OUT_OF_DATE_KHR&&acquires==0);
    l4d2_post_set_params(3,2.2f,1,0,.65f);fail_at=calls+1;
    assert(show(&sw,1,1)==VK_ERROR_OUT_OF_DEVICE_MEMORY&&resets==0);retire(sw);no_leaks();
    printf("Post proxy: neutral/lazy/live-toggle/multi-swapchain/all-waits/error/lookup checks; %u creation rollback points passed.\n",create_count);
}
