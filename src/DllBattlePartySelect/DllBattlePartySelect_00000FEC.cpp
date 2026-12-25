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
extern "C" void sub_DllBattlePartySelect_00000FEC(Unk_PartySelectList *partySelectList, Unk_PartySelectTable *table) {
    Unk_PartySelectList *partySelectList2 = partySelectList;  // needed for the match
    void *mem;
    u32 count;
    int index;
    Unk_PartySelectData *data;
    Unk_PartySelectDataView *view;
    count = sub_DllBattlePartySelect_00000300(table, partySelectList2->m_78->m_4);
    for (index = 0; (u32) index < count; index++) {
            data = sub_DllBattlePartySelect_00000308(table, index, partySelectList->m_78->m_4);
            mem = sub_DllBattlePartySelect_00000310(0x10, partySelectList->m_78->m_4, 1);
            if (mem == 0) {
                view = 0;
            } else {
                view = sub_DllBattlePartySelect_00000318(mem, partySelectList->m_78->m_4, data);
            }
            sub_DllBattlePartySelect_00000C68(partySelectList, index, index, view);
            if (view != 0) {
                view->Release();
            }
            if (data != 0) {
                data->Release();
            }
    }
    for (; index < 6; index++) {
        sub_DllBattlePartySelect_000001E0(sub_DllBattlePartySelect_000001D8(partySelectList), 0, data_DllBattlePartySelect_000020B8[index].m_0, 0);
    }
    sub_DllBattlePartySelect_00000210(partySelectList, 0, 0x29, 0x2D);
    sub_DllBattlePartySelect_000001E0(sub_DllBattlePartySelect_000001D8(partySelectList), 0, 0xC5, 1);
}
