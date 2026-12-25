//! DllBattle:0x00029794 sub_DllBattle_00029794
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/BtlIdList.h"

static __forceinline bool IsOpponent(const u8 &a, u8 b)
{
    if (a != 0x1F && b != 0x1F) {
        int sa = a >= 12;
        int sb = b >= 12;
        if (sa == sb) {
            return false;
        }
    }
    return true;
}

static __forceinline bool HasMove(const Unk_DllBattle_PokeParam *poke, u32 move)
{
    return poke->m_116[0].m_6 == move || poke->m_116[1].m_6 == move || poke->m_116[2].m_6 == move || poke->m_116[3].m_6 == move;
}

extern "C" bool sub_DllBattle_00029794(const BtlIdList *list, BtlPartyList *party, const Unk_DllBattle_PokeParam *poke, u32 move)
{
    BtlPartyList *party_c = party;
    u32 count = list->m_count;
    u8 mine = poke->m_19;
    for (u32 i = 0; i < count; i++) {
        u8 id = list->m_id[i];
        if (IsOpponent(mine, id)) {
            if (HasMove(party_c->GetMember(id), move)) {
                return true;
            }
        }
    }
    return false;
}
