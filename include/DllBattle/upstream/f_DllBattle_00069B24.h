#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00069B24_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00069B24_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00069B24.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_00069B24__DllBattle_0x00069B24.cpp
#include "DllBattle/upstream/BattleTypes.h"

// Puts one number in the queue of what is to be shown, and keeps room after it (all names are guesses).

struct Unk_DllBattle_Queue {
    u32 top;
    u32 unk_4;
    u8 data[0x1770];
};
struct Unk_DllBattle_QueueWork {
    u8 unk_0[0x120];
    s32 values[16];
};

#endif
