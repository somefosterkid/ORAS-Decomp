#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000BC798REC_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000BC798REC_H

#include "types.h"

// event records handed out by sub_DllBattle_0006FCC0, by kind
struct Unk_DllBattle_Rec1F {
    u8 pad_0[4];
    s8 m_4;
    s8 m_5;
    u8 pad_6[2];
    s32 m_8;
    u8 pad_c[0xC];
    s8 m_18;
};

struct Unk_DllBattle_Rec17 {
    u32 m_0;
    s8 m_4;
    s8 m_5;
};

struct Unk_DllBattle_Rec2A {
    u32 m_0;
    u8 pad_4[0x48];
    s8 m_4c;
    s8 m_4d;
};

#endif
