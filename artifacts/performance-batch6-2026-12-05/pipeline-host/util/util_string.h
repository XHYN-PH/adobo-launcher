#pragma once
#include <sstream>
namespace dxvk::str {
template<class... T> std::string format(const T&... args) { std::ostringstream s; (s << ... << args); return s.str(); }
}
