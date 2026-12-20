//! 0x00364270 sub_main_00364270
#include "types.h"
#include "main/Unk_sub_main_00364270_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003642A4(u8 *, s32, s32, s32);
extern "C" s32 sub_main_0039533C(s32);


extern "C" void sub_main_00364270(Unk_sub_main_00364270_Arg0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    sub_main_0039533C(arg0->m_4);
    sub_main_003642A4((u8 *)arg0, arg1, arg2, arg3);
}
