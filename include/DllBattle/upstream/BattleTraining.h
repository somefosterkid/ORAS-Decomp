#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLETRAINING_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLETRAINING_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleTraining.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllBattle_Efforts {
    u16 all;
    u8 a;
    u8 b;
    u8 c;
    u8 d;
    u8 e;
    u8 f;
    u8 unk_8;
    bool changed;
};

struct Unk_DllBattle_Learner {
    u8 unk_0[0x10C];
    Unk_DllBattle_Efforts efforts;
};

#endif
