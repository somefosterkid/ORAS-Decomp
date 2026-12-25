//@flags: fpreg
//! 0x004DD094 sub_main_004DD094
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" s32 sub_main_0019C2D0(s32, s32, int);
extern "C" s32 sub_main_0019C3E0(s32, f32, f32);
extern "C" s16 data_00586EA8[8];
extern "C" s16 data_00586EB8[8];

//! 0x004DD094 sub_main_004DD094
extern "C" void sub_main_004DD094(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    sub_main_0019C2D0(arg2, arg0 + 0xE8, 1);
    u32 arg1_in1 = arg1;
    sub_main_0019C3E0(arg2, (f32)(((arg1 < 8U) ? data_00586EB8[arg1] : 0) * 0x12) * (f32)arg3, (f32)(((arg1_in1 < 8U) ? data_00586EA8[arg1_in1] : 0) * 0x12) * (f32)arg3);
}
