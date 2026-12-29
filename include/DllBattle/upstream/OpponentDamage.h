#ifndef INCLUDE_DLLBATTLE_UPSTREAM_OPPONENTDAMAGE_H
#define INCLUDE_DLLBATTLE_UPSTREAM_OPPONENTDAMAGE_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/OpponentDamage.cpp: the declarations of that file; names are guesses
#include "types.h"

// What the opponent asks about the damage of its moves (guesses).

struct Btl_Pair_OpponentDamage {
    u32 a;
    u32 b;
};

struct Unk_DllBattle_Move2 {
    u16 id;
    u8 pad_2[0xC];
};

struct Unk_DllBattle_Poke {
    u8 pad_0[0x19];
    u8 id;
    u8 pad_1A[0x102];
    Unk_DllBattle_Move2 moves[3];
    u8 pad_146[0xC];
    u8 count;
    u8 pad_153[0xD];
    u16 last;
};

struct Unk_DllBattle_Thinker_OpponentDamage {
    u8 pad_0[0x4];
    void* rules;
    void* sides;
    u8 pad_C[0x10];
    Unk_DllBattle_Poke* mine;
    Unk_DllBattle_Poke* other;
    u8 pad_24[0xA0];
    u8 at;
    u8 pad_C5[0x1];
    u16 move;
};

#endif
