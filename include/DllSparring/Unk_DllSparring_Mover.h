#ifndef INCLUDE_DLLSPARRING_UNK_DLLSPARRING_MOVER_H
#define INCLUDE_DLLSPARRING_UNK_DLLSPARRING_MOVER_H
#include <math.h>
#include "types.h"

struct Unk_DllSparring_Vec3 {
    f32 x, y, z;
    Unk_DllSparring_Vec3() {}
    Unk_DllSparring_Vec3(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    Unk_DllSparring_Vec3(const Unk_DllSparring_Vec3 &o)
    {
        f32 a = o.x, b = o.y, c = o.z;
        x = a;
        y = b;
        z = c;
    }
    void Set(f32 ax, f32 ay, f32 az)
    {
        x = ax;
        y = ay;
        z = az;
    }
    Unk_DllSparring_Vec3 operator+(const Unk_DllSparring_Vec3 &o) const
    {
        return Unk_DllSparring_Vec3(x + o.x, y + o.y, z + o.z);
    }
    Unk_DllSparring_Vec3 operator-(const Unk_DllSparring_Vec3 &o) const
    {
        return Unk_DllSparring_Vec3(x - o.x, y - o.y, z - o.z);
    }
    Unk_DllSparring_Vec3 &operator*=(f32 s)
    {
        x *= s;
        y *= s;
        z *= s;
        return *this;
    }
    f32 Length() const
    {
        return sqrtf(x * x + y * y + z * z);
    }
};

struct Unk_DllSparring_Mover {
    u8 m_pad0[0x10];
    Unk_DllSparring_Vec3 m_10;
    u8 m_pad1c[0x24];
    Unk_DllSparring_Vec3 m_40;
    u8 m_pad4c[0x64];
    Unk_DllSparring_Vec3 m_b0;
    f32 m_bc;
    f32 m_c0;
};

struct Unk_DllSparring_MoverTarget {
    u8 m_pad0[8];
    void *m_8;
};

struct Unk_DllSparring_MoverContext {
    u8 m_pad0[0x14];
    Unk_DllSparring_MoverTarget *m_14;
    void *m_18;
};

struct Unk_DllSparring_MoverArg {
    u8 m_pad0[0xc];
    Unk_DllSparring_MoverContext *m_c;
};
#endif
