#ifndef INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_00010F40_H
#define INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_00010F40_H

// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/f_DllBag_00010F40.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBag_00010F40__DllBag_0x00010F40.cpp
#include "types.h"
// All names are guesses; only the offsets, values and calls are the game's.
struct Unk_DllBag_BagRoot_f_DllBag_00010F40 { u8 pad_0[8]; void* layout; u8 pad_C[0x4c]; void* cursor; };
struct Unk_DllBag_BagWork_f_DllBag_00010F40 {
    Unk_DllBag_BagRoot_f_DllBag_00010F40* root;
    void* input;
    u8 pad_8[0x24];
    bool chosen;
    void SetChosen(u8 on) { chosen = on; }
    u8 pad_2D[0x1f];
    u16 item;
    u16 most;
    s32 count;
    u32 price;
};
struct Unk_DllBag_BagStep_f_DllBag_00010F40 { u8 pad_0[0x44]; u32 after; u8 pad_48[0x10]; Unk_DllBag_BagWork_f_DllBag_00010F40* work; };

#endif
