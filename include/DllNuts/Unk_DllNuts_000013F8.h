#ifndef INCLUDE_DLLNUTS_UNK_DLLNUTS_000013F8_H
#define INCLUDE_DLLNUTS_UNK_DLLNUTS_000013F8_H
#include "types.h"

struct Unk_DllNuts_000013F8_View;

struct Unk_DllNuts_000013F8_Slots {
    u8 unk_0[8];
};

struct Unk_DllNuts_000013F8_Info {
    s32 m_0;
    u8 unk_4[0xc];
    s32 m_10;
    u8 unk_14[8];
    u8 m_1c;
    u8 m_1d;
};

struct Unk_DllNuts_000013F8_Owner {
    u8 unk_0[0x44];
    s32 m_44;
    u8 unk_48[4];
    Unk_DllNuts_000013F8_Info *m_4c;
};

struct Unk_DllNuts_000013F8 {
    u32 unk_0;
    Unk_DllNuts_000013F8_Slots m_4;
    Unk_DllNuts_000013F8_View *m_c;
    u32 unk_10;
    Unk_DllNuts_000013F8_Owner *m_14;
    u8 unk_18[0x18];
    u8 m_30;
    u8 m_31;
};

#endif
