#ifndef INCLUDE_DLLPUZZLE_UPSTREAM_F_DLLPUZZLE_00009650_H
#define INCLUDE_DLLPUZZLE_UPSTREAM_F_DLLPUZZLE_00009650_H

// from lovinitvernon/oras-decomp (CC0), src/DllPuzzle/unsorted/f_DllPuzzle_00009650.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllPuzzle_00009650__DllPuzzle_0x00009650.cpp
#include "types.h"

// The parts of a puzzle page and how they are made.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_DllPuzzle_Size {
    u32 unk_0;
    u32 unk_4;

    Unk_DllPuzzle_Size() {}
    Unk_DllPuzzle_Size(u32 x, u32 y) : unk_0(x), unk_4(y) {}
    void Set(u32 x, u32 y) {
        unk_0 = x;
        unk_4 = y;
    }
};

struct Unk_DllPuzzle_ViewSetup {
    u32 unk_0;
    u32 unk_4;
    Unk_DllPuzzle_Size unk_8;
    Unk_DllPuzzle_Size unk_10;
    Unk_DllPuzzle_Size unk_18;
    Unk_DllPuzzle_Size unk_20;
    Unk_DllPuzzle_Size unk_28;
    Unk_DllPuzzle_Size unk_30;
    bool unk_38;

    Unk_DllPuzzle_ViewSetup() {
        unk_4 = 8;
        unk_8.Set(0x100, 0x100);
        unk_10.Set(0x40, 0x40);
        unk_18.Set(0x40, 0x40);
        unk_20.Set(0x100, 0x100);
        unk_28.Set(0x100, 0x80);
        unk_30.Set(0x100, 0x100);
        unk_38 = true;
    }
};

struct Unk_DllPuzzle_Kind_f_DllPuzzle_00009650 {
    u32 unk_0;
};

struct Unk_DllPuzzle_Kinds {
    u32 unk_0[2];
    Unk_DllPuzzle_Kind_f_DllPuzzle_00009650 unk_8;
};

struct Unk_DllPuzzle_Owner {
    u8 pad_0[0x1C];
    u32 unk_1C;
};

struct Unk_DllPuzzle_From {
    Unk_DllPuzzle_Size unk_0;
    Unk_DllPuzzle_Owner* unk_8;
    u32 unk_C;
};

struct Unk_DllPuzzle_Puzzle {
    void* unk_0;
    void* unk_4;
    void* unk_8;
    Unk_DllPuzzle_Size unk_C;
    Unk_DllPuzzle_Owner* unk_14;
    void* unk_18;
    void* unk_1C;
    void* unk_20;
    void* unk_24;
    void* unk_28;
    u32 unk_2C;
    void* unk_30;
    void* unk_34;
    bool unk_38;
    u8 pad_39[0x3];
    Unk_DllPuzzle_Size unk_3C;
};

#endif
