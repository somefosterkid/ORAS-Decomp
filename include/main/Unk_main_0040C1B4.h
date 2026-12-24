#ifndef INCLUDE_UNK_MAIN_0040C1B4_H
#define INCLUDE_UNK_MAIN_0040C1B4_H
#include "types.h"

struct Unk_main_0040C1B4_Id {
    u32 m_0;
    u32 m_4;
};

struct Unk_main_0040C1B4_Info {
    Unk_main_0040C1B4_Id m_0;
    u32 m_8;
    u32 m_c;
};

struct Unk_main_0040C1B4_Obj {
    u8 unk_0[0x14];
    Unk_main_0040C1B4_Id m_14;
    Unk_main_0040C1B4_Id m_1c;
    u8 unk_24[0x1C];
    u32 m_40;
};

struct Unk_main_0040C1B4_Rec {
    u8 unk_0[8];
    s32 m_8;
    u8 unk_c[0x3C];
};

struct Unk_main_0040C1B4_Self {
    u8 unk_0[5];
    u8 m_5;
    u8 unk_6[2];
    Unk_main_0040C1B4_Rec m_8[2];
};

struct Unk_main_0040C1B4_Entry;

struct Unk_main_0040C1B4_Work {
    u8 unk_0[0x40];
};

struct Unk_main_0040C1B4_Name {
    u8 unk_0[0x14];
};

struct Unk_main_0040C1B4_Text {
    u8 unk_0[0x30];
};

struct Unk_main_0040C1B4_Picture {
    u8 unk_0[0x2C];
};

struct Unk_main_0040C1B4_Flow {
    u8 unk_0[0x14];
    void *m_14;
    u32 m_18;
    u8 unk_1c[0x24];
};

#endif
