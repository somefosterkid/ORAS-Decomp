//! DllSangoStaffroll:0x00001060 sub_DllSangoStaffroll_00001060
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllSangoStaffroll_00000270(...);

extern "C" s32 sub_DllSangoStaffroll_00001060(void) {
    s32 temp_r0;

    temp_r0 = sub_DllSangoStaffroll_00000270(1);
    if ((temp_r0 != 0) && (temp_r0 != 1)) {
        return 0;
    }
    return 1;
}
