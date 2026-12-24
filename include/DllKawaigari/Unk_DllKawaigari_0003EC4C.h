#ifndef INCLUDE_DLLKAWAIGARI_UNK_DLLKAWAIGARI_0003EC4C_H
#define INCLUDE_DLLKAWAIGARI_UNK_DLLKAWAIGARI_0003EC4C_H
#include "types.h"

struct Unk_0003EC4C_Quad {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

struct Unk_0003EC4C_Tail {
    s16 m_0[104];
    u8 m_d0[106];
};

struct Unk_0003EC4C_Data {
    s32 m_0[40];
    Unk_0003EC4C_Quad m_a0;
    Unk_0003EC4C_Tail m_b0;
};

struct Unk_0003EC4C_Param {
    u32 unk_0[32];
};

struct Unk_0003EC4C_Work {
    u32 unk_0;
    Unk_0003EC4C_Param m_4;
    void *m_84;
    u32 unk_88[2];
    Unk_0003EC4C_Quad m_90;
};

struct Unk_0003EC4C_Self {
    u8 unk_0[0x20];
    Unk_0003EC4C_Work *m_20;
    u8 unk_24[0xc];
    void *m_30;
    u8 unk_34[0x10];
    u16 m_44;
    u8 unk_46[2];
    u8 m_48;
    u8 m_49;
};

struct Unk_0003EC4C_Entry {
    s32 m_0;
    s32 m_4;
};

#endif
