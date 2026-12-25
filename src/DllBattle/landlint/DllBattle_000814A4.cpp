//! DllBattle:0x000814A4 sub_DllBattle_000814A4
#include "types.h"
#include "DllBattle/sub_DllBattle_00000E08.h"
#include "DllBattle/Unk_sub_DllBattle_000814A4_temp_r4.h"
#include "DllBattle/Unk_sub_DllBattle_000814A4_Arg1_10.h"
#include "DllBattle/Unk_sub_DllBattle_000814A4_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_000004E0(...);


extern "C" void sub_DllBattle_000814A4(BtlTask *arg0, Unk_sub_DllBattle_000814A4_Arg1 *arg1) {
    s32 temp_r0;
    Unk_sub_DllBattle_000814A4_temp_r4 *temp_r4;

    temp_r0 = arg1->m_8 - 1;
    arg1->m_8 = temp_r0;
    if (temp_r0 <= 0) {
        sub_DllBattle_000004E0(arg1->m_10->m_8, arg1->m_c);
        temp_r4 = arg1->m_4;
        sub_DllBattle_00000E08(&temp_r4->m_4, arg0);
        temp_r4->m_3c = (s32) (temp_r4->m_3c - 1);
    }
}
