#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDSIDEASKS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDSIDEASKS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldSideAsks.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"
#include "Vec3.h"

struct Unk_DllField_CtxI;
struct Unk_DllField_StageI;
struct Unk_DllField_WayI;

struct Unk_DllField_C3 : Vec3 {
    Unk_DllField_C3() {}
    Unk_DllField_C3(f32 ax, f32 ay, f32 az) {
        x = ax;
        y = ay;
        z = az;
    }
    Unk_DllField_C3(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
    }
    Unk_DllField_C3& operator+=(const Vec3& b) {
        x += b.x;
        y += b.y;
        z += b.z;
        return *this;
    }
};

struct Unk_DllField_ViewI {
    Unk_SaveBlock* unk_0;
    u8 pad_4[0x24];
    void* unk_28;
};

struct Unk_DllField_FieldI {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_DllField_ViewI* unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_DllField_CtxI {
    u8 pad_0[0xC];
    Unk_DllField_FieldI* unk_C;
    void* unk_10;
};

struct Unk_DllField_StageI {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_DllField_Has94I {
    u8 pad_0[0x94];
    void* unk_94;
};

struct Unk_DllField_HasAA4I {
    u8 pad_0[0xAA4];
    Unk_DllField_Has94I* unk_AA4;
};

struct Unk_DllField_Has100J {
    u8 pad_0[0x100];
    Unk_DllField_HasAA4I* unk_100;
};

struct Unk_DllField_WayI {
    u32 unk_0[5];
};

struct Unk_At36654 {
    Unk_DllField_Has100J* unk_0;
    u8 pad_4[0x24];
    s16 unk_28;
    u16 unk_2A;
    u8 pad_2C[0x4];
    u16 unk_30;
    u8 pad_32[0x6];
    u32 unk_38;
    u32 unk_3C;
};

#endif
