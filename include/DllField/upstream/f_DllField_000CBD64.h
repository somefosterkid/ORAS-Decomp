#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000CBD64_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000CBD64_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000CBD64.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_000CBD64__DllField_0x000CBD64.cpp
#include "types.h"

// The parts a field scene waits for before it goes on (all names are guesses).
struct Unk_DllField_Loader_f_DllField_000CBD64 {
    u8 unk_0[0x14];
    void* unk_14;
};

struct Unk_DllField_Pair_f_DllField_000CBD64 {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
};

struct Unk_DllField_ScenePart_f_DllField_000CBD64 {
    u8 unk_0[8];
    Unk_DllField_Loader_f_DllField_000CBD64* unk_8;
    u8 unk_C[0xBC];
    u32 unk_C8[10];
    void* unk_F0;
    u8 unk_F4[0x2C];
    void* unk_120;
    u8 unk_124[0x70];
    void** unk_194;
    void* unk_198;
    u8 unk_19C[0x20];
    Unk_DllField_Pair_f_DllField_000CBD64* unk_1BC;
    u8 unk_1C0[8];
    void* unk_1C8;
};

struct Unk_DllField_SceneParts {
    u8 unk_0[0x48];
    Unk_DllField_ScenePart_f_DllField_000CBD64* unk_48;
    Unk_DllField_ScenePart_f_DllField_000CBD64* unk_4C;
    Unk_DllField_ScenePart_f_DllField_000CBD64* unk_50;
    Unk_DllField_ScenePart_f_DllField_000CBD64* unk_54;
};

#endif
