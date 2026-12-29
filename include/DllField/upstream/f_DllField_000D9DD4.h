#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000D9DD4_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000D9DD4_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000D9DD4.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_RailPlace_f_DllField_000D9DD4 {
    u32 unk_0[5];
};

struct Unk_DllField_Collision {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_DllField_MapPart {
    u8 pad_0[0xAC];
    Unk_DllField_Collision* unk_AC;
};

struct Unk_DllField_FloorWork {
    u8 pad_0[0xC];
    s32 unk_C;
    u8 pad_10[0x4];
    u32 unk_14;
    u8 pad_18[0x168];
    u32 unk_180;
    void Clear() { unk_14 = 0; }
};

#endif
