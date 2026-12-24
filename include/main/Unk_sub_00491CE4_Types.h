#ifndef UNK_SUB_00491CE4_TYPES_H
#define UNK_SUB_00491CE4_TYPES_H

#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

struct Unk_sub_00491CE4_Vtx {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1c;
    f32 m_20;
    f32 m_24[3];
    Unk_sub_00491CE4_Vtx();
};

struct Unk_sub_00491CE4_Vec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    void Set(f32 x_, f32 y_, f32 z_, f32 w_);
};

struct Unk_sub_00491CE4_Desc {
    s32 m_0;
    u8 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    Vec3 m_14;
    Vec3 m_20;
    Vec3 m_2c;
    Unk_sub_00491CE4_Vec4 m_38;
    s32 m_48;
    f32 m_4c;
    f32 m_50;
    Unk_sub_00491CE4_Desc() {
        m_0 = 0;
        m_4 = 0;
        m_8 = 0x8006;
        m_c = 0x302;
        m_10 = 0x303;
        m_14.Set(1.0f, 0.0f, 0.0f);
        m_20.Set(0.7f, 0.7f, 0.7f);
        m_2c.Set(0.3f, 0.3f, 0.3f);
        m_38.Set(1.0f, 1.0f, 1.0f, 1.0f);
        m_48 = 0;
        m_4c = 0.0f;
        m_50 = 0.0f;
    }
};

struct Unk_sub_00491CE4_Identity : public Mtx44 {
    Unk_sub_00491CE4_Identity() {
        m[0][0] = 1.0f;
        m[0][1] = 0.0f;
        m[0][2] = 0.0f;
        m[0][3] = 0.0f;
        m[1][0] = 0.0f;
        m[1][1] = 1.0f;
        m[1][2] = 0.0f;
        m[1][3] = 0.0f;
        m[2][0] = 0.0f;
        m[2][1] = 0.0f;
        m[2][2] = 1.0f;
        m[2][3] = 0.0f;
        m[3][0] = 0.0f;
        m[3][1] = 0.0f;
        m[3][2] = 0.0f;
        m[3][3] = 1.0f;
    }
};

#endif
