#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGEKEYS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGEKEYS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageKeys.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_SShow {
    u8 pad_0[0x128];
    s32 unk_128;
    s32 unk_12C;
    u8 pad_130[0x174];
    u32 unk_2A4;
    u8 pad_2A8[4];
    u32 unk_2AC;
    s32 unk_2B0;
    s32 unk_2B4;
    u32 unk_2B8;
    u8 pad_2BC[4];
    u8 unk_2C0;
};

struct Unk_AtCC1D8 {
    u8 pad_0[0x50];
    Unk_DllField_SShow* unk_50;
    u8 pad_54[0x20];
    void* unk_74;
    u8 pad_78[0x24];
    u8 unk_9C;
    s8 unk_9D;
    u8 pad_9E[2];
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
    u8 pad_BC[0x10];
    u8 unk_CC;
};

#endif
