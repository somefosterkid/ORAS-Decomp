#ifndef INCLUDE_DLLFIELD_UPSTREAM_SWITCHFUNCTIONS_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_SWITCHFUNCTIONS_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of SwitchFunctions.cpp; names are guesses
#include "types.h"
#include "DllField/upstream/SwitchFunctions.h"
#include "DllField/upstream/SwitchFunctions_b.h"

struct Unk_B40C0 {
    u8 pad_0[0x38];
    u8 unk_38;
};

struct Unk_E6730 {
    u8 pad_0[0x24];
    u8 unk_24;
};

struct Unk_E6CF4 {
    u8 pad_0[0xc];
    void* unk_C;
    u8 pad_10[0x4];
    u8 unk_14;
    u8 pad_15[0x3];
    u16 unk_18;
    u8 pad_1A[0xa];
    u8 unk_24;
    u8 pad_25[0x2b];
    u16 unk_50;
    u8 unk_52;
    u8 pad_53[0x642];
    u8 unk_695;
};


#endif
