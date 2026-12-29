#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000BB914_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000BB914_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000BB914.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_000BB914__DllField_0x000BB914.cpp
#include "types.h"

// A step of a page that waits, opens its menu and then sends the picked one.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_DllField_Vt8b_f_DllField_000BB914 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

struct Unk_DllField_Text16_f_DllField_000BB914 {
    u32 unk_0[4];
};

class Unk_DllField_Named10_f_DllField_000BB914 {
public:
    virtual Unk_DllField_Text16_f_DllField_000BB914 vf0();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual u32 vf10();
};

struct Unk_DllField_Param38_f_DllField_000BB914 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[8];
    u8 unk_19;
    u8 pad_1A[0xE];
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u8 pad_2E[0xA];
};

struct Unk_DllField_PageA_f_DllField_000BB914 {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_DllField_Vt8b_f_DllField_000BB914* unk_20;
    void* unk_24;
    Unk_DllField_Param38_f_DllField_000BB914* unk_28;
    u32 unk_2C;
    u8 pad_30[0x14];
    Unk_DllField_Named10_f_DllField_000BB914* unk_44;
    u8 pad_48[8];
    u8 unk_50;
    u8 pad_51[7];
    u32 unk_58;
    u32 unk_5C;
    void* unk_60;
    void* unk_64;
};

#endif
