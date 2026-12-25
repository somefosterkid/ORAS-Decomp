#ifndef MAIN_UNK_MAIN_GLOBAL_00617A04_H
#define MAIN_UNK_MAIN_GLOBAL_00617A04_H

#include "types.h"

// The game global data_00617A04 (address name: no RTTI), members at the offsets its users touch
// (g6t903 globmint: 2 functions agree on every width; pads between).
struct Unk_main_Work_00617A30;
struct Unk_main_SortCache_0046B354;
struct Unk_main_Global_00617A04 {
    u8 unk_0[0x8];
    s32 m_8;
    s32 m_c;
    u8 unk_10[0x4];
    Unk_main_SortCache_0046B354 *m_14;
    u8 unk_18[0xc];
    u16 *m_24;               // +0x24
    u16 *m_28;               // +0x28
    u16 *m_2C;                // +0x2C
    Unk_main_Work_00617A30 *m_30;  // +0x30
    s32 m_34;  // +0x34, landlint_m2c owner fold
    s32 m_38;  // +0x38, landlint_m2c owner fold
    u8 unk_3C[0x4];
    s32 m_40;  // +0x40, passed on by sub_main_003B10EC
    u8 unk_44[0xc];
    u16 **m_50;  // +0x50, four lists of 32 ids (searched by sub_main_004D0480)
};

extern "C" Unk_main_Global_00617A04 data_00617A04;

#endif
