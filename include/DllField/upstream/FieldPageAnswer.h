#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGEANSWER_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGEANSWER_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageAnswer.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

// Shows a page and keeps which answer was picked (names are guesses).
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_MotionP_FieldPageAnswer;
struct Unk_DllField_PlaceQ_FieldPageAnswer;

extern "C" {
void* f_DllField_000001F8(u32 a0, void* a1);
void f_DllField_00000240(void* a0);
void* f_DllField_00000278(u32 a0);
void* f_DllField_00000600(void* a0);
void* f_DllField_000050C0(void* a0);
void f_DllField_00005368(void* a0, void* a1, u32 a2);
void f_DllField_00005370(void* a0, u32 a1);
void* f_DllField_00005378(void* a0, void* a1, u32 a2);
void f_DllField_00005380(void* a0, u32 a1);
void f_DllField_00005388(void* a0, u32 a1);
void f_DllField_00005390(void* a0);
void f_DllField_00005398(u32 a0);
u32 f_DllField_000053A0(void* a0);
void* f_DllField_000053A8(void* a0);
void f_DllField_000053B0(void* a0);
void f_DllField_000053B8(void* a0);
void f_DllField_000053C0(void* a0);
void f_DllField_000053C8(void* a0, u32 a1);
}

extern const u32 data_DllField_000F6E04[];
extern const u8 data_DllField_000F49F0[];

struct Unk_DllField_MotionP_FieldPageAnswer {
    u8 pad_0[0x1D8];
    bool unk_1D8;
    u8 pad_1D9[0x57];
    Vec3 unk_230;
    u8 pad_23C[0x8];
    f32 unk_244;
};


struct Unk_DllField_PlaceQ_FieldPageAnswer {
    u32 unk_0;
    u32 unk_4;
    f32 unk_8;
    f32 unk_C;
};

struct Unk_DllField_RefP {
    Unk_SaveBlock* unk_0;
};

struct Unk_DllField_InfoB8 {
    u8 pad_0[0x1C];
    Unk_DllField_RefP* unk_1C;
    u8 pad_20[0x4];
    void* unk_24;
};

struct Unk_DllField_Has14B {
    u8 pad_0[0x14];
    Unk_DllField_InfoB8* unk_14;
};

struct Unk_AtB8F60 {
    u8 pad_0[0x1C];
    Unk_DllField_Has14B* unk_1C;
    u8 pad_20[0x35];
    u8 unk_55;
};

struct Unk_AtB9D48 {
    u8 pad_0[0x1C];
    Unk_DllField_Has14B* unk_1C;
    u8 pad_20[0x37];
    u8 unk_57;
};

#endif
