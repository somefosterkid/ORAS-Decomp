#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLERANKING_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLERANKING_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleRanking.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllBattle_Rank {
    f32 unk_0;
    f32 unk_4;
    u32 score;
    f32 unk_C;
};

struct Unk_DllBattle_Hub_BattleRanking {
    u8 unk_0[0x54];
    void* dice;
};

#endif
