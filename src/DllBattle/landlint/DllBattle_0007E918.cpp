//! DllBattle:0x0007E918 sub_DllBattle_0007E918
#include "types.h"
#include "DllBattle/sub_DllBattle_00000E08.h"
#include "DllBattle/Unk_sub_DllBattle_0007E918_temp_r5.h"
#include "DllBattle/Unk_sub_DllBattle_0007E918_temp_r0_0.h"
#include "DllBattle/Unk_sub_DllBattle_0007E918_temp_r0.h"
#include "DllBattle/Unk_sub_DllBattle_0007E918_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllBattle_0007E918(BtlTask *arg0, Unk_sub_DllBattle_0007E918_Arg1 *arg1) {
    Unk_sub_DllBattle_0007E918_temp_r0 *temp_r0;
    Unk_sub_DllBattle_0007E918_temp_r5 *temp_r5;

    arg1->m_c->m_0->m_c(arg1->m_c);
    if (arg1->m_c->m_18 == 1) {
        temp_r5 = arg1->m_4;
        sub_DllBattle_00000E08(&temp_r5->m_4, arg0);
        temp_r5->m_3c = (s32) (temp_r5->m_3c - 1);
        temp_r0 = arg1->m_c;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
        }
    }
}
