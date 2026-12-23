#ifndef INCLUDE_MAIN_UNK_003DABD8_H
#define INCLUDE_MAIN_UNK_003DABD8_H
#include "types.h"
// Names are guesses; offsets are from the code of sub_main_003DABD8.
struct Unk_003DABD8_Data {
    u8 m_00;
    u8 unk_01[0x8c];
    u8 m_8d;
    u8 m_8e[0x8e];
    u8 m_11c;
    u8 unk_11d[0x1b];
    u32 m_138;
    u8 unk_13c[4];
    u16 m_140;
    u16 m_142;
    u16 m_144;
    u8 unk_146[8];
    u16 m_14e;
    u8 unk_150[0xb4];
    u8 m_204[4];
};
struct Unk_003DABD8_Sys {
    u8 unk_00[0x3418];
    u8 m_3418[0x194bc];
    u8 m_1c8d4[4];
};
struct Unk_003DABD8_Record {
    u8 m_00;
    u32 m_04;
    u8 m_08;
    u8 m_09;
    u8 m_0a[2];
};
struct Unk_003DABD8_Work {
    Unk_003DABD8_Sys *m_00;
    u8 unk_04[0x10];
    s32 m_14;
    u8 unk_18[0x1a8];
    bool m_1c0;
    u8 unk_1c1[0xf];
    Unk_003DABD8_Record m_1d0;
};
struct Unk_003DABD8_Event {
    u8 unk_00[0x1c];
    Unk_003DABD8_Work *m_1c;
};
struct Unk_003DABD8_Self {
    u8 unk_00[0x20];
    Unk_003DABD8_Data *m_20;
    u8 unk_24[0x258];
    u32 m_27c;
};
#endif
