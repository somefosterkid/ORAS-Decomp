//@flags: fpreg
//! DllField:0x00090728 sub_DllField_00090728
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107218.h"
#include "Vec3.h"
#include <math.h>

extern "C" u32 sub_DllField_00090854(Unk_DllField_vtable_00107218 *self, Vec3 *out);
extern "C" void sub_DllField_00004708(u32 *obj, Vec3 *out);
extern "C" void sub_DllField_00004710(u32 *obj, const Vec3 *pos);

static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b) {
    Vec3 d;
    d.x = a.x - b.x;
    d.y = a.y - b.y;
    d.z = a.z - b.z;
    return d;
}

static __forceinline f32 Length(const Vec3 &v) {
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

static __forceinline void ApproachLimit(f32 &cur, f32 target, f32 lim) {
    f32 d = cur - target;
    d = (d >= 0.0f) ? d : -d;
    if (d < lim) {
        cur = target;
    } else {
        cur = (cur > target) ? cur - lim : cur + lim;
    }
}

static __forceinline Vec3 * Step1(Unk_DllField_vtable_00107218 *self, Vec3 &tgt, Vec3 &pl, Vec3 &out) {
    if (Length(Sub(tgt, pl)) < 50.0f) {
        out = tgt;
    } else {
        ApproachLimit(self->m_d8.x, tgt.x, 50.0f);
        ApproachLimit(self->m_d8.y, tgt.y, 50.0f);
        out = self->m_d8;
    }
    Vec3* a_97 = &out;
    return a_97;
}
extern "C" void sub_DllField_00090728(Unk_DllField_vtable_00107218 *self) {
    Unk_DllField_vtable_00107218 *self_s2 = self;
    Unk_DllField_vtable_00107218 *self_s = self_s2;
    Vec3 tgt;
    if (sub_DllField_00090854(self, &tgt) >= 4) {
        return;
    }
    Vec3 pl;
    sub_DllField_00004708(self->m_20, &pl);
    Vec3 out;
    Vec3 *a_97 = Step1(self_s, tgt, pl, out);
    sub_DllField_00004710(self_s->m_20, a_97);
}
