//@flags: fpreg
//! DllSequence:0x0000B708 sub_DllSequence_0000B708
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018360.h"
extern "C" void sub_DllSequence_000003F8(void *a0, Vec3 *a1);
extern "C" void sub_DllSequence_0000B708(Unk_DllSequence_vtable_00018360 *self) {
    u32 i = self->m_18;
    sub_DllSequence_000003F8(self->m_10[i].m_0, &self->m_44);
    f32 *p = &self->m_2c.x;
    const f32 *q = &self->m_44.x;
    p[0] += q[0];
    p[1] += q[1];
    p[2] += q[2];
    if (self->m_1c != self->m_20) {
        Unk_SeqStepVec3 a(self->m_2c);
        Unk_SeqStepVec3 d = (a - self->m_44) / (f32)(s32)(self->m_20 - self->m_1c);
        self->m_38.x = d.x;
        self->m_38.y = d.y;
        self->m_38.z = d.z;
    }
}
