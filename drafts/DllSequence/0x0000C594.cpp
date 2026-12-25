//@flags: fpregO2
//! DllSequence:0x0000C594 sub_DllSequence_0000C594
#include "types.h"
#include "Vec3.h"
#include "DllSequence/Unk_DllSequence_vtable_0001878C.h"

static __forceinline void Add(Vec3 &out, const Vec3 &v) {
    out.x += v.x;
    out.y += v.y;
    out.z += v.z;
}

static __forceinline Vec3 Make(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

static __forceinline Vec3 Sub(const Vec3 a, const Vec3 b) {
    return Make(a.x - b.x, a.y - b.y, a.z - b.z);
}

static __forceinline Vec3 Scale(const Vec3 &v, f32 s) {
    return Make(v.x * s, v.y * s, v.z * s);
}

extern "C" void sub_DllSequence_0000C594(Unk_DllSequence_vtable_0001878C *self) {
    const Vec3 &pos = self->m_10[self->m_18].m_c->m_240;
    self->m_44 = pos;
    f32 *rt = &self->m_2c.x;
    rt[0] = self->m_2c.x + self->m_44.x;
    rt[1] = self->m_2c.y + self->m_44.y;
    rt[2] = self->m_2c.z + self->m_44.z;
    if (self->m_1c != self->m_20) {
        self->m_38 = Scale(Sub(self->m_2c, self->m_44), 1.0f / (f32)(s32)(self->m_20 - self->m_1c));
    }
}
