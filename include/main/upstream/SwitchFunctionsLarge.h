#ifndef INCLUDE_MAIN_UPSTREAM_SWITCHFUNCTIONSLARGE_H
#define INCLUDE_MAIN_UPSTREAM_SWITCHFUNCTIONSLARGE_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/SwitchFunctionsLarge.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_35C118_Link {
    u8 pad_0[0xc4];
    f32 unk_C4;
};

struct Unk_35C118_Entry {
    u32 unk_0[6];
    u32 unk_18;
};

struct Unk_35C118_Place {
    u32 unk_0;
    f32 y;
    u32 unk_8[2];
};

struct Unk_35C118 {
    u8 pad_0[0x4];
    void* unk_4;
    Unk_35C118_Entry* unk_8;
    u8 pad_C[0xc];
    u32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    u8 pad_24[0x4];
    f32 unk_28;
    u8 pad_2C[0x3c];
    f32 unk_68;
    u8 pad_6C[0x4];
    u32 unk_70;
    u8 pad_74[0xc];
    Unk_35C118_Link* unk_80;
    u8 pad_84[0x10];
    u32 unk_94;
    u8 pad_98[0x34];
    u32 unk_CC;
};

#endif
