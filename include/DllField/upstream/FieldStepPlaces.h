#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDSTEPPLACES_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDSTEPPLACES_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldStepPlaces.cpp: the declarations of that file; names are guesses
#include "types.h"

// Steps that move a part to the place in front of an actor.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_Map7C_FieldStepPlaces;
struct Unk_DllField_Place38_FieldStepPlaces;
struct Unk_DllField_Motion_FieldStepPlaces;
struct Unk_DllField_GmX;
struct Unk_DllField_Key16_FieldStepPlaces;
struct Unk_DllField_Pane28_FieldStepPlaces;
struct Unk_DllField_Row12_FieldStepPlaces;
struct Unk_DllField_Row18_FieldStepPlaces;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
Unk_DllField_Motion_FieldStepPlaces* f_DllField_00000BD0(void* a0);
void f_DllField_00000D08(void* a0, Unk_DllField_Place38_FieldStepPlaces* a1);
void f_DllField_00000DD0(void* a0, u32 a1, Unk_DllField_Place38_FieldStepPlaces* a2, u32 a3);
Unk_DllField_GmX* f_DllField_00001048();
s32 f_DllField_000013E8(void* a0);
void f_DllField_00002198(Unk_DllField_Motion_FieldStepPlaces* a0, const Vec3* a1, f32 a2);
void* f_DllField_000022B8(void* a0, u32 a1);
void f_DllField_00082534(void* a0, u8 a1, u32 a2, u32 a3);
void* f_DllField_0008C078(void* a0);
void f_DllField_0008EBE0(Unk_DllField_Motion_FieldStepPlaces* a0, u32 a1, u32 a2);
void f_DllField_0008F0B4(Unk_DllField_Place38_FieldStepPlaces* a0, Vec3* a1);
void f_DllField_00090314(Unk_DllField_Place38_FieldStepPlaces* a0, void* a1, Unk_DllField_Map7C_FieldStepPlaces* a2);
}

extern const Unk_DllField_Row12_FieldStepPlaces data_DllField_000F1428[];
extern const Unk_DllField_Row18_FieldStepPlaces data_DllField_000F9988[];
extern const u32 data_DllField_000FD90C[][7];
extern const u32 data_DllField_000FD004[];
extern const u32 data_DllField_000FD00C[][7];
extern const u32 data_DllField_000F407C[];
extern const u32 data_DllField_000F409C[];
extern const u8 data_DllField_000F7580[];

struct Unk_DllField_Map7C_FieldStepPlaces {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_DllField_Place38_FieldStepPlaces {
    u32 unk_0[14];
};

struct Unk_DllField_Motion_FieldStepPlaces {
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

struct Unk_DllField_Fd {
    u8 pad_0[0x10C];
    Unk_DllField_Map7C_FieldStepPlaces* unk_10C;
};

struct Unk_DllField_GmXc {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[0x2C];
    Unk_DllField_Fd* unk_48;
    u8 pad_4C[0x18];
    f32 unk_64;
};

struct Unk_DllField_GmX {
    u8 pad_0[0xC];
    Unk_DllField_GmXc* unk_C;
    void* unk_10;
};

struct Unk_DllField_S18x {
    u8 pad_0[0x10];
    Unk_DllField_Fd* unk_10;
    u8 pad_14[0x4];
    Unk_DllField_Map7C_FieldStepPlaces* unk_18;
};

struct Unk_DllField_Act {
    u8 pad_0[0x8B4];
    Unk_DllField_S18x* unk_8B4;
};

struct Unk_DllField_Key16_FieldStepPlaces {
    u32 unk_0;
    unsigned long long unk_8;
};

struct Unk_DllField_Pane28_FieldStepPlaces {
    u8 pad_0[0x28];
    Vec3 unk_28;
    u8 pad_34[0x83];
    u8 unk_B7;

    void Place(const Vec3& place) {
        unk_28 = place;
        unk_B7 &= 0xCF;
    }
};

struct Unk_DllField_Row12_FieldStepPlaces {
    u32 unk_0[3];
};

struct Unk_DllField_Row18_FieldStepPlaces {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8[4];
};


struct Unk_DllField_H90 {
    u8 pad_0[0x10];
    void* unk_10;
};

struct Unk_DllField_H44 {
    u8 pad_0[0x90];
    Unk_DllField_H90* unk_90;
};

struct Unk_At7F694 {
    u8 pad_0[0x44];
    Unk_DllField_H44* unk_44;
};

struct Unk_DllField_StepW {
    Unk_DllField_Act* unk_0;
    u8 pad_4[6];
    u8 unk_A;
    u8 pad_B[5];
    u8 unk_10[0x1E];
    s8 unk_2E;
};

struct Unk_DllField_WorkW {
    u8 pad_0[0x1E];
    s8 unk_1E;
};

#endif
