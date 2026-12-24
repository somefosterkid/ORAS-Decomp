// shared layout: one object of 11 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_MAIN_STRUCT_003C4E64_H
#define INCLUDE_UNK_MAIN_STRUCT_003C4E64_H

#include "types.h"

struct Unk_main_struct_003C4E64_24;
struct Unk_main_struct_003C4E64_28;

struct Unk_main_struct_003C4E64 {
    u8 pad_0[0x8];
    void *m_8;
    const u32 *m_c;                 // the script argument cursor (sub_003C4Exx read words from it)
    u8 m_10;
    u8 pad_11[0x3];
    u32 m_14;
    u32 m_18;
    u8 m_1c;
    u8 m_1d;
    u8 pad_1E[0x2];
    u32 m_20;
    Unk_main_struct_003C4E64_24 *m_24;
    Unk_main_struct_003C4E64_28 *m_28;
};

#endif
