#ifndef DLLBATTLE_UNK_BATTLEACTCMD_0001ECE4_H
#define DLLBATTLE_UNK_BATTLEACTCMD_0001ECE4_H
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"

struct Unk_BattleActCmd_0001ECE4 {
    u32 m_00_0 : 8;
    u32 m_00_8 : 5;
    u32 m_00_13 : 10;
    u32 m_00_23 : 1;
    u32 m_00_24 : 8;
    u8 m_04;
    u8 m_05[3];
    Unk_BattleActSub m_08;
};

// the byte at +0x1b of the pokemon record
struct Unk_DllBattle_PokeBits1B {
    u8 m_0 : 6;
    u8 m_6 : 1;
    u8 m_7 : 1;
};

#endif
