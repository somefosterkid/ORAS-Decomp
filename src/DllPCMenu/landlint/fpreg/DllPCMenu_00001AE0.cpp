//@flags: fpreg
//! DllPCMenu:0x00001AE0 sub_DllPCMenu_00001AE0
#include "types.h"
#include "proto/sub_DllPCMenu_00000260.h"
#include "DllPCMenu/sub_DllPCMenu_00000380.h"
#include "DllPCMenu/Unk_sub_DllPCMenu_00001AE0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern s32 data_DllPCMenu_00003190;

extern "C" void sub_DllPCMenu_00001AE0(Unk_sub_DllPCMenu_00001AE0_Arg0 *arg0, s32 arg1) {
    u32 var_r4;
    u32 var_r4_2;

    var_r4 = 0;
    do {
        sub_DllPCMenu_00000260(arg0->m_8, 1, (&data_DllPCMenu_00003190)[var_r4], arg1);
        var_r4 += 1;
    } while (var_r4 < 6U);
    if (arg1 != 0) {
        var_r4_2 = 0;
        do {
            sub_DllPCMenu_00000380(arg0->m_8, 1, (&data_DllPCMenu_00003190)[var_r4_2], 1);
            var_r4_2 += 1;
        } while (var_r4_2 < 6U);
    }
}
