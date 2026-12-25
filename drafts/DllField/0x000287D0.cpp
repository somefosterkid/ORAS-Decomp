//@flags: fpreg
//! DllField:0x000287D0 sub_DllField_000287D0
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_CamBlend.h"
extern "C" s32 sub_DllField_000E5DC8(const void *);

extern "C" f32 data_005A5730;
extern "C" f32 sub_DllField_00001728(f32);
extern "C" void sub_DllField_000897F4(u32 handle, Vec3 *pos);
extern "C" void sub_DllField_00000E68(void *dst, const void *src, u32 size);

static __forceinline f32 Ease(f32 t)
{
    return (1.0f - sub_DllField_00001728(t * data_005A5730 * 40.743664f)) * 0.5f;
}

static __forceinline void Add(Vec3 *out, const Vec3 &a, const Vec3 &b)
{
    out->Set(a.x + b.x, a.y + b.y, a.z + b.z);
}

static __forceinline void Scale(Vec3 *out, const Vec3 &a, f32 s)
{
    out->x = a.x * s;
    out->y = a.y * s;
    out->z = a.z * s;
}

static __forceinline void Sum(Vec3 *out, const Vec3 &a, const Vec3 &b)
{
    out->x = a.x + b.x;
    out->y = a.y + b.y;
    out->z = a.z + b.z;
}

extern "C" void sub_DllField_000287D0(Unk_DllField_CamBlendOwner *o, f32 a, f32 b)
{
    f32 bb = b;
    const f32 one = 1.0f;
    if (a > one) {
        a = one;
    }
    if (bb > one) {
        bb = one;
    }
    f32 ea = Ease(a);
    f32 eb = Ease(bb);
    f32 fovFrom = o->m_fovFrom;
    f32 distFrom = o->m_distFrom;
    f32 dist = distFrom + (110.0f - distFrom) * ea;
    f32 fov = fovFrom + (1.4835298f - fovFrom) * eb;
    Vec3 focus;
    sub_DllField_000897F4(sub_DllField_000E5DC8(o->m_18), &focus);
    Vec3 target;
    f32 x = focus.x + o->m_offset.x;
    f32 y = focus.y + o->m_offset.y;
    target.x = x;
    target.y = y;
    target.z = ((f32) (focus.z + o->m_offset.z));
    Vec3 offset;
    {
        Vec3 *out = &offset;
        const Vec3 &a = o->m_dir;
        out->x = a.x * dist;
        out->y = a.y * dist;
        out->z = a.z * dist;
    }
    Vec3 eye;
    Sum(&eye, target, offset);
    Unk_DllField_CamRequest r;
    sub_DllField_00001858(&r);
    r.m_fov = fov * 57.295776f;
    r.m_target = target;
    r.m_eye = eye;
    r.m_24 = true;
    sub_DllField_00000E68(&o->m_40->m_1cc, &r, 0x26);
}
