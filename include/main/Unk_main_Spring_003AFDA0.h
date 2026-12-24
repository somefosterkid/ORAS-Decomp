#ifndef INCLUDE_MAIN_UNK_MAIN_SPRING_003AFDA0_H
#define INCLUDE_MAIN_UNK_MAIN_SPRING_003AFDA0_H

#include "types.h"

struct Unk_main_Vec3_003AFDA0 {
    f32 x;
    f32 y;
    f32 z;

    Unk_main_Vec3_003AFDA0() {}
    Unk_main_Vec3_003AFDA0(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}

    __forceinline Unk_main_Vec3_003AFDA0 operator+(const Unk_main_Vec3_003AFDA0 &o) const {
        return Unk_main_Vec3_003AFDA0(x + o.x, y + o.y, z + o.z);
    }
    __forceinline Unk_main_Vec3_003AFDA0 operator-(const Unk_main_Vec3_003AFDA0 &o) const {
        return Unk_main_Vec3_003AFDA0(x - o.x, y - o.y, z - o.z);
    }
    __forceinline Unk_main_Vec3_003AFDA0 operator*(f32 s) const {
        return Unk_main_Vec3_003AFDA0(x * s, y * s, z * s);
    }
    __forceinline Unk_main_Vec3_003AFDA0 &operator+=(const Unk_main_Vec3_003AFDA0 &o) {
        x += o.x;
        y += o.y;
        z += o.z;
        return *this;
    }
    __forceinline Unk_main_Vec3_003AFDA0 &operator*=(f32 s) {
        x *= s;
        y *= s;
        z *= s;
        return *this;
    }
    __forceinline Unk_main_Vec3_003AFDA0 &operator/=(f32 s) {
        f32 r = 1.0f / s;
        x *= r;
        y *= r;
        z *= r;
        return *this;
    }
};

struct Unk_main_Spring_003AFDA0 {
    Unk_main_Vec3_003AFDA0 m_0;
    Unk_main_Vec3_003AFDA0 m_c;
    Unk_main_Vec3_003AFDA0 m_18;
    f32 m_24;
    f32 m_28;
    f32 m_2c;
    f32 m_30;
    f32 m_34;
};

#endif
