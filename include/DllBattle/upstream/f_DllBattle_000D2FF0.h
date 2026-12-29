#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000D2FF0_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000D2FF0_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000D2FF0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_000D2FF0__DllBattle_0x000D2FF0.cpp
#include "types.h"
struct Unk_Slot_D2FF0 {
    u8 key;
    u8 unk_1[0xF];
};
struct Unk_Row_D2FF0 {
    u8 unk_0;
    u8 values[0x127];
};
struct Unk_Owner_D2FF0 {
    u8 unk_0[0xD7];
    u8 row;
    u8 unk_D8[0x18];
    void* unk_F0;
};

#endif
