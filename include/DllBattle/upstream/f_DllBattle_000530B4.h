#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000530B4_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000530B4_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000530B4.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_000530B4__DllBattle_0x000530B4.cpp
#include "types.h"

// Small parts of a battle (structs and names are guesses).

extern "C" void f_DllBattle_000003A8(u32, u32, u32);

struct Unk_DllBattle_Cell {
    u32 unk_0[2];
};

extern const Unk_DllBattle_Cell data_DllBattle_000D84A8[][3];
extern const Unk_DllBattle_Cell data_DllBattle_000D86E8[][3];
extern const Unk_DllBattle_Cell data_DllBattle_000D8928[][3];

struct Unk_DllBattle_CellOwner {
    u8 unk_0[0xD5];
    u8 kind;
};

#endif
