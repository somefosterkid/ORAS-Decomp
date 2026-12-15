//! 0x001F1024 sub_main_001F1024
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" s32 sub_main_001F1024(u32 arg0, u32 arg1) {
    s32 temp_r0;

    if ((arg0 <= 0x280U) && (arg1 <= 0x1E0U)) {
        temp_r0 = arg0 * arg1;
        return ((temp_r0 * 5) + ((s32) (temp_r0 + ((u32) (temp_r0 >> 0x1F) >> 0x1D)) >> 3) + 0x4001F) & ~0x1F;
    }
    return 0;
}
