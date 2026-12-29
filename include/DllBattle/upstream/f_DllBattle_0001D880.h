#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0001D880_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0001D880_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0001D880.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_0001D880__DllBattle_0x0001D880.cpp
#include "DllBattle/upstream/ServerStages.h"

// Commands and stages of a battle, and small reads of its pokemon (names are guesses).

struct Unk_DllBattle_ClassRule {
    u8 unk_0[0xB3];
    u8 unk_B3;
};

struct Unk_DllBattle_Prize {
    u8 unk_0[0x10];
    Unk_DllBattle_ClassRule* setup;
    u8 unk_14[0x7F0];
    u32 money;
    u8 unk_808[0xE];
    u8 unk_816;
    u8 unk_817[5];
    u8 unk_81C_0 : 3;
    u8 fixed : 1;
    u8 unk_81C_4 : 4;
    u8 unk_81D[0x233];
    u8 twice;
    u8 twiceMore;
};

struct Unk_DllBattle_PrizeServer {
    u8 unk_0[0x10];
    Unk_DllBattle_Prize* prize;
};

#endif
