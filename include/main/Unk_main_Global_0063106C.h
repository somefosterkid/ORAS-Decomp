#ifndef MAIN_UNK_MAIN_GLOBAL_0063106C_H
#define MAIN_UNK_MAIN_GLOBAL_0063106C_H

#include "types.h"

// The game global data_0063106C (address name: no RTTI), members at the offsets its users touch
// (g6t903 globmint: 4 functions agree on every width; pads between).
struct Unk_Rec16_00126174;
struct Unk_sub_0010E174_Arg0;

struct Unk_main_Global_0063106C {
    u8 unk_0[0x4];
    Unk_sub_0010E174_Arg0 *m_4;  // +0x4
    u8 unk_8[0xC];
    Unk_Rec16_00126174 *m_14;  // +0x14: random state (0x0048AFBC)
    u8 unk_18[0x48];
    s32 m_60;                // +0x60
    s32 m_64;                // +0x64
    s32 m_68;  // +0x68, landlint_m2c owner fold
    u8 unk_6C[0x4];
    s32 m_70;                // +0x70
    u8 m_74;                 // +0x74
    u8 unk_75[0x1];
    s8 m_76;                 // +0x76
};

extern "C" Unk_main_Global_0063106C data_0063106C;

#endif
