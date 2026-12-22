// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00396700_H
#define INCLUDE_UNK_MAIN_STRUCT_00396700_H

#include "types.h"

struct Unk_main_struct_00396700_10;
struct Unk_main_struct_00396700_1C;
struct Unk_main_struct_00396700_8C;

struct Unk_main_struct_00396700 {
    u8 pad_0[0x2];
    s8 m_2;
    u8 pad_3[0xd];
    Unk_main_struct_00396700_10 *m_10;
    u8 pad_14[0x8];
    Unk_main_struct_00396700_1C *m_1c;
    u8 pad_20[0x6c];
    Unk_main_struct_00396700_8C *m_8c;
};

#endif
