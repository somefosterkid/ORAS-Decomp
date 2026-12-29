#ifndef INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_000062CC_H
#define INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_000062CC_H

// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_000062CC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBox_000062CC__DllBox_0x000062CC.cpp
#include "types.h"

// All names are guesses.
struct Unk_DllBox_BoxData_f_DllBox_000062CC {
    u8 unk_0[0x18];
    void* unk_18;
    void* unk_1C;
};

struct Unk_DllBox_BoxWork_f_DllBox_000062CC {
    u32 unk_0;
    Unk_DllBox_BoxData_f_DllBox_000062CC* unk_4;
    u8 unk_8[0x530];
    u8 unk_538;
    u8 unk_539;
};

struct Unk_DllBox_BoxParam_f_DllBox_000062CC {
    u8 unk_0[0x24];
    u32 unk_24;
};

struct Unk_DllBox_BoxStep {
    Unk_DllBox_BoxParam_f_DllBox_000062CC* unk_0;
    u8 unk_4[0x1C];
    u16 unk_20;
    u16 unk_22;
    u32 unk_24[6];
    u32 unk_3C;
};

struct Unk_DllBox_BoxTask_f_DllBox_000062CC {
    u32 unk_0;
    Unk_DllBox_BoxStep unk_4;
    u8 unk_44[0xC];
    Unk_DllBox_BoxWork_f_DllBox_000062CC* unk_50;
};

#endif
