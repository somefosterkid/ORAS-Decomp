#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDGRIDS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDGRIDS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldGrids.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllField_Vec {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllField_Holder0 {
    u8* unk_0;
};

struct Unk_DllField_Field {
    u8 pad_0[0x4];
    Unk_DllField_Holder0* unk_4;
    u8 pad_8[0x36B8];
    void* unk_36C0;
};

struct Unk_DllField_Person {
    u8 pad_0[0x8B4];
    Unk_DllField_Field* unk_8B4;
};

struct Unk_DllField_Save1C {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};

struct Unk_DllField_Sub48_FieldGrids {
    u8 pad_0[0x108];
    void* unk_108;
    u8 pad_10C[0x9C];
    void* unk_1A8;
};

struct Unk_DllField_Sub64 {
    u8 pad_0[0xAF0];
    bool unk_AF0;
};

struct Unk_DllField_GameC {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_DllField_Save1C* unk_1C;
    u8 pad_20[0x28];
    Unk_DllField_Sub48_FieldGrids* unk_48;
    u8 pad_4C[0x18];
    Unk_DllField_Sub64* unk_64;
};

struct Unk_DllField_Game_FieldGrids {
    u8 pad_0[0xC];
    Unk_DllField_GameC* unk_C;
    u8 pad_10[0x4];
    void* unk_14;
    u8 pad_18[0x4];
    void* unk_1C;
};

struct Unk_DllField_NumberRow {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
};

struct Unk_AtDA9AC {
    u8 pad_0[0xC];
    f32 unk_C;
    u8 pad_10[0x28];
    s32 unk_38;
};

#endif
