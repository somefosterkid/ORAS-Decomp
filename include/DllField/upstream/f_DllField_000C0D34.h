#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000C0D34_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000C0D34_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000C0D34.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_000C0D34__DllField_0x000C0D34.cpp
#include "types.h"

// A step of a field page: waits for the page and then picks what happens to the person that was
// touched. Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_DllField_PersonKey {
    u32 unk_0[4];
};

class Unk_DllField_CallPage {
public:
    virtual void vf00();
    virtual void vf04();
    virtual u32 vf08();
    virtual u32 vf0C(void* a1);
};

struct Unk_DllField_CallOwner {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_DllField_CallStep {
    u8 pad_0[0x18];
    Unk_DllField_CallOwner* unk_18;
    void* unk_1C;
    Unk_DllField_CallPage* unk_20;
    void* unk_24;
    u8 pad_28[8];
    bool unk_30;
    u8 pad_31[0x2F];
    void* unk_60;
    u8 pad_64[0x24];
    Unk_DllField_PersonKey unk_88;
    u8 pad_98[0xB];
    bool unk_A3;
};

#endif
