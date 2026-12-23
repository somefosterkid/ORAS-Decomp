#ifndef HOIST_SLOT_H
#define HOIST_SLOT_H

#include "types.h"

struct Slot {
    u16 m_id;
    u8 m_pad[3];
    u8 m_used;
};

#endif
