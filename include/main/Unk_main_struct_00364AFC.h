// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00364AFC_H
#define INCLUDE_UNK_MAIN_STRUCT_00364AFC_H

#include "types.h"

struct Unk_main_struct_00364AFC_8;
struct Unk_main_struct_00364AFC_C;

struct Unk_main_struct_00364AFC {
    u8 pad_0[0x8];
    Unk_main_struct_00364AFC_8 *m_8;
    Unk_main_struct_00364AFC_C *m_c;
    void *m_10;
    void *m_14;
    void *m_18;
    u8 m_1c;
    u8 pad_1D[0x1b];
    u32 m_38;
};

#endif
