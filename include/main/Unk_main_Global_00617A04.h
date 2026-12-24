#ifndef MAIN_UNK_MAIN_GLOBAL_00617A04_H
#define MAIN_UNK_MAIN_GLOBAL_00617A04_H

#include "types.h"

// The game global data_00617A04 (address name: no RTTI), members at the offsets its users touch
// (g6t903 globmint: 2 functions agree on every width; pads between).
struct Unk_main_Global_00617A04 {
    u8 unk_0[0x8];
    s32 m_8;
    s32 m_c;
    u8 unk_10[0x1C];
    s32 m_2C;                // +0x2C
    s32 m_30;                // +0x30
    s32 m_34;  // +0x34, landlint_m2c owner fold
    s32 m_38;  // +0x38, landlint_m2c owner fold
    u8 unk_3C[0x4];
    s32 m_40;  // +0x40, passed on by sub_main_003B10EC
};

extern "C" Unk_main_Global_00617A04 data_00617A04;

#endif
