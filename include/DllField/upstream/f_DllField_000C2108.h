#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000C2108_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000C2108_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000C2108.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_000C2108__DllField_0x000C2108.cpp
#include "types.h"

// Every name is a guess: only the offsets, the values and the calls are the game's.

extern "C" void* memset(void* to, int value, u32 size);

struct Unk_DllField_Key16_f_DllField_000C2108 {
    u32 unk_0[4];
};

struct Unk_DllField_Keys_f_DllField_000C2108 {
    Unk_DllField_Key16_f_DllField_000C2108 unk_0[3];
};

class Unk_DllField_Opened_f_DllField_000C2108 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a1);
};

struct Unk_DllField_OpenParam_f_DllField_000C2108 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[0x7];
    Unk_DllField_Key16_f_DllField_000C2108 unk_18;
    u32 unk_28;
    bool unk_2C;
    bool unk_2D;
    u8 pad_2E[0x2];
    u32 unk_30[2];
};

struct Unk_DllField_GroupParam_f_DllField_000C2108 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    Unk_DllField_Key16_f_DllField_000C2108 unk_10;
    Unk_DllField_Keys_f_DllField_000C2108 unk_20;
    u32 unk_50;
    u8 pad_54[0x4];
    bool unk_58;
    u8 pad_59[0x7];
};

struct Unk_DllField_KeyPage_f_DllField_000C2108 {
    u8 pad_0[0x8];
    u8 unk_8[0x14];
    void* unk_1C;
    Unk_DllField_Opened_f_DllField_000C2108* unk_20;
    u8 pad_24[0x4];
    void* unk_28;
    u32 unk_2C;
    u8 pad_30[0x2C];
    u32 unk_5C;
    u8 unk_60;
    u8 pad_61[0x7];
    void* unk_68;
    u32 unk_6C;
    u32 unk_70;
    u8 pad_74[0x14];
    Unk_DllField_Keys_f_DllField_000C2108 unk_88;
    u8 pad_B8[0x10];
    u32 unk_C8;
};

#endif
