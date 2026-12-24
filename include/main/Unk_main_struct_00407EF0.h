// shared layout: one object of 3 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00407EF0_H
#define INCLUDE_UNK_MAIN_STRUCT_00407EF0_H

#include "types.h"

struct Unk_main_struct_0033DC04_40_88;
struct Unk_main_struct_00407EF0_114;
struct Unk_main_struct_00407EF0_124;

struct Unk_main_struct_00407EF0 {
    u8 pad_0[0x4];
    u32 m_4[66];  // +0x4, landlint_m2c owner fold
    u32 m_10c;
    Unk_main_struct_0033DC04_40_88 *m_110;
    Unk_main_struct_00407EF0_114 *m_114;
    u8 pad_118[0x4];
    void *m_11c;
    u32 m_120;
    Unk_main_struct_00407EF0_124 *m_124;
    u8 pad_128[0x10];
    u8 m_138;
    u8 pad_139[0x3];
    u32 m_13c;
    u8 pad_140[0x10];
    u32 m_150;
};

#endif
