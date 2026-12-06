#pragma once
#include <memory>
#include <vulkan/vulkan.h>
namespace dxvk {
template<class T> using Rc = std::shared_ptr<T>;
namespace vk {
struct DeviceFn {
  VkDevice device() const { return reinterpret_cast<VkDevice>(1); }
  PFN_vkCreatePipelineCache vkCreatePipelineCache;
  PFN_vkDestroyPipelineCache vkDestroyPipelineCache;
  PFN_vkGetPipelineCacheData vkGetPipelineCacheData;
  PFN_vkCreateGraphicsPipelines vkCreateGraphicsPipelines;
  PFN_vkCreateComputePipelines vkCreateComputePipelines;
};
}}
