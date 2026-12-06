#pragma once
#include <cstdlib>
#include <string>
namespace dxvk::env {
inline std::string getEnvVar(const char* n) { const char* v = getenv(n); return v ? v : ""; }
inline void setThreadName(const std::string&) {}
}
