#ifndef INCLUDE_DLLLANGSELECT_UNK_DLLLANGSELECT_00000A08_H
#define INCLUDE_DLLLANGSELECT_UNK_DLLLANGSELECT_00000A08_H
#include "types.h"

struct Unk_DllLangSelect_00000A08_View {
    u8 pad_0[4];
    void *m_4;
    u8 pad_8[8];
    void *m_10;
    u8 pad_14[4];
    u8 m_18;
};

struct Unk_DllLangSelect_00000A08_Input {
    u8 pad_0[4];
    void *m_4;
    u8 pad_8[4];
    void *m_c;
};

struct Unk_DllLangSelect_00000A08_Work {
    Unk_DllLangSelect_00000A08_View *m_0;
    Unk_DllLangSelect_00000A08_Input *m_4;
    u8 m_8[8];
    u16 m_10;
    u8 m_12;
    s32 m_14;
};

struct Unk_DllLangSelect_00000A08_Out {
    u8 pad_0[3];
    u8 m_3;
};

struct Unk_DllLangSelect_00000A08_Self {
    Unk_DllLangSelect_00000A08_Out *m_0;
    u8 pad_4[0xc];
    s32 m_10;
    s32 m_14;
    Unk_DllLangSelect_00000A08_Work *m_18;
};
#endif
