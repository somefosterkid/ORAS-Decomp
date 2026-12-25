//! DllSequence:0x0000D79C sub_DllSequence_0000D79C
#include "types.h"
#include "Vec3.h"
#include "DllSequence/Unk_SeqVec3.h"
#include "DllSequence/Unk_DllSequence_vtable_000189BC.h"

extern "C" void sub_DllSequence_000003F0(void *a0, Vec3 *a1);

// slot 8: reads the vector at the first frame, then the step per frame to the vector to reach
extern "C" void sub_DllSequence_0000D79C(Unk_DllSequence_vtable_000189BC *self) {
    if (self->m_1c != self->m_20) {
        sub_DllSequence_000003F0(self->m_10[self->m_18].m_particle, &self->m_44);
        Vec3 d = Unk_SeqVec3Sub(self->m_2c, self->m_44);
        self->m_38 = Unk_SeqVec3Div(d, (f32)(s32)(self->m_20 - self->m_1c));
    }
}
