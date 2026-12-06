#define VK_NO_PROTOTYPES
#include <vulkan/vulkan.h>
#include <adrenotools/driver.h>
#include <dlfcn.h>
#include <cstdio>
#include <string>
int main(int argc,char **argv){
 void *lib=argc>1?adrenotools_open_libvulkan(RTLD_NOW|RTLD_LOCAL,ADRENOTOOLS_DRIVER_CUSTOM,nullptr,argv[1],argv[1],"libvulkan_freedreno.so",nullptr,nullptr):dlopen("libvulkan.so",RTLD_NOW|RTLD_LOCAL);
 if(!lib){std::printf("loader failed %s\n",dlerror());return 1;}
 auto proc=(PFN_vkGetInstanceProcAddr)dlsym(lib,"vkGetInstanceProcAddr");
 auto create=(PFN_vkCreateInstance)proc(nullptr,"vkCreateInstance");
 VkApplicationInfo app{VK_STRUCTURE_TYPE_APPLICATION_INFO};app.apiVersion=VK_API_VERSION_1_1;
 VkInstanceCreateInfo ci{VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO};ci.pApplicationInfo=&app;
 VkInstance instance{};VkResult hr=create(&ci,nullptr,&instance);std::printf("create=%d\n",hr);if(hr)return 2;
 auto enumerate=(PFN_vkEnumeratePhysicalDevices)proc(instance,"vkEnumeratePhysicalDevices");
 auto properties=(PFN_vkGetPhysicalDeviceProperties)proc(instance,"vkGetPhysicalDeviceProperties");
 uint32_t n=1;VkPhysicalDevice gpu{};hr=enumerate(instance,&n,&gpu);std::printf("enum=%d count=%u\n",hr,n);if(hr<0||!n)return 3;
 VkPhysicalDeviceProperties p{};properties(gpu,&p);std::printf("GPU=%s version=%u\n",p.deviceName,p.driverVersion);
 auto destroy=(PFN_vkDestroyInstance)proc(instance,"vkDestroyInstance");destroy(instance,nullptr);return 0;
}
