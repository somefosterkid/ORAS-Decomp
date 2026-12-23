// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_MAIN_STRUCT_003F3BF4_H
#define INCLUDE_UNK_MAIN_STRUCT_003F3BF4_H

#include "types.h"

struct Unk_main_struct_003F3BF4_8A0;

struct Unk_main_struct_003F3BF4 {
    u8 pad_0[0x8];
    u32 m_8;
    u8 pad_C[0xb0];
    u8 m_bc;  // +0xbc, landlint_m2c owner fold
    u8 pad_BD[0x2b];
    u8 m_e8;  // +0xe8, landlint_m2c owner fold
    u8 pad_E9[0x7b7];
    Unk_main_struct_003F3BF4_8A0 *m_8a0;
};

#endif
