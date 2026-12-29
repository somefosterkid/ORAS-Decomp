#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLEEVENTREADS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLEEVENTREADS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleEventReads.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/BattleFlow.h"

// What event handlers ask about a pokemon, a move and a place (guesses).

struct Unk_DllBattle_Place {
    u8 used;
    u8 side;
    u8 pokemon;
};

struct Unk_DllBattle_Places {
    Unk_DllBattle_Place list[10];
};

#endif
