//@flags: fpreg
//! DllField:0x000E5FC8 sub_DllField_000E5FC8
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_0010A7E0.h"

#include "proto/sub_DllField_00000330.h"
extern "C" s32 sub_DllField_00005BB8(const Unk_sub_main_00480A2C *mesh, Vec3 *hit, Vec3 *normal, const Vec3 *from, const Vec3 *to);
static inline f32 ToGrid(f32 v, const f32 &unit)
{
    return (f32)(s32)(unit * v) / unit;
}

static inline void Flat(Vec3 p, f32 *height, Vec3 *normal)
{
    *height = p.y;
    normal->x = 0.0f;
    normal->y = 1.0f;
    normal->z = 0.0f;
}

static __forceinline s32 Query(const Unk_DllField_vtable_0010A7E0 *self, Vec3 p, f32 *const &height, Vec3 *normal, const u32 &index)
{
    if (self->m_1c4 <= index) {
        sub_DllField_00000330(0, 0, 0);
        Flat(p, height, normal);
        return 0;
    }
    Vec3 to;
    Vec3 n;
    Vec3 hit;
    Vec3 from;
    p.x = ToGrid(p.x, 10.0f);
    p.z = ToGrid(p.z, 10.0f);
    from.x = p.x;
    from.y = p.y + 250.0f;
    from.z = p.z;
    to.x = p.x;
    to.y = p.y - 250.0f;
    to.z = p.z;
    Vec3 *to_at = &to;
    s32 ok = sub_DllField_00005BB8(&self->m_b4[index], &hit, &n, &from, to_at);
    if (ok) {
        *height = hit.y;
        normal->x = n.x;
        normal->y = n.y;
        normal->z = n.z;
        return 1;
    }
    Flat(p, height, normal);
    return ok;
}

extern "C" s32 sub_DllField_000E5FC8(const Unk_DllField_vtable_0010A7E0 *self, const Vec3 *pos, f32 *height, Vec3 *normal, u32 index)
{
    return Query(self, *pos, height, normal, index);
}
