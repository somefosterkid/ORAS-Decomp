#ifndef UNK_DLLFIELD_000AA200_H
#define UNK_DLLFIELD_000AA200_H
#include "types.h"

struct FieldWorld;

struct Unk_DllField_000AA200_Work {
    u8 m_0[0xd0];
    FieldWorld *m_d0;
    u32 m_d4;
};

struct Unk_DllField_000AA200_Self {
    u8 m_0[0x10];
    Unk_DllField_000AA200_Work *m_10;
    u8 m_14[0x58];
    s32 m_6c[32];
    u8 m_ec[0x18];
    u32 m_104;
};

struct Unk_DllField_000AA200_Param {
    u8 m_0;
    u8 m_1;
    u16 m_2;
};

struct Unk_DllField_000AA200_Cmd {
    u8 m_0[0x10];
    u8 m_10[0x1d];
    u8 m_2d;
    u8 m_2e[2];
    Unk_DllField_000AA200_Param m_30;
};

#endif
