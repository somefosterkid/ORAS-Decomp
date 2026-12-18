//@flags: O2
//! DllBattleMatch:0x0001A7B4 sub_DllBattleMatch_0001A7B4
#include "types.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_0001A7B4_temp_r0.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_0001A7B4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllBattleMatch_0001A7B4(Unk_sub_DllBattleMatch_0001A7B4_Arg0 *arg0, s32 *arg1) {
    s32 var_r1;
    Unk_sub_DllBattleMatch_0001A7B4_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_DllBattleMatch_0001A7B4_temp_r0 *)((u8 *)arg0 - offsetof(Unk_sub_DllBattleMatch_0001A7B4_temp_r0, m_54));
    if (temp_r0->m_6c != *arg1) {
        var_r1 = 9;
    } else {
        var_r1 = 5;
    }
    temp_r0->m_38 = var_r1;
}
