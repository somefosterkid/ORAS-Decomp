#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTOWNERS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTOWNERS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPartOwners.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_Quad4;
struct Unk_DllField_Made;
struct Unk_DllField_Bits3;
struct Unk_DllField_Ctx_FieldPartOwners;
struct Unk_DllField_Quest;
struct Unk_DllField_Scale;
struct Unk_DllField_Cell8;
struct Unk_DllField_Found8;

struct Unk_DllField_Quad4 {
    u32 unk_0[4];
};

struct Unk_DllField_Made {
    u8 pad_0[0xDC];
    u16 unk_DC;
    u16 unk_DE;
    u8 pad_E0[0xFC];
    u8 unk_1DC;
};

struct Unk_DllField_Save0_FieldPartOwners {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};

struct Unk_DllField_Bits3 {
    u16 unk_0;
    u8 unk_2;
};

struct Unk_DllField_Cell78 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_AtDA7F8 {
    u8 pad_0[0x30];
    u16 unk_30;
    u8 pad_32[0x46];
    Unk_DllField_Cell78* unk_78;
};

struct Unk_DllField_GameC_FieldPartOwners {
    u8 pad_0[0x1C];
    Unk_DllField_Save0_FieldPartOwners* unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_DllField_Ctx_FieldPartOwners {
    u8 pad_0[0xC];
    Unk_DllField_GameC_FieldPartOwners* unk_C;
};

struct Unk_DllField_Quest {
    u8 pad_0[0x1C];
    u32 unk_1C[12];
    u32 unk_4C[2];
};

struct Unk_DllField_Scale {
    u8 pad_0[0x10];
    f32 unk_10;
};

struct Unk_DllField_Cell8 {
    u16 unk_0;
    u16 unk_2;
    s16 unk_4;
    u16 unk_6;
    u32 unk_8[2];
};

struct Unk_DllField_Found8 {
    u16 unk_0;
    u16 unk_2;
    u32 unk_4;
};

#endif
