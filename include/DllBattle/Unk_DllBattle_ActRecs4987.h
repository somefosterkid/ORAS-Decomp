#ifndef DLLBATTLE_UNK_DLLBATTLE_ACTRECS4987_H
#define DLLBATTLE_UNK_DLLBATTLE_ACTRECS4987_H
#include "types.h"
#include "DllBattle/Unk_BattleActEffect.h"

// action records of the handler 00022BAC (names guessed)
struct Unk_DllBattle_Act22BAC {
    u8 m_00[4];
    u16 m_04;
    u16 m_06;
    u16 m_08;
    u16 m_0A;
    u16 m_0C;
    u8 m_0E;
    u8 m_0F;    // bit n: value n above is set
    Unk_BattleActEffect m_10;
};

#endif
