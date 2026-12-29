#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDNOTETURNS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDNOTETURNS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldNoteTurns.cpp: the declarations of that file; names are guesses
#include <math.h>
#include "types.h"

// The steps that open and close the notes of a page, and which parts of a board are shown for a kind.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_UPane;

extern "C" {
u32 f_DllField_000003D0(void* a0, u32 a1);
bool f_DllField_00001260(void* a0, u32 a1);
Unk_DllField_UPane* f_DllField_00001300(void* a0, u32 a1);
bool f_DllField_000016F0(void* a0, u32 a1);
u8* f_DllField_00003970(void* a0);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_00004248(void* a0, u32 a1, s32 a2, s32 a3, s32 a4);
void f_DllField_00068A04(void* a0);
void f_DllField_00068BD0(void* a0, u32 a1);
void f_DllField_00068C90(void* a0);
void f_DllField_00068E78(void* a0, u32 a1);
bool f_DllField_00069378(void* a0, void* a1, u32 a2);
void f_DllField_0007C7F4(void* a0, u32 a1, u32 a2);
void f_DllField_0007CA74(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_000D7870(void* a0);
void f_DllField_000D8664(void* a0);
}

struct Unk_DllField_UPane {
    u8 pad_0[0xB7];
    u8 unk_B7;
};

struct Unk_AtD7D88 {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[0xC];
    void* unk_28;
    u8 pad_2C[4];
    void* unk_30;
    u8 pad_34[0x20];
    u32 unk_54;
};

class Unk_DllField_UBoard {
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
    virtual void vf48(u32 a1);
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC(u32 a1, f32 a2);
    virtual void vfD0();
    virtual void vfD4(u32 a1, f32 a2);
};

struct Unk_At7CB64 {
    void* unk_0;
    u8 pad_4[0x158];
    Unk_DllField_UBoard* unk_15C;
    Unk_DllField_UBoard* unk_160;
};

extern const u8 data_DllField_000F38E4[][4];

class Unk_DllField_UVec3 ;

class Unk_DllField_UVec3 : public Vec3 {
public:
    Unk_DllField_UVec3() {}
    Unk_DllField_UVec3(f32 ax, f32 ay, f32 az) {
        x = ax;
        y = ay;
        z = az;
    }
    Unk_DllField_UVec3 operator*(f32 b) const { return Unk_DllField_UVec3(x * b, y * b, z * b); }
    Unk_DllField_UVec3 operator-(const Unk_DllField_UVec3& b) const { return Unk_DllField_UVec3(x - b.x, y - b.y, z - b.z); }
    Unk_DllField_UVec3 operator+(const Unk_DllField_UVec3& b) const { return Unk_DllField_UVec3(x + b.x, y + b.y, z + b.z); }
    Unk_DllField_UVec3& operator-=(const Unk_DllField_UVec3& b) {
        x -= b.x;
        y -= b.y;
        z -= b.z;
        return *this;
    }
    Unk_DllField_UVec3& operator*=(f32 b) {
        x *= b;
        y *= b;
        z *= b;
        return *this;
    }
    f32 Long() const { return sqrtf(x * x + y * y + z * z); }
    void Unit() { *this *= 1.0f / Long(); }
};

#endif
