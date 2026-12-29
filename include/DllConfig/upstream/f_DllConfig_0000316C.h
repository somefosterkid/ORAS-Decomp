#ifndef INCLUDE_DLLCONFIG_UPSTREAM_F_DLLCONFIG_0000316C_H
#define INCLUDE_DLLCONFIG_UPSTREAM_F_DLLCONFIG_0000316C_H

// from lovinitvernon/oras-decomp (CC0), src/DllConfig/unsorted/f_DllConfig_0000316C.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllConfig_ConfigButton {
    u8 pad_0[0x20];
    u8 kind;
    u8 pad_21[3];
    u32 moving;
    u32 flags;
};

struct Unk_DllConfig_ConfigEnd {
    u8 pad_0[0x24];
    void* game;
    u8 pad_28[0x18];
    u8* result;
    u8 pad_44[0x1C];
    Unk_DllConfig_ConfigButton* button;
    u8 pad_64[4];
    u8 changed;
    u8 pad_69[0xB];
    s32 step;
};

#endif
