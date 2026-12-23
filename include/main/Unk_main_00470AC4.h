#ifndef MAIN_UNK_MAIN_00470AC4_H
#define MAIN_UNK_MAIN_00470AC4_H
#include "types.h"

// Types of sub_main_00470AC4 (guessed layout; only the fields it touches).
struct Unk_main_00470AC4_Source {
    u32 unk_0;
    u32 m_4;
};

struct Unk_main_00470AC4 {
    u8 unk_0[0x10];
    Unk_main_00470AC4_Source *m_10;
    u8 unk_14[0x1f0 - 0x14];
    u32 m_1f0;
    u32 m_1f4;
    u32 m_1f8;
    u32 m_1fc;
    u32 m_200;
    u32 m_204;
    u32 m_208;
};

struct Unk_main_00470AC4_Info {
    u32 m_0;
    u8 unk_4[0x24];
    s32 m_28;
    s32 m_2c;
    u8 m_30;
    u8 m_31;
    u8 m_32;
    u8 m_33;
};

struct Unk_main_00470AC4_Item {
    u16 m_0;
    u8 m_2;
};

struct Unk_main_00470AC4_Flags {
    u8 unk_0[0xd];
    u8 m_d;
    u8 unk_e[3];
    u8 m_11;
};

#endif
