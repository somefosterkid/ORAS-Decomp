//! DllBattlePartySelect:0x000007E8 sub_DllBattlePartySelect_000007E8
#include "types.h"
#include "DllBattlePartySelect/Unk_sub_DllBattlePartySelect_000007E8_temp_r4.h"
#include "DllBattlePartySelect/Unk_sub_DllBattlePartySelect_000007E8_Arg0_24.h"
#include "DllBattlePartySelect/Unk_sub_DllBattlePartySelect_000007E8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattlePartySelect_00000190(...);
extern "C" s32 sub_DllBattlePartySelect_00000210(...);
extern "C" s32 sub_DllBattlePartySelect_00000220(...);



extern "C" void sub_DllBattlePartySelect_000007E8(Unk_sub_DllBattlePartySelect_000007E8_Arg0 *arg0) {
    Unk_sub_DllBattlePartySelect_000007E8_temp_r4 *temp_r4;

    if (sub_DllBattlePartySelect_00000220(*arg0->m_20 + 0x3800 + 0x194, 3) != 0) {
        temp_r4 = arg0->m_4;
        sub_DllBattlePartySelect_00000210(temp_r4, 1, 3, 0x1F);
        temp_r4->m_8F = 0;
        return;
    }
    arg0->m_24->m_1 = 1;
    sub_DllBattlePartySelect_00000190(arg0->m_4, 0);
    arg0->m_29 = 1;
    sub_DllBattlePartySelect_00000190(arg0->m_4, 0);
}
