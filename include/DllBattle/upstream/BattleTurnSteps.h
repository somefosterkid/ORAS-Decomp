#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLETURNSTEPS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLETURNSTEPS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleTurnSteps.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/BattleFlow.h"

// Steps of a turn: who acts, what a move does and what is told (guesses).

extern "C" {
extern const u8 data_DllBattle_000DB290[];
void f_DllBattle_0009022C(Unk_DllBattle_PokeParam* pokemon);
u32 f_DllBattle_00022F90(Btl_MonCtx* flow);
void f_DllBattle_0006A280(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 text);
}

static bool IsUp(Unk_DllBattle_PokeParam* pokemon) {
    return f_DllBattle_0007A934(pokemon, 13) != 0;
}

struct Unk_R1E340 : Unk_RequestHead {
    u16 unk_4;
    u8 unk_6;
    u8 unk_7;
    Btl_ShortText text;
};

struct Unk_DllBattle_Hits {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
    u8 unk_4;
    u8 unk_5;
};

#endif
