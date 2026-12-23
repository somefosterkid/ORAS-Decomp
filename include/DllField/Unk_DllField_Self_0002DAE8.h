#ifndef DLLFIELD_UNK_DLLFIELD_SELF_0002DAE8_H
#define DLLFIELD_UNK_DLLFIELD_SELF_0002DAE8_H
#include "types.h"

struct Unk_Vec2_0002DAE8 {
    f32 x;
    f32 y;
};

struct Unk_Vec3_0002DAE8 {
    f32 x;
    f32 y;
    f32 z;
    Unk_Vec3_0002DAE8(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
};

struct Unk_Elem40_0002DAE8 {
    u8 m_00[0x40];
};

struct Unk_Handle_0002DAE8;

struct Unk_Info_0002DAE8 {
    s16 m_00;
    s16 m_02;
    s16 m_04;
    s16 m_06;
    u8 m_08[4];
    u16 m_0c;
    u8 m_0e[4];
    u8 m_12;
    u8 m_13;
};

struct Unk_DllField_Sub5C_0002DAE8 {
    u8 m_00[0x54];
};

struct Unk_DllField_Self_0002DAE8 {
    u8 m_00[0x5c];
    Unk_DllField_Sub5C_0002DAE8 m_5c;
    void *m_b0;
    s32 m_b4;
    Unk_Handle_0002DAE8 *m_b8;
    u8 m_bc[4];
    void **m_c0;
    Unk_Elem40_0002DAE8 *m_c4;
    u32 m_c8;
    s32 m_cc;
};
#endif
