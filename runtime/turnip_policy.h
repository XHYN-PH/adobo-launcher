#ifndef L4D2_TURNIP_POLICY_H
#define L4D2_TURNIP_POLICY_H
#include <stdbool.h>
#include <stdint.h>
#include <string.h>
/* No model whitelist: Mesa probes the actual supported Adreno chip IDs. */
static inline bool rt_try_turnip(uint32_t vendor, const char *name, bool force_system) {
    return !force_system && vendor == 0x5143 && name && strstr(name, "Adreno");
}
#endif
