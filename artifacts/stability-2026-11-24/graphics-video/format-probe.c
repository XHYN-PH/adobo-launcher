#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <dlfcn.h>
#include <vulkan/vulkan.h>
struct hw_module_t;
struct hw_device_t { uint32_t tag,version; struct hw_module_t *module; uint64_t reserved[12]; int (*close)(struct hw_device_t*); };
struct hw_module_methods_t { int (*open)(const struct hw_module_t*,const char*,struct hw_device_t**); };
struct hw_module_t { uint32_t tag; uint16_t module_api_version,hal_api_version; const char *id,*name,*author; struct hw_module_methods_t *methods; void *dso; uint64_t reserved[25]; };
struct hwvulkan_device_t { struct hw_device_t common; void *EnumerateInstanceExtensionProperties,*CreateInstance; PFN_vkGetInstanceProcAddr GetInstanceProcAddr; };
int main(int argc,char **argv) {
 const char *path=argc>1?argv[1]:"libvulkan.so";
 void *h=dlopen(path,RTLD_NOW|RTLD_LOCAL);if(!h){printf("dlopen: %s\n",dlerror());return 1;}
 PFN_vkGetInstanceProcAddr get=(PFN_vkGetInstanceProcAddr)dlsym(h,"vkGetInstanceProcAddr");
 if(!get){struct hw_module_t *m=dlsym(h,"HMI");struct hwvulkan_device_t *d=0;if(!m){puts("no HMI");return 2;}int e=m->methods->open(m,"vulkan",(struct hw_device_t**)&d);printf("HMI open=%d device=%p\n",e,d);if(e||!d)return 3;get=d->GetInstanceProcAddr;}
 PFN_vkEnumerateInstanceExtensionProperties ex=(void*)get(0,"vkEnumerateInstanceExtensionProperties");
 PFN_vkCreateInstance create=(void*)get(0,"vkCreateInstance");
 uint32_t n=0;VkResult r=ex(0,&n,0);printf("enumerate extensions=%d count=%u\n",r,n);VkExtensionProperties *props=calloc(n,sizeof(*props));ex(0,&n,props);for(unsigned i=0;i<n;i++)printf("extension %s\n",props[i].extensionName);
 const char *ext[]={"VK_KHR_surface","VK_KHR_android_surface","VK_KHR_get_surface_capabilities2"};
 VkApplicationInfo app={.sType=VK_STRUCTURE_TYPE_APPLICATION_INFO,.pApplicationName="L4D2Probe",.apiVersion=VK_API_VERSION_1_1};
 VkInstanceCreateInfo ci={.sType=VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO,.pApplicationInfo=&app,.enabledExtensionCount=3,.ppEnabledExtensionNames=ext};VkInstance ins=0;r=create(&ci,0,&ins);printf("create instance=%d handle=%p\n",r,ins);if(r)return 4;
 PFN_vkEnumeratePhysicalDevices enumerate=(void*)get(ins,"vkEnumeratePhysicalDevices");n=0;r=enumerate(ins,&n,0);printf("enumerate physical=%d count=%u\n",r,n);
 VkPhysicalDevice *dev=calloc(n,sizeof(*dev));enumerate(ins,&n,dev);PFN_vkGetPhysicalDeviceProperties properties=(void*)get(ins,"vkGetPhysicalDeviceProperties");for(unsigned i=0;i<n;i++){VkPhysicalDeviceProperties pr;properties(dev[i],&pr);printf("GPU %s api=%u driver=%u vendor=%x\n",pr.deviceName,pr.apiVersion,pr.driverVersion,pr.vendorID);}
 PFN_vkGetPhysicalDeviceFormatProperties formats=(void*)get(ins,"vkGetPhysicalDeviceFormatProperties");
 VkFormat fs[]={VK_FORMAT_R16G16_SSCALED,VK_FORMAT_R8G8B8A8_USCALED,VK_FORMAT_B8G8R8A8_UNORM,VK_FORMAT_BC1_RGBA_UNORM_BLOCK};
 for(unsigned i=0;i<n;i++) for(unsigned j=0;j<4;j++){VkFormatProperties fp;formats(dev[i],fs[j],&fp);printf("format=%d vertex=%x texture=%x\n",fs[j],fp.bufferFeatures,fp.optimalTilingFeatures);}
 PFN_vkDestroyInstance destroy=(void*)get(ins,"vkDestroyInstance");destroy(ins,0);return n?0:5;
}
