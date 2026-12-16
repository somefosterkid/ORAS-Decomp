//! DllBattlePartySelect:0x00001204 sub_DllBattlePartySelect_00001204
#include "types.h"
#include "proto/sub_DllBattlePartySelect_00000338.h"
#include "DllBattlePartySelect/Unk_sub_DllBattlePartySelect_00001204_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattlePartySelect_00000330(...);


extern "C" void sub_DllBattlePartySelect_00001204(Unk_sub_DllBattlePartySelect_00001204_Arg0 *arg0) {
    sub_DllBattlePartySelect_00000330(arg0);
    sub_DllBattlePartySelect_00000338(arg0->m_84);
}
