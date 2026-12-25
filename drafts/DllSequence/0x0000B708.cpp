//@flags: fpreg
//! DllSequence:0x0000B708 sub_DllSequence_0000B708
#include "types.h"
#include "MathTypes.h"
#include "DllSequence/Unk_DllSequence_vtable_00018360.h"
#include "DllSequence/Unk_SeqVec3.h"
extern "C" void sub_DllSequence_000003F8(void *a0, Vec3 *a1);

static inline void Unk_SeqVec3Scale(Vec3 &out, const Vec3 &a, f32 k) {
    out.x = a.x * k;
    out.y = a.y * k;
    out.z = a.z * k;
}

extern "C" void sub_DllSequence_0000B708(Unk_DllSequence_vtable_00018360 *self) {
    f32 k;
    u32 i = self->m_18;
    sub_DllSequence_000003F8(self->m_10[i].m_0, &self->m_44);
    f32 *p = &self->m_2c.x;
    const f32 *q = &self->m_44.x;
    p[0] += q[0];
    p[1] += q[1];
    p[2] += q[2];
    if (self->m_1c != self->m_20) {
        {
            const Vec3 &a = Unk_SeqVec3Sub(self->m_2c, self->m_44);
            k = 1.0f / (f32)(s32)(self->m_20 - self->m_1c);
            { f32 w0 = (a.x * k); f32 w1 = (a.y * k); f32 w2 = (a.z * k); self->m_38.x = w0; self->m_38.y = w1; self->m_38.z = w2; }
        }
    }
}
