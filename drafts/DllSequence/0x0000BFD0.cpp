//@flags: fpreg
//! DllSequence:0x0000BFD0 sub_DllSequence_0000BFD0
#include "types.h"
#include "Vec3.h"
#include "DllSequence/Unk_SeqVec3.h"
#include "DllSequence/Unk_DllSequence_vtable_000186AC.h"
extern "C" void sub_DllSequence_000003F0(void *a0, Vec3 *a1);
extern "C" void sub_DllSequence_0000BFD0(Unk_DllSequence_vtable_000186AC *self) {
    if (self->m_1c != self->m_20) {
        sub_DllSequence_000003F0(self->m_10[self->m_18].m_particle, &self->m_44);
        Unk_SeqVec3 d = Unk_SeqVec3(self->m_2c) - self->m_44;
        self->m_38 = d / (f32)(s32)(self->m_20 - self->m_1c);
    }
}
