//! DllPorocCase:0x00002340 sub_DllPorocCase_00002340
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllPorocCase_00000374(...);

extern "C" s32 sub_DllPorocCase_00002340(void) {
    s32 temp_r0;

    temp_r0 = sub_DllPorocCase_00000374(1);
    if ((temp_r0 != 0) && (temp_r0 != 1)) {
        return 0;
    }
    return 1;
}
