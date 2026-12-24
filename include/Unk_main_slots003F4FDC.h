#ifndef UNK_MAIN_SLOTS003F4FDC_H
#define UNK_MAIN_SLOTS003F4FDC_H

#include "types.h"

// Slot pool used by sub_003F4FDC / sub_003F4DA8; names are guesses, offsets are the game's.
struct Unk_main_request003F4DA8 {
    u16 m_0;        // +0x00, id
    u8 m_2[0x12];
    u16 m_14;       // +0x14
};

struct Unk_main_slot003F4FDC {
    u32 m_0;        // +0x00, id of the request held
    u32 m_4;        // +0x04
    u32 m_8;        // +0x08
    u32 m_c;        // +0x0C
    u32 m_10;       // +0x10
    u8 m_14;        // +0x14, non-zero while the slot is used
    u8 m_15[3];
    u32 m_18;       // +0x18
    u8 m_1c;        // +0x1C
    u8 m_1d[3];
    const Unk_main_request003F4DA8 *m_20;  // +0x20
    u32 m_24;       // +0x24
};                  // 0x28 bytes

struct Unk_main_slots003F4FDC {
    u8 m_0[8];
    Unk_main_slot003F4FDC *m_8;  // +0x08
    u32 m_c;                     // +0x0C
    u8 m_10[4];
    u8 m_14;                     // +0x14
    u8 m_15[3];
    u32 m_18;                    // +0x18
    u32 m_1c;                    // +0x1C
    u32 m_20;                    // +0x20
};

#endif
