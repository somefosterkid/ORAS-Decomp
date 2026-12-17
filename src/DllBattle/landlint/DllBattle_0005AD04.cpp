//! DllBattle:0x0005AD04 sub_DllBattle_0005AD04
#include "types.h"
#include "DllBattle/sub_DllBattle_000003B8.h"
#include "DllBattle/sub_DllBattle_00000CB0.h"
#include "DllBattle/Unk_sub_DllBattle_0005AD04_Arg0.h"
#include "DllBattle/Unk_sub_DllBattle_0005AD04_temp_r0_2.h"
#include "DllBattle/Unk_sub_DllBattle_0005AD04_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern s32 sub_DllBattle_0007E834;

//! DllBattle:0x0005AD04 sub_DllBattle_0005AD04
extern "C" void sub_DllBattle_0005AD04(Unk_sub_DllBattle_0005AD04_Arg0 *arg0, s32 arg1, s8 arg2) {
    int k92 = 0x10;
    Unk_sub_DllBattle_0005AD04_temp_r0 *temp_r0;
    Unk_sub_DllBattle_0005AD04_temp_r0_2 *temp_r0_2;

    int k92_t35 = k92;

    temp_r0 = (Unk_sub_DllBattle_0005AD04_temp_r0 *)sub_DllBattle_00000CB0(&arg0->m_4, &sub_DllBattle_0007E834, k92_t35, 0xA);
    Unk_sub_DllBattle_0005AD04_Arg0 *a_11 ;
    a_11 = arg0;
    if (temp_r0 == 0) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    a_11->m_3c = (s32) ((arg0->m_3c + 1));
    temp_r0_2 = temp_r0->m_10;
    temp_r0_2->m_4 = arg0;
    temp_r0_2->m_0 = (s32) arg0->m_0;
    temp_r0_2->m_8 = arg1;
    temp_r0_2->m_c = arg2;
}
