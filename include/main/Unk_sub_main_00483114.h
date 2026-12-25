#ifndef MAIN_UNK_SUB_MAIN_00483114_H
#define MAIN_UNK_SUB_MAIN_00483114_H
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"

// The 0x26-byte record handed to sub_00145334 by sub_main_00483114.
struct Unk_sub_main_00483114_Rec {
    u8 m_0;
    Vec3 m_4;
    Vec3 m_10;
    f32 m_1C;
    f32 m_20;
    u8 m_24;
    u8 m_25;
};

struct Unk_sub_main_00483114_Arg0 {
    Unk_sub_main_00483114_Arg0();  // code.bin 0x00484654
    u8 m_0[0x28];
    u8 m_28[0x28];
    u8 m_50[0x12];
    u8 m_62;
    u8 m_63;
    u8 pad_64[8];
    Vec3 m_6C;
    Vec3 m_78;
    Vec3 m_84;
    f32 m_90;
    u8 pad_94[0x34];
    u8 m_C8;
    u8 pad_C9[0x5F];
    f32 m_128;
    f32 m_12C;
};

struct Unk_sub_main_00483114_Arg1 {
    u8 pad_0[0xE8];
    u8 m_E8;
    u8 pad_E9[0xB];
    u32 m_F4;
};

#endif
