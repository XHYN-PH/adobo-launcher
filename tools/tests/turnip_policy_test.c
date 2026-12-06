#include "turnip_policy.h"
#include <assert.h>
#include <stdio.h>
int main(void) {
    const char *adreno[] = {"Adreno (TM) 330", "Adreno (TM) 610", "Adreno (TM) 640",
        "Adreno (TM) 660", "Adreno (TM) 710", "Adreno (TM) 722", "Adreno (TM) 730",
        "Adreno (TM) 740", "Adreno (TM) 750", "Adreno (TM) 830", "Adreno (TM) 850"};
    for (unsigned i=0; i<sizeof(adreno)/sizeof(*adreno); ++i) {
        assert(rt_try_turnip(0x5143, adreno[i], false));
        assert(!rt_try_turnip(0x5143, adreno[i], true));
    }
    assert(!rt_try_turnip(0x13b5, "Mali-G57", false));
    assert(!rt_try_turnip(0x144d, "Xclipse", false));
    assert(!rt_try_turnip(0x5143, "unknown", false));
    assert(!rt_try_turnip(0x5143, NULL, false));
    puts("Adreno candidate policy: generations, vendor, missing name and system override passed");
}
