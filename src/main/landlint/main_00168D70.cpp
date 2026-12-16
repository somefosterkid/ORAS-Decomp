//! 0x00168D70 sub_main_00168D70
#include "types.h"
#include "main/Unk_sub_main_00168D70_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00168DCC(...);
extern "C" s32 sub_main_00168E3C(...);
extern "C" u8 *sub_main_0016BCFC(...);



extern "C" void sub_main_00168D70(s32 arg0, s8 arg1) {
    sub_main_00168E3C(arg0);
    ((Unk_sub_main_00168D70_Ret1 *)sub_main_0016BCFC(arg0, 1))->m_2F = arg1;
    sub_main_00168DCC(arg0);
}
