// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_MAIN_STRUCT_0041E5F4_H
#define INCLUDE_UNK_MAIN_STRUCT_0041E5F4_H

#include "types.h"
struct Unk_main_Heap;

struct Unk_main_struct_0041E5F4 {
    u8 pad_0[0xc];
    Unk_main_Heap *m_c;
    s32 m_10;  // +0x10, landlint_m2c owner fold
    u8 pad_14[0x28];
    void *m_3c;
    u8 pad_40[0x4];
    u32 m_44;
    u8 pad_48[0x4];
    u32 m_4c;
};

#endif
