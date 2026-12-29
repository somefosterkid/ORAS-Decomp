#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDTURNALONG_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDTURNALONG_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldTurnAlong.cpp: the declarations of that file; names are guesses
#include "types.h"

// A body that takes over the turn of the body it rides on (names are guesses).
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_Has8;
struct Unk_DllField_Four4;
struct Unk_DllField_SpotP;
struct Unk_DllField_MotionP_FieldTurnAlong;

extern "C" {
void f_DllField_000017B0(void* a0, const Vec3* a1);
void f_DllField_00083DFC(void* a0, u32 a1);
void f_DllField_00083FE8(void* a0, Vec3* a1);
void f_DllField_00084678(void* a0, Vec3* a1);
}

extern const u32 data_DllField_000F6E04[];
extern const u8 data_DllField_000F49F0[];

struct Unk_DllField_Has8 {
    u8 pad_0[0x8];
    u8 unk_8;
};

struct Unk_DllField_Four4 {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
};

struct Unk_DllField_SpotP {
    u16 unk_0;
    Vec3 unk_4;
    f32 unk_10;
    Vec3 unk_14;
    Vec3 unk_20;
};

struct Unk_DllField_MotionP_FieldTurnAlong {
    u8 pad_0[0x1D8];
    bool unk_1D8;
    u8 pad_1D9[0x57];
    Vec3 unk_230;
    u8 pad_23C[0x8];
    f32 unk_244;
};


struct Unk_DllField_DrawnP {
    u8 pad_0[0x4];
    u8 unk_4;
    u8 pad_5[0x3];
    void* unk_8;
};

struct Unk_DllField_BodyP {
    u8 pad_0[0x15C];
    Vec3 unk_15C;
    u8 pad_168[0x64];
    Unk_DllField_BodyP* unk_1CC;
    u8 pad_1D0[0x8];
    bool unk_1D8;
    u8 pad_1D9[0x1];
    bool unk_1DA;
    u8 pad_1DB[0x19];
    u32 unk_1F4;
    u8 unk_1F8;
    u8 pad_1F9[0x3];
    void* unk_1FC;
    u8 pad_200[0x9C];
    u8 unk_29C;
    u8 pad_29D[0xF];
    Vec3 unk_2AC;
};

#endif
