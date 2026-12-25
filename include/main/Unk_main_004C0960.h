#ifndef INCLUDE_MAIN_UNK_MAIN_004C0960_H
#define INCLUDE_MAIN_UNK_MAIN_004C0960_H

#include "types.h"

// the object read by sub_main_004C0960 and sub_main_004C09D4
struct Unk_main_004C0960 {
    u8 pad_0[0xc];
    u8 m_c;
    u8 pad_d[0x44];
    u8 m_51;
    u8 pad_52[0x22];
    s32 m_74;
    u8 pad_78[0xc];
    s32 m_84;
    u8 m_88;
    s32 m_8c;
    u8 pad_90[8];
    s32 m_98;
    u8 pad_9c[0x1a68];
    u8 m_1b04;
};

// what sub_main_004C0960 fills in
struct Unk_main_004C0960_Out {
    u8 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

#endif
