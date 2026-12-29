#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLESHARED_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLESHARED_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleShared.cpp: the declarations of that file; names are guesses
#include "types.h"

// Tables and shared things of a battle (guesses).

struct Unk_DllBattle_Glob {
    u8 pad_0;
    u8 kind;
    u8 pad_2[0x52];
    void* save;
    void* pool;
    void* made;
};

#endif
