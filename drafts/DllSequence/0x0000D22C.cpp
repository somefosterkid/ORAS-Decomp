//@flags: fpreg
//! DllSequence:0x0000D22C Unk_DllSequence_vtable_00018914::vf8
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018914.h"
#include "Vec3.h"
#include "DllSequence/Unk_SeqActor.h"

static __forceinline Vec3 Make(const f32 &y, const f32 &x, const f32 &z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

static __forceinline Vec3 Sub(Vec3 a, Vec3 b) {
    return Make(a.y - b.y, a.x - b.x, a.z - b.z);
}

static __forceinline Vec3 Scale(const Vec3 &v, f32 s) {
    return Make(v.y * s, v.x * s, v.z * s);
}

void Unk_DllSequence_vtable_00018914::vf8() {
    Unk_SeqActor *const *o = &m_10[m_18].m_4;
    (*o)->vf25(&m_44);
    m_2c.x += m_44.x;
    m_2c.y += m_44.y;
    m_2c.z += m_44.z;
    if (m_1c != m_20) {
        f32 k = 1.0f;
        m_38 = Scale(Sub(m_2c, m_44), k / (f32)(s32)(m_20 - m_1c));
    }
}
