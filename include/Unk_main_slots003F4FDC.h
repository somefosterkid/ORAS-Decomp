#ifndef UNK_MAIN_SLOTS003F4FDC_H
#define UNK_MAIN_SLOTS003F4FDC_H

#include "types.h"

// Slot array searched by sub_003F4FDC; names are guesses, offsets are the game's.
struct Unk_main_slot003F4FDC {
    u8 m_0[0x14];
    u8 m_14;        // +0x14, non-zero while the slot is used
    u8 m_15[7];
    u8 m_1c;        // +0x1C
    u8 m_1d[0xb];
};                  // 0x28 bytes

struct Unk_main_slots003F4FDC {
    u8 m_0[8];
    Unk_main_slot003F4FDC *m_8;  // +0x08
    u32 m_c;                     // +0x0C
};

#endif
