#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDGRIDCELLS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDGRIDCELLS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldGridCells.cpp: the declarations of that file; names are guesses
#include "types.h"

// The cell of a place on a grid, and two starts that report a part still there. Every name is a guess: only the offsets and the calls are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_DllField_Vec_FieldGridCells {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_At2B22C {
    u8 pad_0[0x4];
    bool unk_4;
    u8 pad_5[0x17];
    u32 unk_1C;
    void* unk_20;
    u32 unk_24;
};

struct Unk_At87EA8 {
    u8 pad_0[0x4];
    bool unk_4;
    u8 pad_5[0x17];
    u32 unk_1C;
    u32 unk_20;
    void* unk_24;
};

struct Unk_AtDA9AC_FieldGridCells {
    u8 pad_0[0xC];
    f32 unk_C;
    u8 pad_10[0x28];
    s32 unk_38;
};

#endif
