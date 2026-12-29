#ifndef INCLUDE_DLLSTATUS_UPSTREAM_SWITCHFORMS_H
#define INCLUDE_DLLSTATUS_UPSTREAM_SWITCHFORMS_H

// from lovinitvernon/oras-decomp (CC0), src/DllStatus/unsorted/SwitchForms.cpp: the declarations of that file; names are guesses
#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_DllStatus_StatusRoot_SwitchForms {
    u8 pad_0[0x28];
    void* unk_28;
};

struct Unk_DllStatus_StatusItem {
    u8 pad_0[0x1c];
    u32 unk_1C;
};

struct Unk_DllStatus_StatusLoad {
    u8 pad_0[0x8];
    u32 unk_8;
    u8 pad_C[0x1c];
    Unk_DllStatus_StatusItem* unk_28[6];
    u8 pad_40[0x8];
    u32 unk_48;
};

#endif
