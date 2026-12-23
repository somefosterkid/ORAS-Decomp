#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00079B78_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00079B78_H
#include "types.h"

struct Unk_DllBattle_00079B78_Slot {
    u16 m_0;
    u8 m_2[12];
};

struct Unk_DllBattle_00079B78_Poke {
    u8 m_0[0x19];
    u8 m_19;
    u8 m_1A[0x2e];
    u32 m_48;
    u32 m_4C;
    u32 m_50;
    u32 m_54;
    u32 m_58;
    u8 m_5C[0x1c];
    u32 m_78;
    u8 m_7C[0xc];
    u32 m_88;
    u8 m_8C[0x90];
    Unk_DllBattle_00079B78_Slot m_11C[4];
    u8 m_154[0xe];
    u16 m_162;
    u8 m_164[8];
    u8 m_16C;
};

struct Unk_DllBattle_00079B78_Rules {
    u8 m_0[0xb0];
    u8 m_B0;
};

struct Unk_DllBattle_00079B78_Setup {
    u8 m_0[0x10];
    Unk_DllBattle_00079B78_Rules *m_10;
};

struct Unk_DllBattle_00079B78_Field {
    u8 m_0[0x27c];
    s32 m_27C;
    s32 m_280;
};

struct Unk_DllBattle_00079B78_This {
    Unk_DllBattle_00079B78_Setup *m_0;
    u32 m_4;
    u32 m_8;
    u8 m_C[0x34];
    Unk_DllBattle_00079B78_Field *m_40;
};

#endif
