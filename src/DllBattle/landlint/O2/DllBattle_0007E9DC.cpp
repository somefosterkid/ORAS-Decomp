//@flags: O2
#include "DllBattle/Unk_DllBattle_Misc78.h"


//! DllBattle:0x000812F8 SlotOwner10slot_value
u8 Unk_DllBattle_SlotOwner::slot_value() {
    Unk_DllBattle_SlotTable* t = m_1c;
    if (t->m_count > m_c4) {
        return t->m_slots[m_c4].m_6;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

//! DllBattle:0x0007E9DC StatQuery8has_stat
bool Unk_DllBattle_StatQuery::has_stat(const u32* key) const {
    u8 k = *key & 0xFF;
    return m_4->m_1c->has(k);
}

bool Unk_DllBattle_StatBlock::has(u32 index) const {
    if (index < 11) {
        return m_274[index] != 0;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return false;
}
