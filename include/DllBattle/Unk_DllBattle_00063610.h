#ifndef DLLBATTLE_UNK_00063610_H
#define DLLBATTLE_UNK_00063610_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_00063710_Param.h"

struct Unk_DllBattle_63710_Target;

struct Unk_DllBattle_00063610_Layer {
    u8 unk_0[0xb4];
    u8 m_b4;
};

struct Unk_DllBattle_00063610 {
    u8 unk_0[0x170];
    Unk_DllBattle_63710_Target *m_170;
    Unk_DllBattle_00063610_Layer *m_174;
    Unk_DllBattle_00063610_Layer *m_178;
    u8 unk_17c[0x4];
    f32 m_180;
    f32 m_184;
    Unk_DllBattle_00063710_Param m_188;
};

#endif
