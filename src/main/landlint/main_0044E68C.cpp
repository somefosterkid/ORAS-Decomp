//! 0x0044E68C sub_main_0044E68C
#include "types.h"
#include "main/Unk_sub_main_0044E68C_temp_r4.h"
#include "Unk_MainState.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_main_00115904.h"
extern "C" s32 sub_main_0011BFA0(s32, s32, f32);



extern "C" void sub_main_0044E68C(s32 arg0, f32 arg_s0) {
    Unk_sub_main_0044E68C_temp_r4 *temp_r4;

    temp_r4 = (Unk_sub_main_0044E68C_temp_r4 *)(data_005F4F88.m_10);
    sub_main_0011BFA0(temp_r4->m_4, sub_main_00115904(arg0), arg_s0);
}
