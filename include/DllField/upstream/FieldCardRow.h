#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDCARDROW_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDCARDROW_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldCardRow.cpp: the declarations of that file; names are guesses
#include "types.h"

// A row of a card found by its key. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_DllField_CardOwner {
    void* unk_0;
    u8 pad_4[0xC];
    u32 unk_10;
};

struct Unk_DllField_CardRow {
    u32 unk_0;
    u8 pad_4[4];
    u32 unk_8;
    u8 pad_C[4];
    s32 unk_10;
};

struct Unk_DllField_TitleCard_FieldCardRow {
    u8 pad_0[4];
    Unk_DllField_CardOwner* unk_4;
    u8 pad_8[4];
    Unk_DllField_CardRow unk_C[7];
};

#endif
