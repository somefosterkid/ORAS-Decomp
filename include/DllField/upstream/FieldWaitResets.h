#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDWAITRESETS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDWAITRESETS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWaitResets.cpp: the declarations of that file; names are guesses
#include "types.h"

// Resets, shown places and a search by distance. Names are guesses.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_Pose2C_FieldWaitResets;
struct Unk_DllField_Cursor_FieldWaitResets;
struct Unk_DllField_Key1C_FieldWaitResets;

extern "C" {
const Unk_DllField_Pose2C_FieldWaitResets* f_DllField_00000B50(void* a0);
const Vec3* f_DllField_00000B78(u32 a0);
void f_DllField_00000D10(void* a0, Vec3* a1);
void f_DllField_00000D98(void* a0, Vec3* a1);
const Vec3* f_DllField_000010E8(void* a0);
u32 f_DllField_00001120(void* a0);
u32 f_DllField_00001DE0(void* a0);
void f_DllField_00001F00(void* a0, u32 a1);
void f_DllField_00001F88(void* a0, const Vec3* a1);
void f_DllField_00002180(void* a0, Vec3* a1, const Vec3Init* a2, f32 a3, f32 a4);
void f_DllField_000046D8(void* a0);
void f_DllField_00004E00(void* a0, u32 a1, u32 a2);
void f_DllField_00081718(void* a0, u32 a1, const Vec3* a2, const Vec3Init* a3, const Vec3* a4, u32 a5);
void f_DllField_00081B60(void* a0, Vec3* a1, const Vec3* a2);
}

struct Unk_AtDA8BC {
    u8 pad_0[0xC];
    f32 unk_C;
    u8 pad_10[0x20];
    u16 unk_30;
    u8 pad_32[0x12];
    void** unk_44;
};

struct Unk_DllField_Quad_FieldWaitResets {
    u32 unk_0[4];
};

struct Unk_DllField_Pose2C_FieldWaitResets {
    f32 unk_0[11];
};

class Unk_DllField_Rail_FieldWaitResets {
public:
    virtual void vf0();
    virtual void vf4();
    virtual bool vf8(const Unk_DllField_Quad_FieldWaitResets* from, Unk_DllField_Quad_FieldWaitResets* to, u32 a3, f32 a4, f32 a5, Vec3* a6, Vec3* a7, u32 a8);
    virtual bool vfC(Unk_DllField_Quad_FieldWaitResets* to, const u32* from, u32 a3, f32 a4, f32 a5, void* a6, Vec3* a7, Vec3* a8, u32 a9, u32 a10);
    virtual void vf10();
    virtual bool vf14(const Unk_DllField_Quad_FieldWaitResets* from, const void* a2, Unk_DllField_Quad_FieldWaitResets* to, Vec3* a4, Vec3* a5, u32 a6);
};

struct Unk_DllField_Cursor_FieldWaitResets {
    u32 unk_0;
    Unk_DllField_Rail_FieldWaitResets* unk_4;
    u32 unk_8;
    u32 unk_C;
    Unk_DllField_Quad_FieldWaitResets unk_10;
    Vec3 unk_20;
    Vec3 unk_2C;
};

struct Unk_DllField_Three4_FieldWaitResets {
    u32 unk_0[3];
};

struct Unk_DllField_Key1C_FieldWaitResets {
    u32 unk_0;
    Unk_DllField_Three4_FieldWaitResets unk_4;
    Unk_DllField_Three4_FieldWaitResets unk_10;
};

struct Unk_DllField_Sv0_FieldWaitResets {
    u8* unk_0;
};

struct Unk_DllField_Gm1C_FieldWaitResets {
    u8 pad_0[0x1C];
    Unk_DllField_Sv0_FieldWaitResets* unk_1C;
    u8 pad_20[0x2C];
    void* unk_4C;
};

struct Unk_DllField_Pl60 {
    u8 pad_0[0x60];
    Unk_DllField_Gm1C_FieldWaitResets* unk_60;
};

struct Unk_AtA320C {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x24];
    Unk_DllField_Pl60* unk_34;
    u8 pad_38[0x50];
    u16 unk_88;
    u8 pad_8A[0x2];
    u32 unk_8C;
    u32 unk_90;
    u8 pad_94[0x2];
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 pad_99[0x1];
    u16 unk_9A;
    u8 unk_9C;
    u8 unk_9D;
    u8 unk_9E;
    u8 pad_9F[0x1];
    Vec3 unk_A0;
    u8 unk_AC_0 : 4;
    u8 unk_AC_4 : 4;
    u8 pad_AD[0x3];
    Unk_DllField_Pose2C_FieldWaitResets unk_B0;
    Vec3 unk_DC;
    Vec3 unk_E8;
    u8 unk_F4;
    u8 unk_F5;
};

extern const f32 data_005A573C;

struct Unk_At47A3C {
    void* unk_0;
    u8 pad_4[0x6];
    u8 unk_A;
};

#endif
