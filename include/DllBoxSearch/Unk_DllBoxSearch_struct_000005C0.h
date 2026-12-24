// shared layout: one object of 19 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLBOXSEARCH_STRUCT_000005C0_H
#define INCLUDE_UNK_DLLBOXSEARCH_STRUCT_000005C0_H

#include "types.h"

struct Unk_DllBoxSearch_struct_000005C0_28;
struct Unk_DllBoxSearch_struct_000005C0_4;

struct Unk_DllBoxSearch_struct_000005C0 {
    u8 pad_0[0x4];
    Unk_DllBoxSearch_struct_000005C0_4 *m_4;
    u8 pad_8[0x4];
    u32 m_c;
    u8 pad_10[0xc];
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    Unk_DllBoxSearch_struct_000005C0_28 *m_28;
    u8 pad_2C[0x18];
    u32 m_44;
    u32 m_48;
};

#endif
