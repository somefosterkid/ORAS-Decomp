//! DllSangoIntro:0x0000112C sub_DllSangoIntro_0000112C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllSangoIntro_00000248(...);

extern "C" s32 sub_DllSangoIntro_0000112C(void) {
    s32 temp_r0;

    temp_r0 = sub_DllSangoIntro_00000248(1);
    if ((temp_r0 != 0) && (temp_r0 != 1)) {
        return 0;
    }
    return 1;
}
