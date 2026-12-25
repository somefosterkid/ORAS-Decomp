//@flags: fpreg
//! DllBattle:0x00079530 sub_DllBattle_00079530
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/BtlEventVar.h"
extern "C" u32 sub_DllBattle_0007A770(u8);

static __forceinline Unk_main_vtable_005DE89C *Core(const Unk_DllBattle_PokeParam *s) {
    return (s->m_4 != 0 && (s->m_1b & 0x40)) ? s->m_4 : s->m_0;
}

static __forceinline Unk_DllBattle_PokeParam *Member(BtlPartyList_Party *party, u8 i) {
    return i < party->m_count ? party->m_member[i] : 0;
}

extern "C" Unk_DllBattle_PokeParam *sub_DllBattle_00079530(void *a, BtlPartyList *table, Unk_DllBattle_PokeParam *s) {
    if (s->m_1b & 0x40) {
        u32 side = sub_DllBattle_0007A770(s->m_19);
        Unk_main_vtable_005DE89C *core = Core(s);
        BtlPartyList_Party *party = table->Get(side);
        u32 i = 0;
        while (i < party->m_count) {
            Unk_DllBattle_PokeParam *p = Member(party, i);
            if (p->m_0 == core) {
                return p;
            }
            ++i;
        }
    }
    return s;
}
