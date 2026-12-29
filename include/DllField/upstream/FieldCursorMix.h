#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDCURSORMIX_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDCURSORMIX_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldCursorMix.cpp: the declarations of that file; names are guesses
#include "types.h"

// A cursor on a rail and the mix of two shots.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_Quad_FieldCursorMix;
struct Unk_DllField_Cursor_FieldCursorMix;
struct Unk_DllField_Key1C;

extern "C" {
f32 f_DllField_00000F60(f32 a0);
void f_DllField_00003FE0(void* a0, void* a1);
void f_DllField_00003FE8(const void* a0, Unk_DllField_Quad_FieldCursorMix* a1);
const void* f_DllField_0008BBE4(u32 a0, const Unk_DllField_Quad_FieldCursorMix* a1);
}

struct Unk_DllField_Quad_FieldCursorMix {
    u32 unk_0[4];
};

class Unk_DllField_Rail_FieldCursorMix {
public:
    virtual void vf0();
    virtual void vf4();
    virtual bool vf8(const Unk_DllField_Quad_FieldCursorMix* from, Unk_DllField_Quad_FieldCursorMix* to, u32 a3, f32 a4, f32 a5, Vec3* a6, Vec3* a7, u32 a8);
    virtual bool vfC(Unk_DllField_Quad_FieldCursorMix* to, const u32* from, u32 a3, f32 a4, f32 a5, void* a6, Vec3* a7, Vec3* a8, u32 a9, u32 a10);
    virtual void vf10();
    virtual bool vf14(const Unk_DllField_Quad_FieldCursorMix* from, const void* a2, Unk_DllField_Quad_FieldCursorMix* to, Vec3* a4, Vec3* a5, u32 a6);
};

struct Unk_DllField_Cursor_FieldCursorMix {
    u32 unk_0;
    Unk_DllField_Rail_FieldCursorMix* unk_4;
    u32 unk_8;
    u32 unk_C;
    Unk_DllField_Quad_FieldCursorMix unk_10;
    Vec3 unk_20;
    Vec3 unk_2C;
};

struct Unk_DllField_Place2C {
    u16 unk_0;
    u32 unk_4[10];
};

struct Unk_DllField_Three4 {
    u32 unk_0[3];
};

struct Unk_DllField_Key1C {
    u32 unk_0;
    Unk_DllField_Three4 unk_4;
    Unk_DllField_Three4 unk_10;
};

struct Unk_DllField_Shot28 {
    u32 unk_0;
    f32 unk_4;
    f32 unk_8;
    f32 unk_C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
};

#endif
