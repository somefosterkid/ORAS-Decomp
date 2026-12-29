#ifndef INCLUDE_DLLFIELD_UPSTREAM_SWITCHFUNCTIONS_H
#define INCLUDE_DLLFIELD_UPSTREAM_SWITCHFUNCTIONS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/SwitchFunctions.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_75D6C_Args {
    u8 unk_0;
    u8 pad_1[0x18];
    u8 unk_19;
    u8 pad_1A[0x1];
    u8 unk_1B;
};

struct Unk_75D6C {
    u8 pad_0[0xc];
    void* unk_C;
    u8 pad_10[0x4];
    u8 unk_14;
    u8 pad_15[0xb];
    u32 unk_20;
    u8 pad_24[0x671];
    u8 unk_695;
};

struct Unk_E6CF4_Args {
    u8 pad_0[0x1a];
    u8 unk_1A;
    u8 pad_1B[0x1];
    u8 unk_1C;
};

struct Unk_E8060 {
    u8 pad_0[0x14];
    u8 unk_14;
};

#endif
