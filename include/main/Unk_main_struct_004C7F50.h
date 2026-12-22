// shared layout: one object of 4 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_MAIN_STRUCT_004C7F50_H
#define INCLUDE_UNK_MAIN_STRUCT_004C7F50_H

#include "types.h"
struct Unk_main_struct_004C7F50_44;
struct Unk_main_struct_004C7F50_34;
struct Unk_main_struct_004C7F50_30;

struct Unk_main_struct_004C7F50 {
    u8 pad_0[0x1c];
    u8 m_1c;
    u8 m_1d;  // +0x1d, landlint_m2c owner fold
    u8 pad_1E[0x12];
    Unk_main_struct_004C7F50_30 *m_30;  // +0x30, landlint_m2c owner fold
    Unk_main_struct_004C7F50_34 *m_34;
    u8 pad_38[0xc];
    Unk_main_struct_004C7F50_44 *m_44;  // +0x44, landlint_m2c owner fold
};

#endif
