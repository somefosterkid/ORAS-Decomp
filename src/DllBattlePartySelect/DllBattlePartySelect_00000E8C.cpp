//@flags: fpreg
//! DllBattlePartySelect:0x00000E8C sub_DllBattlePartySelect_00000E8C
#include "types.h"
#include "DllBattlePartySelect/PartySelectLists.h"
#include "DllBattlePartySelect/sub_DllBattlePartySelect_000001C8.h"
#include "DllBattlePartySelect/sub_DllBattlePartySelect_00000280.h"
#include "DllBattlePartySelect/sub_DllBattlePartySelect_00000288.h"
#include "DllBattlePartySelect/sub_DllBattlePartySelect_00000290.h"
#include "DllBattlePartySelect/sub_DllBattlePartySelect_00000298.h"
#include "DllBattlePartySelect/sub_DllBattlePartySelect_000002A0.h"
#include "DllBattlePartySelect/sub_DllBattlePartySelect_000002A8.h"
#include "DllBattlePartySelect/sub_DllBattlePartySelect_000002B0.h"

extern "C" s32 data_DllBattlePartySelect_00003BDC;
extern "C" Unk_PartySelectViewParam data_DllBattlePartySelect_00003BE0;
extern "C" void sub_DllBattlePartySelect_00000E8C(Unk_PartySelectList *partySelectList) {
    void *mem = sub_DllBattlePartySelect_000001C8(0x18, partySelectList->m_78->m_4);
    Unk_PartySelectView *p = static_cast<Unk_PartySelectView *>(mem);
    if (mem != 0) {
        p = sub_DllBattlePartySelect_00000288(mem, sub_DllBattlePartySelect_00000280(partySelectList));
    }
    partySelectList->m_84 = p;
    { sub_DllBattlePartySelect_00000290(p, partySelectList->m_78->m_4, partySelectList->m_78->m_10, 1);
    if (!(data_DllBattlePartySelect_00003BDC & 1) && (sub_DllBattlePartySelect_00000298(&data_DllBattlePartySelect_00003BDC) != 0)) {
        data_DllBattlePartySelect_00003BE0.m_0 = 0.0f;
        { f32 *rt_2 = data_DllBattlePartySelect_00003BE0.m_4; rt_2[0] = -290.0f; rt_2[1] = 0.0f; }  // needed for the match
        data_DllBattlePartySelect_00003BE0.m_c = 1.0f;
        data_DllBattlePartySelect_00003BE0.m_10 = 1.0f;
        { f32 *rt_3 = data_DllBattlePartySelect_00003BE0.m_14; rt_3[0] = 0.0f; rt_3[1] = 0.0f; rt_3[2] = 0.0f; }  // needed for the match
        sub_DllBattlePartySelect_000002A0(&data_DllBattlePartySelect_00003BDC);
    }
    sub_DllBattlePartySelect_000002A8(partySelectList->m_84, &data_DllBattlePartySelect_00003BE0, 0);
    sub_DllBattlePartySelect_000002B0(partySelectList->m_84, 0); }
}
