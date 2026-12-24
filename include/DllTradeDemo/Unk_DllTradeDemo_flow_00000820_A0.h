#ifndef G6_UNK_DLLTRADEDEMO_FLOW_00000820_A0_H
#define G6_UNK_DLLTRADEDEMO_FLOW_00000820_A0_H

#include "types.h"
#include "DllTradeDemo/Unk_DllTradeDemo_DemoSetup_0000142C.h"

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 820/0 E3C/0 C0C/0 2A0/0 15F4/0 142C/0
// One member of the party the object is set up from; only its getters are known.
struct Unk_DllTradeDemo_Poke;

// The object m_0 points to: the two members traded.
struct Unk_DllTradeDemo_Pair {
    void *m_0;
    Unk_DllTradeDemo_Poke *m_4;
    Unk_DllTradeDemo_Poke *m_8;
};

// What 000015F4 reads from each of the two members.
struct Unk_DllTradeDemo_PokeInfo {
    s16 m_0;
    s8 m_2;
    s8 m_3;
    s8 m_4;
    s8 m_5;
    s32 m_8;
};

struct Unk_DllTradeDemo_flow_00000820_A0 {
    Unk_DllTradeDemo_Pair *m_0;
    u32 m_4;
    s32 m_8;
    void *m_c;
    void *m_10;  // fieldinfer: was u32, 2 fn (asm)
    Unk_DllTradeDemo_Obj68 *m_14;
    u32 m_18;
    Unk_DllTradeDemo_PokeInfo m_1c[2];
    s32 m_34;
    s32 m_38[3];
    s8 m_44;
    u8 m_pad3[0x3];
    s32 m_48;
    s32 m_4c;
    s32 m_50;
    s32 m_54;
    s32 m_58;
};

#endif
