// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00346978_H
#define INCLUDE_UNK_MAIN_STRUCT_00346978_H

#include "types.h"
#include "main/Unk_main_struct_00346978_4.h"

struct Unk_main_struct_00346978_1EC;
struct Unk_main_struct_00346978_1FC;
struct Unk_main_struct_00346978_204;

struct Unk_main_struct_00346978 {
    u8 pad_0[0x4];
    Unk_main_struct_00346978_4 m_4[60];  // +0x4, landlint_m2c owner fold, count: room up to the next known field
    u32 m_1e4;
    u8 pad_1E8[0x4];
    Unk_main_struct_00346978_1EC *m_1ec;
    u8 pad_1F0[0x4];
    u32 m_1f4;
    u8 pad_1F8[0x4];
    Unk_main_struct_00346978_1FC *m_1fc;
    u8 pad_200[0x4];
    Unk_main_struct_00346978_204 *m_204;
    s32 IdAt(s32 i) const { return m_4[i].m_0; }
};

#endif
