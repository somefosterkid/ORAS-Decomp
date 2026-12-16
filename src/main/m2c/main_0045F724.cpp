//! 0x0045F928 sub_main_0045F928
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_00145334(...);

extern "C" s32 sub_main_0045F928(s32 arg0, u32 arg1, s32 arg2) {
    if ((arg1 < 0x18U) && (arg2 != 0)) {
        sub_00145334(arg0 + (arg1 * 0x108) + 0x104, arg2, 0x108);
        return 1;
    }
    return 0;
}
