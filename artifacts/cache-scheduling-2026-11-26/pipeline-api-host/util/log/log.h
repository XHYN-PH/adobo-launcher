#pragma once
#include <iostream>
namespace dxvk { struct Logger { static void warn(const std::string& s) { std::cerr << s << "\n"; } }; }
