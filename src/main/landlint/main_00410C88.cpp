//! 0x00410C88 sub_main_00410C88
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

//! 0x00410C88 sub_main_00410C88
extern "C" s32 sub_main_00410C88(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 w = *arg0;
    s32 h = *arg1;
    s32 level = 0;

    while (*arg0 > arg2 || *arg1 > arg3) {
        level += 1;
        
        *arg0 = ((w + (1 << level)) - 1) >> level;
        *arg1 = (((1 << level) + h) - 1) >> level;
    }
    return level;
}
