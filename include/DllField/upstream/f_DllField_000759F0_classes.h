#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000759F0_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000759F0_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000759F0.cpp; names are guesses
#include "types.h"

struct Unk_Records {
    u8 pad_0[0x1C8D4];
    u8 counts[4];
};

struct Unk_InfoMap {
    Unk_Records* records;
};

struct Unk_InfoHold {
    u8 pad_0[0x1C];
    Unk_InfoMap* map;
};

struct Unk_InfoBase {
    u8 pad_0[0x60];
    Unk_InfoHold* hold;
};

struct Unk_Combo {
    u8 pad_0[0xC];
    void* owner;
    u8 pad_10[0x24];
    Unk_InfoBase* base;
    u8 pad_38[0x50];
    u16 kind;
    u8 pad_8A[2];
    s32 count;
    s32 time;
};


#endif
