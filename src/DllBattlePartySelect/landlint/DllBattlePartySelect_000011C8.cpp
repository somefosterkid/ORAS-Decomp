//! DllBattlePartySelect:0x000011C8 sub_DllBattlePartySelect_000011C8
#include "types.h"
#include "DllBattlePartySelect/Unk_sub_DllBattlePartySelect_000011C8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattlePartySelect_00000320(...);
extern "C" s32 sub_DllBattlePartySelect_00000328(...);


extern "C" void sub_DllBattlePartySelect_000011C8(Unk_sub_DllBattlePartySelect_000011C8_Arg0 *arg0) {
    sub_DllBattlePartySelect_00000320(arg0->m_5c, arg0->m_58, 0);
    sub_DllBattlePartySelect_00000320(arg0->m_5c, arg0->m_58, 1);
    sub_DllBattlePartySelect_00000328(arg0->m_84, arg0->m_58, 1);
}
