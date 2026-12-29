#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00012BA4_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00012BA4_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00012BA4.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_00012BA4__DllBattle_0x00012BA4.cpp
#include "DllBattle/upstream/ServerStages.h"

// Commands and stages of a battle, and small reads of its pokemon (names are guesses).

extern "C" u32 f_DllBattle_000004F8(void* a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern "C" void f_DllBattle_00000500(void* a, u32 b, u32 c);

struct Unk_DllBattle_Loader {
    u8 unk_0[8];
    void* unk_8;
};

#endif
