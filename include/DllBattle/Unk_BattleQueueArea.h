#ifndef INCLUDE_DLLBATTLE_UNK_BATTLEQUEUEAREA_H
#define INCLUDE_DLLBATTLE_UNK_BATTLEQUEUEAREA_H
#include "types.h"
struct Unk_BattleQueueState {
    u8 pad_00[0x74];
    u16 m_74;
    u8 pad_76[2];
};
struct Unk_BattleQueue {
    u8 pad_0000[0x1700];
    Unk_BattleQueueState m_1700;
    u32 m_1778;
    u8 m_177C;
    u8 pad_177D[3];
};
// DllBattle .bss+0x7AFC
struct Unk_BattleQueueArea {
    u8 pad_00[0x17];
    u8 m_17;
    u8 pad_18[0x324];
    Unk_BattleQueue m_33C[5];
};
#endif
