//@flags: fpreg
//! DllSequence:0x000097B0 Unk_DllSequence_vtable_00018360::vf8
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018360.h"
#include "DllSequence/Unk_SeqVec3.h"
#include "DllSequence/sub_DllSequence_00000610.h"
#include "Vec3.h"

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

static inline void Unk_SeqVec3Scale(Vec3 &out, const Vec3 &a, f32 k) {
    out.x = a.x * k;
    out.y = a.y * k;
    out.z = a.z * k;
}

void Unk_DllSequence_vtable_00018360::vf8() {
    
    u32 i = m_18;
    sub_DllSequence_00000610(m_10[i].m_0, &m_44);
    f32 *p = &m_2c.x;
    const f32 *q = &m_44.x;
    p[0] += q[0];
    p[1] += q[1];
    p[2] += q[2];
    if (m_1c != m_20) {
        {
            Vec3 a_97 = m_2c;
            const Vec3 &a = Unk_SeqVec3Sub(a_97, m_44);
            f32 k = 1.0f / (f32)(s32)(m_20 - m_1c);
            m_38 = MakeVec3(a.x * k, a.y * k, a.z * k);
        }
    }
}
