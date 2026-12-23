// landlint_glob: global data_DllBattle_0000F474, fields at the offsets the code reads/writes
#ifndef INCLUDE_UNK_DATA_DLLBATTLE_0000F474_H
#define INCLUDE_UNK_DATA_DLLBATTLE_0000F474_H

#include "types.h"

class Unk_DllBattle_vtable_000E57E0;
struct Unk_data_DllBattle_0000F474 {
    Unk_DllBattle_vtable_000E57E0 *m_0;  // the battle view
    s32 m_4;
    s32 m_8;
    s32 m_c;
    u8 unk_10[4];
    s32 m_14;
    u8 unk_18[0x10];
    s32 m_28;
    s32 m_2c;
    u8 unk_30[0x24];
    s32 m_54[8];  // +0x54: the message arguments (sub_DllBattle_00064200)
    s32 m_74;
    u8 unk_78[0x6];
    s16 m_7e;
};

#endif
