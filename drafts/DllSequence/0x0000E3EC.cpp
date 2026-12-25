//@flags: fpreg
//! DllSequence:0x0000E3EC Unk_DllSequence_vtable_00018B0C::vf8
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018B0C.h"
#include "Vec3.h"
#include "DllSequence/Unk_SeqActor.h"

static __forceinline Vec3 Make(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

static __forceinline Vec3 Sub(Vec3 a, const Vec3 &b) {
    return Make(a.x - b.x, a.y - b.y, a.z - b.z);
}

static __forceinline Vec3 Scale(const Vec3 &v, const f32 &s) {
    return Make(v.x * s, v.y * s, v.z * s);
}

void Unk_DllSequence_vtable_00018B0C::vf8() {
    Unk_SeqActor *const *o = &m_10[m_18].m_4;
    (*o)->vf23(&m_44);
    f32 *p = &m_2c.x;
    const f32 *q = &m_44.x;
    p[0] += q[0];
    p[1] += q[1];
    p[2] += q[2];
    if (m_1c != m_20) {
        m_38 = Scale(Sub(m_2c, m_44), 1.0f / (f32)(s32)(m_20 - m_1c));
    }
}
