//! DllStartMenu:0x00000A20 sub_DllStartMenu_00000A20
#include "types.h"
#include "DllStartMenu/Unk_sub_DllStartMenu_00000A20_Arg0_18.h"
#include "DllStartMenu/Unk_sub_DllStartMenu_00000A20_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllStartMenu_00000188(...);
extern "C" s32 sub_DllStartMenu_000001B0(...);
extern "C" s32 sub_DllStartMenu_0000117C(...);



extern "C" void sub_DllStartMenu_00000A20(Unk_sub_DllStartMenu_00000A20_Arg0 *arg0) {
    sub_DllStartMenu_0000117C(arg0->m_18, 0);
    sub_DllStartMenu_000001B0(arg0->m_18->m_5c, 0, 0x3C, arg0->m_55);
    sub_DllStartMenu_00000188(0x60065, 0, -1, 0);
}
