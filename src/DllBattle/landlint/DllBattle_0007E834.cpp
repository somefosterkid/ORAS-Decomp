//! DllBattle:0x0007E834 sub_DllBattle_0007E834
#include "types.h"
#include "DllBattle/sub_DllBattle_00000E08.h"
#include "DllBattle/sub_DllBattle_0005D48C.h"
#include "DllBattle/Unk_sub_DllBattle_0007E834_temp_r4.h"
#include "DllBattle/Unk_sub_DllBattle_0007E834_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_DllBattle_0007E834(BtlTask *arg0, Unk_sub_DllBattle_0007E834_Arg1 *arg1) {
    s32 temp_r0;
    Unk_sub_DllBattle_0007E834_temp_r4 *temp_r4;

    temp_r0 = arg1->m_8 - 1;
    arg1->m_8 = temp_r0;
    if (temp_r0 <= 0) {
        sub_DllBattle_0005D48C(arg1->m_0, arg1->m_c, 1, 1);
        temp_r4 = arg1->m_4;
        sub_DllBattle_00000E08(&temp_r4->m_4, arg0);
        temp_r4->m_3c = (s32) (temp_r4->m_3c - 1);
    }
}
