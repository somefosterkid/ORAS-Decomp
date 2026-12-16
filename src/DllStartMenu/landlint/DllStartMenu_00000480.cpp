//! DllStartMenu:0x00000480 sub_DllStartMenu_00000480
#include "types.h"
#include "DllStartMenu/Unk_sub_DllStartMenu_00000480_Arg0_4.h"
#include "DllStartMenu/Unk_sub_DllStartMenu_00000480_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllStartMenu_00000180(...);
extern "C" s32 sub_DllStartMenu_00000188(...);


extern "C" void sub_DllStartMenu_00000480(Unk_sub_DllStartMenu_00000480_Arg0 *arg0) {
    sub_DllStartMenu_00000180(arg0->m_18, 0);
    arg0->m_34 = 1;
    arg0->m_4->m_2 = 1;
    sub_DllStartMenu_00000188(0x60065, 0, -1, 0);
}
