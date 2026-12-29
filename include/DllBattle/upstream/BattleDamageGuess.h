#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLEDAMAGEGUESS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLEDAMAGEGUESS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleDamageGuess.cpp: the declarations of that file; names are guesses
#include "types.h"

// The damage a move would do
// (all names are guesses).

struct Unk_DllBattle_Pk;
struct Unk_DllBattle_Al;
struct Unk_DllBattle_Fl;
struct Unk_DllBattle_Wz_BattleDamageGuess;

struct Unk_DllBattle_Pk {
    u8 unk_0[0x1B];
    u8 flags;
};

struct Unk_DllBattle_Al {
    u8 unk_0[0x84];
    Unk_DllBattle_Pk* list[0x18];
};

struct Unk_DllBattle_Fl {
    u8 unk_0[0x4];
    void* rule;
    Unk_DllBattle_Al* all;
    u8 unk_C[0x1074];
    u32 depth;
};

struct Unk_DllBattle_Wz_BattleDamageGuess {
    u8 b[0x14];
};

#endif
