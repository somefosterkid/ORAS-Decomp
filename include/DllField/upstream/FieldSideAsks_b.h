#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDSIDEASKS_B_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDSIDEASKS_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldSideAsks.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"
#include "DllField/upstream/FieldSideAsks.h"

// Asks about the ways, the sides and the people of a map (names are guesses).
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_CtxI;
struct Unk_DllField_StageI;
struct Unk_DllField_WayI;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, void* a1);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00000B88(const Vec3* a0);
void* f_DllField_00000BD0(void* a0);
u32 f_DllField_00000BF8(u32 a0);
void* f_DllField_00000C00(void* a0);
void* f_DllField_00000C10(void* a0, u32 a1);
void* f_DllField_00000C18(void* a0);
void f_DllField_00000C28(void* a0, void* a1);
void f_DllField_00000CA8(void* a0, u32 a1, void* a2, u32 a3);
void f_DllField_00000D60(void* a0, void* a1, u32* a2);
void f_DllField_00000DC0(void* a0, void* a1);
Unk_DllField_CtxI* f_DllField_00001048();
f32 f_DllField_000013F8(void* a0);
void f_DllField_00001918(void* a0, Vec3* a1, Vec3* a2);
void f_DllField_00001A90(void* a0, void* a1);
void f_DllField_00001AA0(void* a0, u32 a1);
u32 f_DllField_00001C38(void* a0);
void f_DllField_00001F00(void* a0, u32 a1);
void f_DllField_000020F8(void* a0, u32 a1);
u8* f_DllField_000030B8(void* a0, u32 a1, u32 a2);
u32 f_DllField_00003308(void* a0);
Unk_DllField_StageI* f_DllField_00003310(void* a0, void* a1);
void f_DllField_00003318(void* a0, void* a1, void* a2, u32 a3, u32 a4);
void f_DllField_00003FA0(void* a0, u32 a1);
void* f_DllField_00003FC8(void* a0, void* a1, void* a2, u32 a3, f32 a4, f32 a5, f32 a6, u32 a7);
u32 f_DllField_00004280(void* a0, u32 a1, u32 a2);
u32 f_DllField_00004308(u32 a0);
u32 f_DllField_000045C8(void* a0, void* a1, void* a2, u32 a3, u32 a4, u32 a5, u32* a6);
void f_DllField_000045D0(void* a0, u32 a1, u32 a2);
u32 f_DllField_000048B0(void* a0, void* a1, void* a2, u32 a3, s32 a4);
u32 f_DllField_00004E08(void* a0, void* a1, void* a2, u32 a3);
u32 f_DllField_0007DC4C(void* a0, void* a1, u32 a2);
u32 f_DllField_0007DD5C(void* a0, u32 a1, void* a2, void* a3);
void f_DllField_0007DE7C(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_0007E168(void* a0);
void f_DllField_00084D40(void* a0, const void* a1, u32 a2, u32 a3, s32 a4, u32 a5);
void f_DllField_0008F6EC(void* a0, void* a1, void* a2);
void f_DllField_00090314(void* a0, void* a1, void* a2);
}

extern void* data_005F46F0;
extern const Unk_DllField_WayI data_DllField_000F31A0[];

struct Unk_DllField_HasCI {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_DllField_Has90I {
    u8 pad_0[0x90];
    void* unk_90;
};

struct Unk_At5FC38 {
    u8 pad_0[0x44];
    Unk_DllField_Has90I* unk_44;
};

struct Unk_DllField_Has1CB {
    u8 pad_0[0x1C];
    u8 unk_1C;
};

struct Unk_DllField_Has28I {
    u8 pad_0[0x28];
    void* unk_28;
};

struct Unk_DllField_FoeI {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_DllField_Has28I* unk_1C;
    u8 pad_20[0xC];
    Unk_DllField_Has1CB* unk_2C;
    u8 pad_30[0x10];
    void* unk_40;
};

struct Unk_DllField_MixI {
    u8 pad_0[0xA8];
};

struct Unk_At97EA0 {
    u8 pad_0[0x4];
    Unk_DllField_HasCI* unk_4;
};

struct Unk_DllField_MapI {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_DllField_Has10CI {
    u8 pad_0[0x10C];
    Unk_DllField_MapI* unk_10C;
};

struct Unk_DllField_BaseI {
    Unk_SaveBlock* unk_0;
    u8 pad_4[0x18];
    void* unk_1C;
};

struct Unk_DllField_StepI_FieldSideAsks_b {
    u8 pad_0[0x38];
};

struct Unk_At8A268 {
    u8 pad_0[0x4];
    void* unk_4;
    Unk_DllField_BaseI* unk_8;
    u8 pad_C[0x4];
    Unk_DllField_Has10CI* unk_10;
    Unk_DllField_HasCI* unk_14;
    u8 pad_18[0x18];
    void* unk_30;
};

struct Unk_AtA30F0 {
    u8 pad_0[0x8];
    void* unk_8;
    void* unk_C;
    u8 pad_10[0x24];
    Unk_DllField_Has10CI* unk_34;
    u8 pad_38[0xBE];
    u8 unk_F6;
};

#endif
