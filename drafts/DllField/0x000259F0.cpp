//@flags: fpreg
//! DllField:0x000259F0 sub_DllField_000259F0
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "Vec3Val.h"
#include "DllField/Unk_DllField_000259F0.h"
#include "DllField/Unk_DllField_00025B8C.h"
#include "DllField/Unk_DllField_0009224C.h"

extern "C" s32 sub_DllField_000016F8(Vec3 *hit, s32 a1, s32 a2, const Vec3 *from, const Vec3 *to, const Unk_TriHit_004EE128<Vec3> *tris, s32 num);
extern "C" void sub_DllField_00089B9C(Vec3 *pos, const Vec3 *hit, const Vec3 *origin, const Vec3 *dir, f32 radius);

static __forceinline Vec3Val Neg(const Vec3 &a) {
    return Vec3Val(-a.x, -a.y, -a.z);
}
static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b) {
    const f32 x = a.x - b.x;
    const f32 y = a.y - b.y;
    const f32 z = a.z - b.z;
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static __forceinline Vec3 Add(const Vec3 &a, const Vec3 &b) {
    const f32 y = a.y + b.y;
    const f32 x = a.x + b.x;
    const f32 z = a.z + b.z;
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static __forceinline Vec3 Scale(const Vec3 &a, f32 s) {
    const f32 z = a.z * s;
    Vec3 r;
    const f32 x = a.x * s;
    r.x = x;
    const f32 y = a.y * s;
    r.y = y;
    r.z = z;
    return r;
}

extern "C" void sub_DllField_000259F0(f32 radius, void *self, Vec3 *pos, Vec3 *normal, Unk_DllField_000259F0_Obj *obj, const Unk_TriHit_004EE128<Vec3> *tris, s32 num, const Unk_DllField_000259F0_Target *target)
{
    f32 h0_1 = 0.0f;
    *pos = obj->m_48;
    *normal = Neg(target->m_18);
    Vec3 d = Sub(obj->m_48, obj->m_3C);
    f32 len = sqrtf((d.x * d.x) + (d.z * d.z) + (d.y * d.y));
    Vec3 dir;
    Vec3 end;
    f32 h0 = len;
    if (h0 > h0_1) {
        dir = Scale(d, 1.0f / h0);
        Vec3 h0_0 = obj->m_48;
        end = Add(h0_0, Scale(dir, radius));
        Vec3 hit;
        if (sub_DllField_000016F8(&hit, 0, 0, &obj->m_3C, &end, tris, num) != 0) {
            sub_DllField_00089B9C(pos, &hit, &obj->m_3C, &dir, radius);
            *normal = Sub(target->m_0, *pos);
            sub_DllField_0009224C((Unk_DllField_0009224C *)normal, (const Unk_DllField_0009224C *)normal);
        }
    } else {
        dir = data_00672DA0;
        end = obj->m_48;
    }
}
