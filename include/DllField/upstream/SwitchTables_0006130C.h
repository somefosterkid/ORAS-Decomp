#ifndef INCLUDE_DLLFIELD_UPSTREAM_SWITCHTABLES_0006130C_H
#define INCLUDE_DLLFIELD_UPSTREAM_SWITCHTABLES_0006130C_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/SwitchTables_0006130C.cpp: the declarations of that file; names are guesses
#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_DllField_BoxArgs {
    u8 pad_0[0x4];
    u32 unk_4;
    u32 unk_8;
};

struct Unk_DllField_BoxHeap {
    u8 pad_0[0x1a0];
    void* unk_1A0;
};

struct Unk_DllField_BoxField_SwitchTables_0006130C {
    u8 pad_0[0x1c];
    u8** unk_1C;
    u8 pad_20[0x28];
    Unk_DllField_BoxHeap* unk_48;
};

struct Unk_DllField_BoxOwner_SwitchTables_0006130C {
    u8 pad_0[0xc];
    Unk_DllField_BoxField_SwitchTables_0006130C* unk_C;
};

#endif
