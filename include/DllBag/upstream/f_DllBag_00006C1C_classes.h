#ifndef INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_00006C1C_CLASSES_H
#define INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_00006C1C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllBag_00006C1C.cpp; names are guesses
#include "types.h"

struct Unk_BagRoot {
    u8 pad_0[8];
    void* layout;
};

struct Unk_BagWork {
    Unk_BagRoot* root;
    void* input;
    u8 pad_8[0x44];
    u16 item;
    u16 most;
    s32 count;
};

struct Unk_BagStep {
    u8 pad_0[0x58];
    Unk_BagWork* work;
    u32 after;
};


#endif
