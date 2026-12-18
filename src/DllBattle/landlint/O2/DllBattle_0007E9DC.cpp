//@flags: O2
#include "DllBattle/Unk_DllBattle_Misc78.h"

// drain, has_stat and pack are not matching yet (register order / slot addressing differs).

//! DllBattle:0x0007C730 Stack64push
void Unk_DllBattle_Stack6::push(Unk_DllBattle_Item* item) {
    if (m_count >= 6) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    m_items[m_count++] = item;
}

//! DllBattle:0x000812F8 SlotOwner10slot_value
u8 Unk_DllBattle_SlotOwner::slot_value() {
    Unk_DllBattle_SlotTable* t = m_1c;
    if (t->m_count > m_c4) {
        return t->m_slots[m_c4].m_6;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

//! DllBattle:0x0007B158 SlotTable5drain
void Unk_DllBattle_SlotTable::drain(u32 index, u32 amount) {
    if (m_count <= index) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_Slot14* s = &m_slots[index];
    u32 v = s->m_6;
    s->m_6 = v >= amount ? v - amount : 0;
    if (s->m_a != 0) {
        s->m_0 = s->m_6;
        f_DllBattle_00000488(m_notify, index);
    }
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

//! DllBattle:0x0007F738 Pack4pack
u32 Unk_DllBattle_Pack::pack(u32 hi, u32 lo) {
    return ((hi << 9) & 0x7E00) | (((lo << 3) & 0x1F8) | 4);
}
