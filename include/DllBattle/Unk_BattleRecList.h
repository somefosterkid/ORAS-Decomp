#ifndef INCLUDE_DLLBATTLE_UNK_BATTLERECLIST_H
#define INCLUDE_DLLBATTLE_UNK_BATTLERECLIST_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_BattleActCtx.h"

// 6-byte entry of a battle record list (names guessed).
struct Unk_BattleRec {
    u16 m_00;
    u8 m_02;
    u8 m_03;
    u8 m_04;
    u8 m_05;
};

struct Unk_BattleRecList {
    u8 m_00[2];
    u8 m_02;
    u8 m_03[5];
    Unk_BattleRec m_08[1];
};

u32 f_DllBattle_00020D3C(Unk_BattleActCtx* ctx, const Unk_BattleRecList* list, Unk_DllBattle_PokeParam** mons,
                         u16* vals, u8* b0, u8* b1, u8* b2);

#endif
