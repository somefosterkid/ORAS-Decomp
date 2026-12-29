#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLEEVENTSTEPS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLEEVENTSTEPS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleEventSteps.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/BattleFlow.h"

// Steps the event handlers share: a request, its message, a question to the player's side (guesses).

struct Unk_DllBattle_FactorEntry8 {
    u8 id;
    void* (*get)(u32* count);
};

#endif
