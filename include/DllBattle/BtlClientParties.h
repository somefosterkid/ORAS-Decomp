#ifndef INCLUDE_DLLBATTLE_BTLCLIENTPARTIES_H
#define INCLUDE_DLLBATTLE_BTLCLIENTPARTIES_H

#include "types.h"
#include "DllBattle/BtlSlotList.h"

// a slot list with the bounds-checked getter the command steps inline
struct BtlClientSlots : BtlSlotList {
    Unk_main_vtable_005DF560 *Get(u32 pos) const {
        return pos < m_count ? m_items[pos] : 0;
    }
};

struct BtlClientParties {
    u32 m_0;
    BtlClientSlots m_list[4];
    const BtlClientSlots &List(u32 i) const {
        return m_list[i];
    }
};

#endif
