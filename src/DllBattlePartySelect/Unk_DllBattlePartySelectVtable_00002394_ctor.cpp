//@flags: fpreg
#include "DllBattlePartySelect/Unk_DllBattlePartySelectVtable_00002394.h"

// g6t964: the party select task keeps its param, makes its own heap (id 0x1C7, 0x800 bytes) under heap 0x16 and its proc on it
//! DllBattlePartySelect:0x0000098C _ZN39Unk_DllBattlePartySelectVtable_00002394C2EP16PartySelectParam
Unk_DllBattlePartySelectVtable_00002394::Unk_DllBattlePartySelectVtable_00002394(PartySelectParam* param) : m_param(param) {
    m_heap = sub_001120AC(sub_0012BCA4(0x16), 0x1C7, 0x800, 0, 0);
    m_proc = new (m_heap) Unk_DllBattlePartySelectVtable_00002378(m_param);
}
