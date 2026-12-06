#pragma once

#include <cstdio>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <new>
#include <string>
#include <vector>
#include <unistd.h>
#include "../util/sha1/sha1_util.h"

namespace dxvk::pipeline_cache_file {

  // The envelope detects truncated/corrupted opaque driver data before it
  // reaches Vulkan. It is independent of compiler struct padding/endian.
  constexpr size_t MaxSize = 64u * 1024u * 1024u;
  constexpr size_t HeaderSize = 32;

  inline uint32_t read32(const char* p) {
    auto b = reinterpret_cast<const unsigned char*>(p);
    return uint32_t(b[0]) | uint32_t(b[1]) << 8 |
           uint32_t(b[2]) << 16 | uint32_t(b[3]) << 24;
  }

  inline void write32(char* p, uint32_t n) {
    for (unsigned i = 0; i < 4; i++) p[i] = char(n >> (8 * i));
  }

  inline bool compatible(const std::vector<char>& data, uint32_t vendor,
                         uint32_t device, const uint8_t* uuid) {
    return data.size() >= 32 && data.size() <= MaxSize &&
      read32(data.data()) == 32 && read32(data.data() + 4) == 1 &&
      read32(data.data() + 8) == vendor && read32(data.data() + 12) == device &&
      !std::memcmp(data.data() + 16, uuid, 16);
  }

  inline std::vector<char> load(const std::string& path, uint32_t vendor,
                               uint32_t device, const uint8_t* uuid) {
    FILE* f = std::fopen(path.c_str(), "rb");
    if (!f) return {};
    char header[HeaderSize];
    std::vector<char> data;
    if (std::fread(header, 1, sizeof(header), f) == sizeof(header) &&
        !std::memcmp(header, "DXVKPC1\0", 8)) {
      size_t size = read32(header + 8);
      if (size >= 32 && size <= MaxSize) {
        // Check the physical length before allocating from a file header.
        if (!std::fseek(f, 0, SEEK_END) &&
            std::ftell(f) == long(HeaderSize + size) &&
            !std::fseek(f, HeaderSize, SEEK_SET)) {
          try { data.resize(size); }
          catch (const std::bad_alloc&) { std::fclose(f); return {}; }
          bool ok = std::fread(data.data(), 1, size, f) == size;
          if (ok) {
            auto hash = Sha1Hash::compute(data.data(), data.size()).digest();
            ok = !std::memcmp(header + 12, hash.data(), hash.size()) &&
                 compatible(data, vendor, device, uuid);
          }
          if (!ok) data.clear();
        }
      }
    }
    std::fclose(f);
    return data;
  }

  inline bool store(const std::string& path, const std::vector<char>& data) {
    if (data.size() < 32 || data.size() > MaxSize) return false;
    char header[HeaderSize] = {'D','X','V','K','P','C','1',0};
    write32(header + 8, uint32_t(data.size()));
    auto hash = Sha1Hash::compute(data.data(), data.size()).digest();
    std::memcpy(header + 12, hash.data(), hash.size());
    // mkstemp prevents two devices/processes from sharing a partial file.
    std::string temp = path + ".tmp-XXXXXX";
    int fd = mkstemp(temp.data());
    if (fd < 0) return false;
    FILE* f = fdopen(fd, "wb");
    if (!f) { close(fd); unlink(temp.c_str()); return false; }
    bool ok = std::fwrite(header, 1, sizeof(header), f) == sizeof(header) &&
              std::fwrite(data.data(), 1, data.size(), f) == data.size() &&
              !std::fflush(f) && !fsync(fd);
    if (std::fclose(f)) ok = false;
    if (ok) ok = !std::rename(temp.c_str(), path.c_str());
    if (!ok) unlink(temp.c_str());
    return ok;
  }
}
