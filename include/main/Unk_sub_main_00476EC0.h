#ifndef G6_UNK_SUB_MAIN_00476EC0_H
#define G6_UNK_SUB_MAIN_00476EC0_H
#include "types.h"

struct Unk_sub_main_00476EC0_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_sub_main_00476EC0_Vec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    Unk_sub_main_00476EC0_Vec4() {}
    Unk_sub_main_00476EC0_Vec4(const Unk_sub_main_00476EC0_Vec3 &v, f32 w_) : x(v.x), y(v.y), z(v.z), w(w_) {}

    void Set(const Unk_sub_main_00476EC0_Vec3 &v, f32 w_) {
        f32 vx = v.x;
        f32 vy = v.y;
        f32 vz = v.z;
        x = vx;
        y = vy;
        z = vz;
        w = w_;
    }
    void Scale(f32 s) {
        x *= s;
        y *= s;
        z *= s;
        w *= s;
    }
    void MulXYZ(const Unk_sub_main_00476EC0_Vec3 &v) {
        x *= v.x;
        y *= v.y;
        z *= v.z;
    }
    bool IsZero() const {
        return x == 0.0f && y == 0.0f && z == 0.0f && w == 0.0f;
    }
};

struct Unk_sub_main_00476EC0_Out {
    Unk_sub_main_00476EC0_Vec4 m_00;
    Unk_sub_main_00476EC0_Vec4 m_10;
};

struct Unk_sub_main_00476EC0_Arg0 {
    u8 pad_0[0x24c];
    Unk_sub_main_00476EC0_Vec3 m_24c;
    u8 pad_258[0x28];
    Unk_sub_main_00476EC0_Vec3 m_280;
    Unk_sub_main_00476EC0_Vec3 m_28c;
    u8 pad_298[0x158];
    f32 m_3f0;
};
#endif
