#pragma once
#include <android/log.h>
extern int g_log_level;
/* Keep packet diagnostics available without formatting every message in play. */
#define L4D2_NET_LOG(...) do { if (g_log_level >= 2) __android_log_print(__VA_ARGS__); } while (0)
