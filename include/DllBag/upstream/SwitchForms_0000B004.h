#ifndef INCLUDE_DLLBAG_UPSTREAM_SWITCHFORMS_0000B004_H
#define INCLUDE_DLLBAG_UPSTREAM_SWITCHFORMS_0000B004_H

// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/SwitchForms_0000B004.cpp: the declarations of that file; names are guesses
#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_DllBag_BagWindow {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void Update();
    u8 pad_4[0x84];
    u32 unk_88;
};

struct Unk_DllBag_BagInput {
    u8 pad_0[0x4];
    void* unk_4;
    u8 pad_8[0x4];
    void* unk_C;
    u8 pad_10[0x4];
    void* unk_14;
    u8 pad_18[0x8];
    u8 unk_20;
    u8 pad_21[0x3];
    Unk_DllBag_BagWindow* unk_24;
};

#endif
