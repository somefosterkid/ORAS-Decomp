#ifndef HOIST_SLOTOWNER_H
#define HOIST_SLOTOWNER_H

#include "types.h"

struct Slot;

class SlotOwner {
public:
    u8 m_00[0x14];
    Slot *m_slots;
};

#endif
