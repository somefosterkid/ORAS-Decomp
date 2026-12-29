#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000D324C_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000D324C_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000D324C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_000D324C__DllBattle_0x000D324C.cpp
#include "types.h"
struct Unk_Slot_D324C {
    u8 key;
    u8 unk_1[0xF];
};
struct Unk_Row_D324C {
    u8 unk_0;
    u8 values[0x167];
};
struct Unk_Block_D324C {
    Unk_Row_D324C rows[15];
};
struct Unk_Owner_D324C {
    u8 unk_0[0xD6];
    u8 block;
    u8 row;
    u8 unk_D8[0x18];
    void* unk_F0;
};

#endif
