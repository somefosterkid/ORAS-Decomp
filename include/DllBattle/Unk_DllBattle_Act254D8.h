#ifndef DLLBATTLE_UNK_DLLBATTLE_ACT254D8_H
#define DLLBATTLE_UNK_DLLBATTLE_ACT254D8_H
#include "types.h"
#include "DllBattle/Unk_BattleActEffect.h"
#include "DllBattle/Unk_DllBattle_Bits_00070FD0.h"
struct Unk_DllBattle_SlotTable;
struct Unk_DllBattle_Flow254D8 {
    u8 m_00[8];
    Unk_DllBattle_SlotTable *m_08;
    void *m_0C;
    u8 m_10[0x437C - 0x10];
    Unk_DllBattle_Bits_00070FD0 m_437C;
};
struct Unk_DllBattle_Act254D8 {
    u32 m_00 : 8;
    u32 m_pos : 5;
    u32 m_0D : 10;
    u32 m_show : 1;
    u32 m_18 : 8;
    u16 m_04;
    u8 m_06;
    u8 m_07;
    u8 m_08[4];
    Unk_BattleActEffect m_0C;
};
#endif
