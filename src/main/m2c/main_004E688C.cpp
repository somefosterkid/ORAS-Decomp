//! 0x004E6A90 sub_main_004E6A90
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_00414414(...);
extern "C" s32 sub_main_00415B44(...);
extern "C" s32 sub_main_00417988(...);
extern "C" s32 sub_main_004179BC(...);




extern "C" s32 sub_main_004E6A90(s32 arg0) {
    s32 sp0;

    sub_main_00417988(&sp0, sub_main_00414414(arg0 + 4) - 1);
    sub_main_004179BC(&sp0, sub_main_00415B44(arg0 + 0xC) - 0x64);
    return sp0;
}
