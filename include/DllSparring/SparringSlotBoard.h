#ifndef INCLUDE_DLLSPARRING_SPARRINGSLOTBOARD_H
#define INCLUDE_DLLSPARRING_SPARRINGSLOTBOARD_H

#include "types.h"

struct SparringSlotPanel {
    u8 unk_0[0x4];
    void *m_4;  // +4 layout target
};

struct SparringSlot {
    u8 m_state;  // +0 (1 = in use)
    u8 unk_1[0x3];
    s32 m_4;
    u8 unk_8[0x1c];
    u8 m_24;
    s8 m_25;
    u8 unk_26[0x2];
};

struct SparringSlotGroup {
    SparringSlot m_slots[10];
    u8 unk_190[0x24];
};

class SparringSlotBoard {
public:
    SparringSlotGroup m_groups[4];  // +0
    u8 unk_6D0_pad[0x0];
    SparringSlotPanel *m_panel;  // +0x6D0
    u8 unk_6D4[0x4];
    void *m_list;  // +0x6D8
};

#endif
