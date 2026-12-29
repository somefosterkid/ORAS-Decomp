#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000D3118_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000D3118_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000D3118.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_Row_D3118 {
    u8 unk_0;
    u8 values[0x127];
};

struct Unk_Block_D3118 {
    Unk_Row_D3118 rows[15];
};

struct Unk_Owner_D3118 {
    u8 unk_0[0xD6];
    u8 block;
    u8 row;
    u8 unk_D8[0x18];
    void* unk_F0;
};

#endif
