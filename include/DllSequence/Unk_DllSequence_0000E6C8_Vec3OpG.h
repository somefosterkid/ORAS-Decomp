#ifndef INCLUDE_DLLSEQUENCE_UNK_DLLSEQUENCE_0000E6C8_VEC3OPG_H
#define INCLUDE_DLLSEQUENCE_UNK_DLLSEQUENCE_0000E6C8_VEC3OPG_H

#include "types.h"
#include "Vec3.h"
#include "DllSequence/Unk_DllSequence_vtable_00018BB4.h"
#include "DllSequence/Unk_SeqVec3.h"

struct Unk_DllSequence_0000E6C8_Vec3OpG : public Vec3 {
    Unk_DllSequence_0000E6C8_Vec3OpG() {}
    Unk_DllSequence_0000E6C8_Vec3OpG(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }
    Unk_DllSequence_0000E6C8_Vec3OpG(const Vec3 &o) { x = o.x; y = o.y; z = o.z; }
    Unk_DllSequence_0000E6C8_Vec3OpG(const Unk_DllSequence_0000E6C8_Vec3OpG &o) { x = o.x; y = o.y; z = o.z; }
    Unk_DllSequence_0000E6C8_Vec3OpG operator-(const Vec3 &o) const { Unk_DllSequence_0000E6C8_Vec3OpG r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
    Unk_DllSequence_0000E6C8_Vec3OpG operator+(const Vec3 &o) const { Unk_DllSequence_0000E6C8_Vec3OpG r; r.x = x + o.x; r.y = y + o.y; r.z = z + o.z; return r; }
    Unk_DllSequence_0000E6C8_Vec3OpG operator*(f32 s) const { return Unk_DllSequence_0000E6C8_Vec3OpG(x * s, y * s, z * s); }
    Unk_DllSequence_0000E6C8_Vec3OpG operator/(f32 s) const { f32 k = 1.0f / s; return *this * k; }
};

#endif
