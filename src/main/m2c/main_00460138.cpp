//! 0x0046033C sub_main_0046033C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(...);


extern "C" s32 sub_main_0046033C(s32 arg0) {
    s32 temp_r4;

    temp_r4 = arg0 + 0x304;
    sub_main_00160294(temp_r4);
    sub_main_0016035C(temp_r4);
    return 0x2F8;
}
