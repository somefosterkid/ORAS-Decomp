//! DllBattle:0x0007F4C4 sub_DllBattle_0007F4C4
#include "types.h"
#include "DllBattle/sub_DllBattle_00000578.h"
#include "proto/sub_DllBattle_00001C48.h"
#include "DllBattle/Unk_sub_DllBattle_0007F4C4_Arg2.h"
#include "DllBattle/Unk_sub_DllBattle_0007F4C4_Arg1_0.h"
#include "DllBattle/Unk_sub_DllBattle_0007F4C4_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_DllBattle_0007F4C4(s32 arg0, Unk_sub_DllBattle_0007F4C4_Arg1 *arg1, Unk_sub_DllBattle_0007F4C4_Arg2 *arg2) {
    s32 sp0;
    s32 temp_r5;

    temp_r5 = arg2->m_c;
    sub_DllBattle_00000578(arg0, &sp0, 1);
    if (arg1->m_0->m_e0((u8 **)arg1) == 0) {
        sub_DllBattle_00001C48((u8) temp_r5, sp0);
    }
}
