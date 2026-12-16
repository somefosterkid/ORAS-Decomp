//! 0x0011C2CC sub_main_0011C2CC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_00128200(...);
extern "C" s32 sub_main_00128318(...);
extern "C" s32 sub_main_001366E8(...);
extern "C" s32 sub_main_00136D84(...);
extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(...);






extern "C" void sub_main_0011C2CC(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = arg0 + 4;
    sub_main_00160294(temp_r5);
    sub_main_00136D84(arg0 + 0x10, arg1);
    temp_r0 = sub_main_001366E8();
    sub_main_00128318(temp_r0, sub_main_00128200(temp_r0, 1));
    sub_main_0016035C(temp_r5);
}
