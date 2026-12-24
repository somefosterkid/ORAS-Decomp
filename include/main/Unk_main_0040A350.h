#ifndef INCLUDE_UNK_MAIN_0040A350_H
#define INCLUDE_UNK_MAIN_0040A350_H
#include "types.h"
// Offsets from the code of sub_main_0040A350. Names guessed.
struct Unk_main_0040A350_Reader {
    u32 unk_00;
    s8 m_4;
    u8 unk_05[3];
    u32 m_8;
    u32 m_c;
    u32 unk_10;

    void SetUnkC(u32 value) {
        if (m_4) {
            m_c = value;
        }
    }
    void SetUnk8(u32 value) {
        if (m_4 && value <= 0x10000) {
            m_8 = value;
        }
    }
};
struct Unk_main_0040A350_Buffer {
    void *data;
    u32 size;
};
struct Unk_main_0040A350 {
    u32 unk_00[2];
    Unk_main_0040A350_Reader m_8;
    Unk_main_0040A350_Buffer m_1c;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s32 m_34;
    s32 m_38;
    s32 m_3c;
    s32 m_40;
    u32 m_44;
    s32 m_48;
    s32 m_4c;
    s8 m_50;
    s8 m_51;
    u8 m_52;
    u8 unk_53;
    Unk_main_0040A350_Buffer m_54;
    s32 m_5c;
    u8 m_60;
    u8 unk_61[3];
    s32 m_64;
};
#endif
