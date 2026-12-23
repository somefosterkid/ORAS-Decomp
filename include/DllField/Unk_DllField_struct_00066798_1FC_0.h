// shared layout: one object of 0 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLFIELD_STRUCT_00066798_1FC_0_H
#define INCLUDE_UNK_DLLFIELD_STRUCT_00066798_1FC_0_H

#include "types.h"

struct Unk_DllField_struct_00066798_1FC_0 {
    u8 pad_0[0xa0];
    int (*m_a0)(void *);
    u8 pad_A4[0x4];
    int (*m_a8)(void *, u32);
    u8 pad_AC[0x8];
    void (*m_b4)(void *, int, u32);
};

#endif
