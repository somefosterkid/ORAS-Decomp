#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000A1480_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000A1480_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000A1480.cpp: the classes of that file; names are guesses
#include "types.h"

struct Vec3_f_DllField_000A1480 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllField_Quad_f_DllField_000A1480 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

class Unk_DllField_Rail_f_DllField_000A1480 {
public:
    virtual void vf0();
    virtual void vf4();
    virtual bool vf8(const Unk_DllField_Quad_f_DllField_000A1480* from, Unk_DllField_Quad_f_DllField_000A1480* to, Vec3_f_DllField_000A1480* place, f32 a4, f32 a5, Vec3_f_DllField_000A1480* a6, Vec3_f_DllField_000A1480* a7, bool a8);
};

struct Unk_DllField_RailCursor {
    u32 unk_0;
    Unk_DllField_Rail_f_DllField_000A1480* unk_4;
    u32 unk_8;
    u32 unk_C;
    Unk_DllField_Quad_f_DllField_000A1480 unk_10;
    Vec3_f_DllField_000A1480 unk_20;
    Vec3_f_DllField_000A1480 unk_2C;
};

struct Unk_DllField_PlaceCursor {
    u32 unk_0[4];
    Vec3_f_DllField_000A1480 unk_10;
    u8 pad_1C[0x1C];
};

struct Unk_DllField_Walker_f_DllField_000A1480 {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
    u8 pad_A[0x2A];
    bool unk_34;
};

#endif
