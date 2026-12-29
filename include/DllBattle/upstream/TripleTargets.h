#ifndef INCLUDE_DLLBATTLE_UPSTREAM_TRIPLETARGETS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_TRIPLETARGETS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/TripleTargets.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/BattleFlow.h"

// Collects the pokemon a move of a triple battle hits. Every name is a guess.

// the places beside a place: first the other side's, then its own side's
struct Unk_DllBattle_Near {
    u16 nearCount;
    u16 farCount;
    u8 near[5];
    u8 far[5];
};

struct Unk_DllBattle_Aim {
    Unk_DllBattle_Near row;
};

#endif
