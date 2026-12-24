#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003DA4A4_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003DA4A4_H
#include "types.h"

struct Unk_003DA4A4_List {
    u8 pad_0[0x18];
    u8 m_18;
    u8 pad_19[3];
    u32 GetCount() const { return m_18; }
};

struct Unk_003DA4A4_Sub {
    u8 pad_0[6];
    u8 m_6;
    u8 pad_7;
};

struct Unk_003DA4A4_Actor {
    u32 unk_0;
    Unk_003DA4A4_Sub m_4;
    u8 pad_c[0x50 - 0x0C];
    Unk_003DA4A4_List *m_50;
    u8 pad_54[0xA8 - 0x54];
    u32 m_a8;
    u8 pad_ac[0x20C - 0xAC];
};

struct Unk_003DA4A4_Work {
    u8 pad_0[0x28];
};

struct Unk_003DA4A4_Info {
    u8 pad_0[0xC];
    u16 m_c;
};

struct Unk_003DA4A4_Flags {
    u8 unk_0;
};

struct Unk_003DA4A4_Target {
    u8 unk_0;
};

struct Unk_003DA4A4_Counter {
    u8 unk_0;
};

struct Unk_003DA4A4_Big {
    u8 pad_0[0x13140];
    Unk_003DA4A4_Flags m_13140;
    u8 pad_13141[0x1BEB4 - 0x13141];
    Unk_003DA4A4_Target m_1beb4;
    u8 pad_1beb5[0x1C8D4 - 0x1BEB5];
    Unk_003DA4A4_Counter m_1c8d4;
};

struct Unk_003DA4A4_Mgr {
    Unk_003DA4A4_Big *m_0;
    u8 pad_4[0x20];
    void *m_24;
};

struct Unk_003DA4A4_Ctx {
    u8 pad_0[0x1C];
    Unk_003DA4A4_Mgr *m_1c;
};

struct Unk_003DA4A4_Data {
    u8 pad_0[0x7C];
    u32 m_7c;
    u8 pad_80[8];
    u8 m_88;
    u8 m_89;
    u8 m_8a;
    u8 m_8b;
    u8 pad_8c[0x14];
    u32 m_a0;
};

struct Unk_003DA4A4_Color {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
};

struct Unk_003DA4A4_Entry {
    s8 m_0;
    u8 pad_1;
    u16 m_2;
};

struct Unk_003DA4A4_Self {
    u8 pad_0[0x1C];
    u32 m_1c;
    Unk_003DA4A4_Actor *m_20;
    u8 pad_24[4];
    u8 m_28;
    u8 m_29;
    u8 m_2a;
    u8 m_2b;
    u8 m_2c;
    u8 pad_2d[3];
    Unk_003DA4A4_Actor m_30;
    Unk_003DA4A4_Target *m_23c;
    u8 m_240;
    u8 pad_241;
    u16 m_242;
    u16 m_244;
    u8 pad_246[2];
    Unk_003DA4A4_Work m_248;
    Unk_003DA4A4_List *m_270;
    u8 pad_274[0xC];
    u32 m_280;
    u32 m_284;
    u32 unk_288;
    Unk_003DA4A4_Info *m_28c;
};

#endif
