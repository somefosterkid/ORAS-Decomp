//! 0x00328FEC sub_main_00328FEC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_0017A868(...);

extern "C" void sub_main_00328FEC(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = arg0 + 4;
    sub_main_0017A868(temp_r0, temp_r0 + 4, arg1);
}
