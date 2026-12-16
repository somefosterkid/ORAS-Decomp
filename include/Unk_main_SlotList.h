#ifndef INCLUDE_UNK_MAIN_SLOTLIST_H
#define INCLUDE_UNK_MAIN_SLOTLIST_H

#include "types.h"

// A list of 12 u16 ids at +0x18; zero means an empty slot.
class Unk_main_SlotList {
public:
    u8 unk_0[0x18];
    u16 m_slots[12];
    // Closes the gaps (shifts later ids down); returns the first empty slot (12 when full).
    u32 Compact();
};

#endif
