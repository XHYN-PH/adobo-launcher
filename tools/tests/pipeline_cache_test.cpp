#include "dxvk_pipeline_cache.h"
#include "dxvk_pipeline_cache_file.h"
#include <cassert>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <sys/wait.h>
using namespace dxvk;
namespace fs = std::filesystem;

struct Backend {
    std::vector<char> data;
    bool rejectSeed = false, failCreate = false, incomplete = false, throwSnapshot = false;
    bool expectCache = true;
    unsigned creates = 0, destroys = 0, snapshots = 0;
    size_t initialBytes = 0;
    std::atomic<unsigned> calls{0}, active{0}, maxActive{0};
};
static Backend* backend;
static VkPipelineCache handle() { return reinterpret_cast<VkPipelineCache>(17); }
static VkResult VKAPI_CALL createCache(VkDevice, const VkPipelineCacheCreateInfo* info,
        const VkAllocationCallbacks*, VkPipelineCache* out) {
    backend->creates++; backend->initialBytes = info->initialDataSize;
    assert(!info->flags); // Concurrent compiles use Vulkan internal synchronization.
    if (backend->failCreate || (backend->rejectSeed && info->initialDataSize)) {
        *out = VK_NULL_HANDLE; return VK_ERROR_UNKNOWN;
    }
    *out = handle(); return VK_SUCCESS;
}
static void VKAPI_CALL destroyCache(VkDevice, VkPipelineCache cache, const VkAllocationCallbacks*) {
    assert(cache == handle()); backend->destroys++;
}
static VkResult VKAPI_CALL getData(VkDevice, VkPipelineCache cache, size_t* size, void* data) {
    assert(cache == handle() && !backend->active.load());
    backend->snapshots++;
    if (backend->throwSnapshot) throw std::bad_alloc();
    if (data) {
        assert(*size >= backend->data.size());
        std::memcpy(data, backend->data.data(), backend->data.size());
    }
    *size = backend->data.size();
    return data && backend->incomplete ? VK_INCOMPLETE : VK_SUCCESS;
}
static VkResult createPipeline(VkPipelineCache cache, VkPipeline* out) {
    assert(cache == (backend->expectCache ? handle() : VK_NULL_HANDLE));
    auto active = backend->active.fetch_add(1) + 1;
    auto maximum = backend->maxActive.load();
    while (maximum < active && !backend->maxActive.compare_exchange_weak(maximum, active)) {}
    std::this_thread::sleep_for(std::chrono::milliseconds(1));
    backend->active.fetch_sub(1); backend->calls.fetch_add(1);
    *out = reinterpret_cast<VkPipeline>(23); return VK_SUCCESS;
}
static VkResult VKAPI_CALL graphics(VkDevice, VkPipelineCache cache, uint32_t count,
        const VkGraphicsPipelineCreateInfo*, const VkAllocationCallbacks*, VkPipeline* out) {
    assert(count == 1); return createPipeline(cache, out);
}
static VkResult VKAPI_CALL compute(VkDevice, VkPipelineCache cache, uint32_t count,
        const VkComputePipelineCreateInfo*, const VkAllocationCallbacks*, VkPipeline* out) {
    assert(count == 1); return createPipeline(cache, out);
}
static auto api() {
    auto vk = std::make_shared<vk::DeviceFn>();
    vk->vkCreatePipelineCache = createCache; vk->vkDestroyPipelineCache = destroyCache;
    vk->vkGetPipelineCacheData = getData; vk->vkCreateGraphicsPipelines = graphics;
    vk->vkCreateComputePipelines = compute; return vk;
}
static void draw(DxvkPipelineCache& cache) {
    VkPipeline out;
    VkGraphicsPipelineCreateInfo info{VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO};
    assert(cache.graphics(&info, &out) == VK_SUCCESS && out);
}
int main() {
#ifdef __ANDROID__
    char temp[] = "/data/local/tmp/l4d2-pipeline-api-XXXXXX";
#else
    char temp[] = "/tmp/l4d2-pipeline-api-XXXXXX";
#endif
    char* folder = mkdtemp(temp); assert(folder);
    fs::path root(folder);
    VkPhysicalDeviceProperties p{};
    p.vendorID = 0x5143; p.deviceID = 0x750; p.driverVersion = 1;
    std::string uuid;
    constexpr char hex[] = "0123456789abcdef";
    for (unsigned i = 0; i < 16; i++) {
        auto v = p.pipelineCacheUUID[i] = i + 1;
        uuid += hex[v >> 4]; uuid += hex[v & 15];
    }
    std::string path = std::string(folder) + "/l4d2-v1-20803-1872-1-" + uuid + ".vkcache";
    std::vector<char> blob(2048, 42);
    pipeline_cache_file::write32(blob.data(), 32); pipeline_cache_file::write32(blob.data() + 4, 1);
    pipeline_cache_file::write32(blob.data() + 8, p.vendorID);
    pipeline_cache_file::write32(blob.data() + 12, p.deviceID);
    std::memcpy(blob.data() + 16, p.pipelineCacheUUID, 16);
    auto load = [&] { return pipeline_cache_file::load(path, p.vendorID, p.deviceID, p.pipelineCacheUUID); };
    auto seed = [&] { assert(pipeline_cache_file::store(path, blob)); };
    setenv("DXVK_PIPELINE_CACHE_PATH", "", 1);
    {
        Backend b; backend = &b; b.expectCache = false;
        { DxvkPipelineCache c(api(), p); draw(c); }
        assert(b.creates == 0 && b.destroys == 0);
    }
    setenv("DXVK_PIPELINE_CACHE_PATH", folder, 1); setenv("DXVK_PIPELINE_CACHE", "1", 1);
    {
        Backend b; backend = &b; b.data = blob;
        { DxvkPipelineCache c(api(), p); draw(c);
          VkComputePipelineCreateInfo info{VK_STRUCTURE_TYPE_COMPUTE_PIPELINE_CREATE_INFO};
          VkPipeline out; assert(c.compute(&info, &out) == VK_SUCCESS && out); }
        assert(b.creates == 1 && b.initialBytes == 0 && b.destroys == 1 && load() == blob);
    }
    {
        seed(); auto timestamp = fs::file_time_type::clock::now() - std::chrono::hours(2);
        fs::last_write_time(path, timestamp);
        Backend b; backend = &b; b.data = blob;
        { DxvkPipelineCache c(api(), p); draw(c); }
        assert(b.initialBytes == blob.size() && fs::last_write_time(path) == timestamp);
    }
    {
        Backend b; backend = &b; b.data = blob; b.rejectSeed = true;
        { DxvkPipelineCache c(api(), p); draw(c); }
        assert(b.creates == 2 && b.initialBytes == 0 && b.destroys == 1);
    }
    {
        Backend b; backend = &b; b.data = blob; b.failCreate = true; b.expectCache = false;
        { DxvkPipelineCache c(api(), p); draw(c); }
        assert(b.creates == 2 && !b.destroys && load() == blob);
    }
    {
        { std::ofstream file(path); file << "corrupt"; }
        Backend b; backend = &b; b.data = blob;
        { DxvkPipelineCache c(api(), p); draw(c); }
        assert(!b.initialBytes && load() == blob);
    }
    for (bool allocationFailure : {false, true}) {
        Backend b; backend = &b; b.data = blob; b.data[100] ^= 1;
        b.throwSnapshot = allocationFailure; b.incomplete = !allocationFailure;
        { DxvkPipelineCache c(api(), p); draw(c); }
        assert(b.destroys == 1 && load() == blob);
    }
    {
        Backend b; backend = &b; b.data = blob;
        { DxvkPipelineCache c(api(), p);
          std::vector<std::thread> threads;
          for (int i = 0; i < 8; i++) threads.emplace_back([&] { for (int j = 0; j < 50; j++) draw(c); });
          for (auto& t : threads) t.join(); }
        assert(b.calls == 400 && b.maxActive > 1 && b.destroys == 1);
    }
    // Prove periodic saving survives process termination without destructors.
    fs::remove(path);
    pid_t child = fork(); assert(child >= 0);
    if (!child) {
        Backend b; backend = &b; b.data = blob;
        auto* c = new DxvkPipelineCache(api(), p); draw(*c);
        std::this_thread::sleep_for(std::chrono::seconds(6));
        _exit(0);
    }
    int status; assert(waitpid(child, &status, 0) == child && WIFEXITED(status) && !WEXITSTATUS(status));
    assert(load() == blob);
    fs::remove_all(root);
    std::cout << "pipeline cache API: seed/reject/fallback, graphics/compute, unchanged data, incomplete/OOM snapshot, concurrent compiles, periodic persistence PASS\n";
}
