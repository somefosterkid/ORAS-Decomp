#ifndef INCLUDE_UNK_DLLBATTLE_SLOTLIMIT_000D2A3C_H
#define INCLUDE_UNK_DLLBATTLE_SLOTLIMIT_000D2A3C_H

#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

// Guessed names: six slots of 5 bytes, each with a count limit (sub_DllBattle_000D2A3C)
struct Unk_DllBattle_SlotLimit_000D2A3C_Slot {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
};
struct Unk_DllBattle_SlotLimit_000D2A3C {
    u32 m_0;
    Unk_DllBattle_vtable_000E57E0 *m_4;
    Unk_DllBattle_SlotLimit_000D2A3C_Slot m_8[6];
};
#endif
