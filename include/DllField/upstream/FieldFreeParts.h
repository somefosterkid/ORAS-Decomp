#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDFREEPARTS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDFREEPARTS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldFreeParts.cpp: the declarations of that file; names are guesses
#include "types.h"

// Freeing of parts, places and small steps of the field module. Names are guesses.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_Row14_FieldFreeParts;
struct Unk_DllField_Row10_FieldFreeParts;
struct Unk_DllField_Row12_FieldFreeParts;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000530(void* a0);
u32 f_DllField_00000BE8(void* a0);
void f_DllField_00000C68(void* a0, const Vec3* a1);
void f_DllField_00000C70(void* a0, const Vec3Init& a1);
void f_DllField_00000EB8(void* a0, void* a1);
void f_DllField_000017A0(void* a0, const Vec3* a1);
void f_DllField_00001BF0(void* a0, void* a1);
void f_DllField_00001F00(void* a0, u32 a1);
u32 f_DllField_00002068(void* a0, void* a1);
void f_DllField_00002078(void* a0, void* a1, void* a2);
void f_DllField_00003F98(void* a0, u32 a1);
}

extern const Unk_DllField_Row10_FieldFreeParts data_DllField_000FD0E8[][10];

class Unk_DllField_Freed_FieldFreeParts {
public:
    virtual ~Unk_DllField_Freed_FieldFreeParts();
    void operator delete(void*);
};

class Unk_DllField_VtCount28 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual u32 vf28();
};

struct Unk_DllField_S34 {
    u8 pad_0[0x34];
    void* unk_34;
};

struct Unk_DllField_G14 {
    u8 pad_0[0x14];
    Unk_DllField_S34* unk_14;
};

struct Unk_AtE3A74 {
    u8 pad_0[0x4];
    Unk_DllField_Freed_FieldFreeParts** unk_4;
    Unk_DllField_Freed_FieldFreeParts* unk_8;
    u16 unk_C;
};

struct Unk_AtA5448 {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x28];
    u32 unk_38;
    u32 unk_3C;
    Vec3 unk_40;
    u32 unk_4C;
};

struct Unk_DllField_Row14_FieldFreeParts {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8[3];
};

struct Unk_DllField_Row10_FieldFreeParts {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8[2];
};

struct Unk_DllField_Row12_FieldFreeParts {
    u8 unk_0[0x12];
};

struct Unk_DllField_Cell10 {
    u8 unk_0;
    u8 unk_1;
    u32 unk_4[3];
};

struct Unk_At434B8 {
    u8 pad_0[0x4];
    void* unk_4;
    u8 pad_8[0x2D48];
    Unk_DllField_Cell10 unk_2D50[20];
};

class Unk_DllField_Vt58 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58(const Vec3* a1);
};

struct Unk_DllField_Drawer_FieldFreeParts {
    u32 unk_0;
    u8 unk_4;
    void* unk_8;
    Unk_DllField_Vt58* unk_C;
    void* unk_10;
    void* unk_14;
};

static void MoveAll(Unk_DllField_Drawer_FieldFreeParts* a0, const Vec3* place) {
    switch (a0->unk_4) {
    case 1:
        f_DllField_000017A0(a0->unk_8, place);
        break;
    case 2:
        a0->unk_C->vf58(place);
        break;
    }
    if (a0->unk_10 != 0) {
        f_DllField_000017A0(a0->unk_10, place);
    }
    if (a0->unk_14 != 0) {
        f_DllField_000017A0(a0->unk_14, place);
    }
}

struct Unk_At83FE8 {
    u8 pad_0[0x150];
    Vec3 unk_150;
    u8 pad_15C[0x7C];
    bool unk_1D8;
    u8 pad_1D9[0x1B];
    Unk_DllField_Drawer_FieldFreeParts unk_1F4;
    u8 pad_20C[0x90];
    u8 unk_29C;
    u8 pad_29D[0x3];
    Vec3 unk_2A0;
};

extern const f32 data_005A573C;

extern const f32 data_005A430C;

struct Unk_At9F620 {
    u8 pad_0[0x34];
    void* unk_34;
    Unk_DllField_Freed_FieldFreeParts* unk_38[4];
    Unk_DllField_Freed_FieldFreeParts* unk_48[2];
    u32 unk_50[2];
    u32 unk_58;
    u8 pad_5C[0x4];
    Unk_DllField_Freed_FieldFreeParts* unk_60[9];
    s32 unk_84;
    s32 unk_88;
    s32 unk_8C;
};

#endif
