#include <cassert>
#include <atomic>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <thread>
#include "dxvk_pipeline_cache_file.h"
using namespace dxvk;

int main() {
    namespace fs = std::filesystem;
    char temp[] = "/tmp/l4d2-vkcache-test-XXXXXX";
    // Android's shell cannot write /tmp.
#ifdef __ANDROID__
    char androidTemp[] = "/data/local/tmp/l4d2-vkcache-test-XXXXXX";
    char* dir = mkdtemp(androidTemp);
#else
    char* dir = mkdtemp(temp);
#endif
    assert(dir);
    fs::path root(dir);
    std::string file = (root / "pipeline.bin").string();
    uint8_t uuid[16] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
    std::vector<char> data(2048, 42);
    pipeline_cache_file::write32(data.data(), 32);
    pipeline_cache_file::write32(data.data() + 4, 1);
    pipeline_cache_file::write32(data.data() + 8, 0x5143);
    pipeline_cache_file::write32(data.data() + 12, 0x750);
    std::memcpy(data.data() + 16, uuid, 16);
    auto load = [&] { return pipeline_cache_file::load(file, 0x5143, 0x750, uuid); };
    assert(load().empty());
    assert(pipeline_cache_file::store(file, data));
    assert(load() == data);
    assert(pipeline_cache_file::load(file, 0x1234, 0x750, uuid).empty());
    assert(pipeline_cache_file::load(file, 0x5143, 0x1234, uuid).empty());
    uuid[15] ^= 1; assert(load().empty()); uuid[15] ^= 1;
    for (size_t size : {size_t(0), size_t(1), size_t(31), size_t(32), size_t(100)}) {
        assert(pipeline_cache_file::store(file, data));
        fs::resize_file(file, size); assert(load().empty());
    }
    // A valid envelope must still contain a matching Vulkan header.
    for (unsigned offset : {0u,4u,8u,12u,16u}) {
        auto bad = data; bad[offset] ^= 1;
        assert(pipeline_cache_file::store(file, bad)); assert(load().empty());
    }
    for (size_t offset : {size_t(0), size_t(8), size_t(12), size_t(700)}) {
        assert(pipeline_cache_file::store(file, data));
        std::fstream f(file, std::ios::in | std::ios::out | std::ios::binary);
        f.seekp(offset); f.put(char(255)); f.close(); assert(load().empty());
    }
    assert(pipeline_cache_file::store(file, data));
    { std::ofstream f(file, std::ios::app | std::ios::binary); f.put(0); }
    assert(load().empty());
    // An absurd length in a small file must be rejected before allocating.
    assert(pipeline_cache_file::store(file, data));
    { std::fstream f(file, std::ios::in | std::ios::out | std::ios::binary);
      f.seekp(8); char length[4]; pipeline_cache_file::write32(length, 0xffffffff);
      f.write(length, 4); }
    assert(load().empty());
    assert(pipeline_cache_file::store(file, data));
    auto changed = data; changed[1024] = 7;
    assert(pipeline_cache_file::store(file, changed)); assert(load() == changed);
    // A failed replacement leaves the last valid file intact.
    assert(!pipeline_cache_file::store(file, {})); assert(load() == changed);
    assert(!pipeline_cache_file::store((root / "missing" / "cache").string(), data));
    std::atomic<int> running{2};
    auto writer = [&](const std::vector<char>& value) {
        for (int i = 0; i < 50; i++) assert(pipeline_cache_file::store(file, value));
        running.fetch_sub(1);
    };
    std::thread a(writer, std::cref(data)), b(writer, std::cref(changed));
    do { auto value = load(); assert(value == data || value == changed); } while (running.load());
    a.join(); b.join();
    for (auto& entry : fs::directory_iterator(root)) assert(entry.path().filename() == "pipeline.bin");
    fs::remove_all(root);
    std::cout << "pipeline cache: roundtrip, corruption, truncation, identity, bounds, atomic replacement PASS\n";
}
