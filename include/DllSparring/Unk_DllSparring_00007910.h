#ifndef INCLUDE_DLLSPARRING_UNK_DLLSPARRING_00007910_H
#define INCLUDE_DLLSPARRING_UNK_DLLSPARRING_00007910_H

#include "types.h"

struct Unk_main_vtable_005DCC80_Target;

struct Unk_DllSparring_00007910_Vec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    Unk_DllSparring_00007910_Vec4() {}
    Unk_DllSparring_00007910_Vec4(f32 ax, f32 ay, f32 az, f32 aw) : x(ax), y(ay), z(az), w(aw) {}
};

// passed by value on the stack
struct Unk_DllSparring_00007910_Param {
    s32 m_0;
    s32 m_4;
    Unk_DllSparring_00007910_Param(s32 a, s32 b) : m_0(a), m_4(b) {}
};

struct Unk_DllSparring_00007910_Owner {
    u8 unk_0[8];
    u32 m_8;
    u8 unk_C[0x2c];
    void *m_38;
};

struct Unk_DllSparring_00007910_Self {
    u32 m_0;
    Unk_main_vtable_005DCC80_Target *m_4;
    Unk_DllSparring_00007910_Owner *m_8;
    void *m_C;
};

#endif
