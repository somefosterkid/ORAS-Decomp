//! DllSangoStaffroll:0x00004044 sub_DllSangoStaffroll_00004044
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllSangoStaffroll_00000440(...);
extern "C" s32 sub_DllSangoStaffroll_000005E8(...);
extern "C" s32 sub_DllSangoStaffroll_00002BCC(...);



extern "C" s32 sub_DllSangoStaffroll_00004044(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    if (sub_DllSangoStaffroll_00000440() != 0x1B) {
        if (arg2 == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 2;
        }
        return var_r0;
    }
    if (sub_DllSangoStaffroll_000005E8() != 0) {
        return sub_DllSangoStaffroll_00002BCC(arg0, arg1, arg2, 2);
    }
    return sub_DllSangoStaffroll_00002BCC(arg0, arg1, arg2, 1);
}
