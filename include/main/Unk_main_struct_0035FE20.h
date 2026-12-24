// shared layout: one object of 4 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_MAIN_STRUCT_0035FE20_H
#define INCLUDE_UNK_MAIN_STRUCT_0035FE20_H

#include "types.h"
#include "main/Unk_main_struct_0035FE20_54.h"

struct Unk_main_struct_0035FE20_28;
struct Unk_main_struct_0035FE20_3C;

struct Unk_main_struct_0035FE20 {
    u8 pad_0[0x28];
    Unk_main_struct_0035FE20_28 *m_28;
    u8 pad_2C[0xc];
    u32 m_38;
    Unk_main_struct_0035FE20_3C *m_3c;
    u8 pad_40[0x14];
    Unk_main_struct_0035FE20_54 m_54[19];  // +0x54, landlint_m2c owner fold, count: room up to the next known field
    u8 pad_1D0[0x8];
    u16 m_1d8;
    u16 m_1da;
    u16 m_1dc;
    u16 m_1de;
};

#endif
