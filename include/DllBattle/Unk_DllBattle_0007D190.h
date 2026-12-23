#ifndef DLLBATTLE_UNK_DLLBATTLE_0007D190_H
#define DLLBATTLE_UNK_DLLBATTLE_0007D190_H
#include "types.h"
struct Unk_DllBattle_Move_0007D190 {
    u16 m_0[3];
    u16 m_6;
    u16 m_8[3];
};
struct Unk_DllBattle_Mon_0007D190 {
    u8 m_pad00[0x19];
    u8 m_19;
    u8 m_pad1A[0x116 - 0x1a];
    Unk_DllBattle_Move_0007D190 m_116[4];
    u8 m_pad14E[0x152 - 0x14e];
    u8 m_152;
};
struct Unk_DllBattle_Obj_0007D190 {
    u32 m_0;
    void *m_4;
    u8 m_pad08[0x1c - 0x8];
    Unk_DllBattle_Mon_0007D190 *m_1c;
    Unk_DllBattle_Mon_0007D190 *m_20;
    u8 m_pad24[0xc4 - 0x24];
    u8 m_c4;
    u8 m_c5;
    u16 m_c6;
};
struct Unk_DllBattle_Pair_0007D190 {
    u32 m_0;
    u32 m_4;
};
#endif
