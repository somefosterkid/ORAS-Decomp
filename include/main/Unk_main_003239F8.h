#ifndef UNK_MAIN_003239F8_H
#define UNK_MAIN_003239F8_H

#include "types.h"

struct Unk_main_003239F8_Obj {
    u8 m_pad0[0x24];
    u8 m_24;
    u8 m_pad25[0x6A0 - 0x25];
    u8 m_6a0;
    u8 m_6a1;
    u8 m_6a2;
};

struct Unk_main_003239F8_Mat {
    u8 m_pad0[0x10];
    u32 m_10;
    u32 m_14;
    u8 m_pad18[0x2C - 0x18];
    u32 m_2c;
    u32 m_30;
    u8 m_pad34[0x4D - 0x34];
    u8 m_4d;
};

struct Unk_main_003239F8_Info {
    u8 m_0;
    f32 m_4;
};

struct Unk_main_003239F8_Table {
    u32 m_v[8];
};

struct Unk_main_003239F8_Stage {
    u32 m_0[3];
    u32 m_c;
    u32 m_color;
    u32 m_14;
};

struct Unk_main_003239F8_Cache {
    Unk_main_003239F8_Stage m_single;
    Unk_main_003239F8_Stage m_stage[3];
};

#endif
