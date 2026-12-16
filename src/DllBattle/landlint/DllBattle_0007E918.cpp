//! DllBattle:0x0007E918 sub_DllBattle_0007E918
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0007E918_temp_r5.h"
#include "DllBattle/Unk_sub_DllBattle_0007E918_temp_r0_0.h"
#include "DllBattle/Unk_sub_DllBattle_0007E918_temp_r0.h"
#include "DllBattle/Unk_sub_DllBattle_0007E918_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00000E08(...);

extern "C" void sub_DllBattle_0007E918(s32 arg0, Unk_sub_DllBattle_0007E918_Arg1 *arg1) {
    Unk_sub_DllBattle_0007E918_temp_r0 *temp_r0;
    Unk_sub_DllBattle_0007E918_temp_r5 *temp_r5;

    arg1->m_C->m_0->m_C(arg1->m_C);
    if (arg1->m_C->m_18 == 1) {
        temp_r5 = arg1->m_4;
        sub_DllBattle_00000E08(&temp_r5->m_4, arg0);
        temp_r5->m_3C = (s32) (temp_r5->m_3C - 1);
        temp_r0 = arg1->m_C;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
        }
    }
}
