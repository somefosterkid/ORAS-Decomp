#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDROWPLACES_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDROWPLACES_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldRowPlaces.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"
#include "Vec3.h"

struct Unk_DllField_Motion_FieldRowPlaces;
struct Unk_DllField_Key16;
struct Unk_DllField_Pane28;
struct Unk_DllField_Row12;
struct Unk_DllField_Row18;

struct Unk_DllField_Motion_FieldRowPlaces {
    u8 pad_0[0x1D8];
    u8 unk_1D8;
    u8 pad_1D9[0x7];
    u8 unk_1E0;
    u8 pad_1E1[0x3];
    u32 unk_1E4;
    u8 pad_1E8[0x3C];
    u32 unk_224;
    u8 pad_228[0x8];
    Vec3 unk_230;
    u8 unk_23C;
    u8 pad_23D[0x7];
    f32 unk_244;
};

struct Unk_DllField_Key16 {
    u32 unk_0;
    u32 pad_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_DllField_Pane28 {
    u8 pad_0[0x28];
    Vec3 unk_28;
    u8 pad_34[0x83];
    u8 unk_B7;

    void Place(const Vec3& place) {
        unk_28 = place;
        unk_B7 &= 0xCF;
    }
};

struct Unk_DllField_Row12 {
    u32 unk_0[3];
};

struct Unk_DllField_Row18 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8[4];
};

struct Unk_DllField_P0 {
    Unk_SaveBlock* unk_0;
};

struct Unk_DllField_P1C {
    u8 pad_0[0x1C];
    Unk_DllField_P0* unk_1C;
};

struct Unk_DllField_P60 {
    u8 pad_0[0x60];
    Unk_DllField_P1C* unk_60;
};

struct Unk_At7EC60 {
    u8 pad_0[0x1C];
    Unk_DllField_P60* unk_1C;
    u8 pad_20[0x50];
    void* unk_70;
    u8 pad_74[0xC];
    u8 unk_80;
};

struct Unk_At85860 {
    u8 pad_0[0x17C];
    s32 unk_17C;
    u8 pad_180[0x40];
    s32 unk_1C0[2][8];
    u8 pad_200[0x10];
    u32 unk_210;
};

#endif
