#ifndef G6_UNK_DLLBATTLE_FLOW_0002BCB0_A0_H
#define G6_UNK_DLLBATTLE_FLOW_0002BCB0_A0_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

class Unk_DllBattle_PokeParam;

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 2BE20/0 2BCB0/0 647F4/0 2C4A4/0 64950/0
struct Unk_DllBattle_flow_0002BCB0_A0 {
    void *m_0;  // fieldinfer: was s32, 1 fn (asm)
    void *m_4;  // fieldinfer: was s32, 2 fn (asm)
    void *m_8;  // fieldinfer: was s32, 1 fn (asm)
    Unk_DllBattle_PokeParam *m_c;  // fieldinfer: was s32, 3 fn (asm)
    u8 m_pad0[0xC];
    s32 m_1c;
    u8 m_pad1[0x4];
    void *m_24;  // fieldinfer: was s32, 1 fn (asm)
    void *m_28;  // fieldinfer: was s32, 1 fn (asm)
    s32 m_2c;
    u32 m_30;
    u8 m_34;
    u8 m_35;
    u8 m_pad2[0x6];
    u32 m_3c;
    s32 m_40;
    u8 m_44;
    u8 m_pad3[0x3];
    s32 m_48;
    s32 m_4c;
    u8 m_50;
    u8 m_pad4[0x3];
};

#endif
