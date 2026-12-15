//! 0x004A9FF8 sub_main_004A9FF8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_00100218(...);

extern "C" s32 sub_main_004A9FF8(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg1;
    if (var_r0 != 0) {
        if (sub_main_00100218(var_r0, arg0, 8) == 0) {
            return 1;
        }
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
