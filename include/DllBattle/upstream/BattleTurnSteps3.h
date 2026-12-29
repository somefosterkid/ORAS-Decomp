#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLETURNSTEPS3_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLETURNSTEPS3_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleTurnSteps3.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/BattleFlow.h"

// Steps of a turn: the order by speed, how a type does against a pokemon, and the end of a request (guesses).

struct Unk_DllBattle_StackData {
    u32 count : 10;
    u32 used : 9;
    u32 rest : 13;
    u8 data[4];
};

#endif
