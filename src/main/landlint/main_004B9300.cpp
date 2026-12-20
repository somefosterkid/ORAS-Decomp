//! 0x004B9300 sub_main_004B9300
#include "types.h"
#include "main/Unk_sub_main_004B9300_Arg4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_004B73D4(s32, s32, s32, f32);
extern "C" s32 sub_main_004B7460(s32, s32, s32, f32);
extern "C" s32 sub_main_004B7764(s32, s32, s32, f32);



extern "C" s32 sub_main_004B9300(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Unk_sub_main_004B9300_Arg4 *arg4) {
  s32 arg0_l = arg0;
  s32 arg1_l = arg1;
  s32 arg3_l = arg3;
  Unk_sub_main_004B9300_Arg4 *arg4_l = arg4;
    sub_main_004B7764(arg0_l, arg1_l, arg3_l, arg4_l->m_0);
    sub_main_004B7460(arg0_l, arg1_l, arg3_l, arg4_l->m_4);
    sub_main_004B73D4(arg0_l, arg1_l, arg3_l, arg4_l->m_8);
    return 1;
}
