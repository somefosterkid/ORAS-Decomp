#ifndef DLLBATTLE_SLOTBANK_H
#define DLLBATTLE_SLOTBANK_H

#include "types.h"

// Eleven slots, each with a few counters and ten 0x1f-filled entries.
struct Unk_DllBattle_SlotBank {
    u8 m_0;
    u8 m_1;
    u8 m_pad2[2];
    u32 m_4;
    u8 m_8;
    u8 m_9;
    u8 m_padA[2];
    u32 m_a[11];
    u32 m_b[11];
    u32 m_c[11];
    u32 m_d[11][10];
    u32 m_e[11];
    u32 m_f[11];
    void ClearSlot(u8 i);
    void ClearAll();
};

#endif
