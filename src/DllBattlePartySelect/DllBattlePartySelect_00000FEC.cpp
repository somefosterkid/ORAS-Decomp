//! DllBattlePartySelect:0x00000FEC sub_DllBattlePartySelect_00000FEC
#include "types.h"
#include "DllBattlePartySelect/PartySelectLists.h"
#include "proto/sub_DllBattlePartySelect_00000210.h"
#include "DllBattlePartySelect/sub_DllBattlePartySelect_000001D8.h"
#include "DllBattlePartySelect/sub_DllBattlePartySelect_000001E0.h"
#include "DllBattlePartySelect/sub_DllBattlePartySelect_00000300.h"
#include "DllBattlePartySelect/sub_DllBattlePartySelect_00000308.h"
#include "DllBattlePartySelect/sub_DllBattlePartySelect_00000310.h"
#include "DllBattlePartySelect/sub_DllBattlePartySelect_00000318.h"
#include "DllBattlePartySelect/sub_DllBattlePartySelect_00000C68.h"

extern "C" Unk_PartySelectSlot data_DllBattlePartySelect_000020B8[];
extern "C" void sub_DllBattlePartySelect_00000FEC(Unk_PartySelectList *arg0, Unk_PartySelectTable *arg1) {
    Unk_PartySelectList *arg0_s = arg0;
    void *temp_r0_2;
    u32 temp_r0;
    int var_r4;
    Unk_PartySelectData *temp_r7;
    Unk_PartySelectDataView *var_r6;
    temp_r0 = sub_DllBattlePartySelect_00000300(arg1, arg0_s->m_78->m_4);
    for (var_r4 = 0; (u32) var_r4 < temp_r0; var_r4++) {
            temp_r7 = sub_DllBattlePartySelect_00000308(arg1, var_r4, arg0->m_78->m_4);
            temp_r0_2 = sub_DllBattlePartySelect_00000310(0x10, arg0->m_78->m_4, 1);
            if (temp_r0_2 == 0) {
                var_r6 = 0;
            } else {
                var_r6 = sub_DllBattlePartySelect_00000318(temp_r0_2, arg0->m_78->m_4, temp_r7);
            }
            sub_DllBattlePartySelect_00000C68(arg0, var_r4, var_r4, var_r6);
            if (var_r6 != 0) {
                var_r6->Release();
            }
            if (temp_r7 != 0) {
                temp_r7->Release();
            }
    }
    for (; var_r4 < 6; var_r4++) {
        sub_DllBattlePartySelect_000001E0(sub_DllBattlePartySelect_000001D8(arg0), 0, data_DllBattlePartySelect_000020B8[var_r4].m_0, 0);
    }
    sub_DllBattlePartySelect_00000210(arg0, 0, 0x29, 0x2D);
    sub_DllBattlePartySelect_000001E0(sub_DllBattlePartySelect_000001D8(arg0), 0, 0xC5, 1);
}
