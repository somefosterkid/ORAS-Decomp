//! DllPCMenu:0x00001410 sub_DllPCMenu_00001410
#include "types.h"
#include "DllPCMenu/Unk_sub_DllPCMenu_00001410_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPCMenu_00000260(...);

extern "C" void sub_DllPCMenu_00001410(Unk_sub_DllPCMenu_00001410_Arg0 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = arg0->m_8;
    if (arg1 != 0) {
        sub_DllPCMenu_00000260(temp_r0, 0, 0x69, 1);
        sub_DllPCMenu_00000260(arg0->m_8, 0, 0x6B, 1);
        return;
    }
    sub_DllPCMenu_00000260(temp_r0, 0, 0x69, 0);
    sub_DllPCMenu_00000260(arg0->m_8, 0, 0x6B, 0);
}
