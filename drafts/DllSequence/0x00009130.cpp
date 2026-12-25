//@flags: fpreg
//! DllSequence:0x00009130 sub_DllSequence_00009130
#include "types.h"
#include "Vec3.h"
#include "DllSequence/Unk_SeqVec3.h"
#include "DllSequence/Unk_DllSequence_vtable_00018248.h"

extern "C" void sub_DllSequence_000005B8(void *a0, Vec3 *a1);

// slot 8: reads the vector at the first frame, then the step per frame to the vector to reach
extern "C" void sub_DllSequence_00009130(Unk_DllSequence_vtable_00018248 *self) {
    if (self->m_1c != self->m_20) {
        sub_DllSequence_000005B8(self->m_10[self->m_18].m_particle, &self->m_44);
        Unk_SeqVec3 d = Unk_SeqVec3(self->m_2c) - self->m_44;
        self->m_38 = d / (f32)(s32)(self->m_20 - self->m_1c);
    }
}
