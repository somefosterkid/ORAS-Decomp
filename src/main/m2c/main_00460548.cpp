//! 0x0046074C sub_main_0046074C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(...);
extern "C" s32 sub_main_00300CDC(...);



extern "C" void sub_main_0046074C(s32 arg0, s32 arg1) {
    s32 temp_r5;

    temp_r5 = arg0 + 0x304;
    sub_main_00160294(temp_r5);
    sub_main_00300CDC(arg0 + 8, arg1, 0x2F8);
    sub_main_0016035C(temp_r5);
}
