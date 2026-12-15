//! DllFieldDemo:0x0000175C sub_DllFieldDemo_0000175C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllFieldDemo_000003D8(...);

extern "C" s32 sub_DllFieldDemo_0000175C(void) {
    s32 temp_r0;

    temp_r0 = sub_DllFieldDemo_000003D8(1);
    if ((temp_r0 != 0) && (temp_r0 != 1)) {
        return 0;
    }
    return 1;
}
