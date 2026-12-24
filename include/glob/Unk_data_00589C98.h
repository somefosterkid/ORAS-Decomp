// landlint_glob: global data_00589C98, fields at the offsets the code reads/writes
#ifndef INCLUDE_UNK_DATA_00589C98_H
#define INCLUDE_UNK_DATA_00589C98_H

#include "types.h"
#include "Vec2f.h"

struct Unk_data_00589C98 {
    u8 unk_0[0x4];
    s32 m_4;
    s32 m_8;
    s32 m_c;  // +0xc, landlint_m2c owner fold
    s32 m_10;  // +0x10, landlint_m2c owner fold
    s32 m_14;  // +0x14, landlint_m2c owner fold
    s32 m_18;  // +0x18, landlint_m2c owner fold
    s32 m_1c;  // +0x1c, landlint_m2c owner fold
    s32 m_20;  // +0x20, landlint_m2c owner fold
    s32 m_24[2];  // +0x24, the pair passed by sub_main_0046AC04
    u8 unk_2c[0x30];
    Vec2f m_5c;  // +0x5c, filled into every slot by sub_main_0046A304
};

#endif
