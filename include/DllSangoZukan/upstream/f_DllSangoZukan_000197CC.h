#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_000197CC_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_000197CC_H

// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_000197CC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllSangoZukan_000197CC__DllSangoZukan_0x000197CC.cpp
#include "types.h"

// The structs and their field names are guesses: only the offsets are the game's.
struct Unk_DllSangoZukan_PartPane {
    u8 pad_0[0xB7];
    u8 flags;

    void SetVisible(bool visible) { flags = (flags & 0xFE) | visible; }
};
struct Unk_DllSangoZukan_PageMarks {
    u8 pad_0[0x44];
    void* layout;
    u8 pad_48[0x1D];
    u8 shown;
    u8 wanted;
};

#endif
