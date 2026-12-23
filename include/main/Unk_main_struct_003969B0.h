// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_MAIN_STRUCT_003969B0_H
#define INCLUDE_UNK_MAIN_STRUCT_003969B0_H

#include "types.h"

struct Unk_main_struct_003969B0 {
    u8 pad_0[0xe4];
    u32 m_e4;
    u8 pad_E8[0x18];
    u8 m_100;  // +0x100, landlint_m2c owner fold
    u8 pad_101[0xb];
    f32 m_10c;
    u8 m_110;  // +0x110, landlint_m2c owner fold
    u8 pad_111[0xb];
    f32 m_11c;
    u8 m_120;  // +0x120, landlint_m2c owner fold
    u8 pad_121[0x3];
};

#endif
