//! 0x0041351C sub_main_0041351C
#include "types.h"
#include "main/Unk_sub_main_0041351C_Arg2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00102868(...);

extern s32 data_005B0878;
extern s32 data_0062C200;

extern "C" void sub_main_0041351C(s32 arg0, s32 arg1, Unk_sub_main_0041351C_Arg2 *arg2) {
    sub_main_00102868(arg0, arg1, &data_005B0878, data_0062C200, (arg2->m_2 + 1));
}
