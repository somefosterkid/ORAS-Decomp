//@flags: fpreg
//! DllSequence:0x000062E0 sub_DllSequence_000062E0
#include "types.h"
#include "Vec3.h"
#include "DllSequence/Unk_SeqVec3.h"
#include "DllSequence/Unk_DllSequence_vtable_00017CD0.h"

extern "C" void sub_DllSequence_000003D8(void *a0, Vec3 *a1);

// slot 8: reads the vector at the first frame, then the step per frame to the vector to reach
extern "C" void sub_DllSequence_000062E0(Unk_DllSequence_vtable_00017CD0 *self) {
    if (self->m_1c != self->m_20) {
        sub_DllSequence_000003D8(self->m_10[self->m_18].m_8, &self->m_44);
        Vec3 t = self->m_2c;
        f32 x0 = self->m_44.x;
        Unk_SeqVec3 d(t.x - x0, t.y - self->m_44.y, t.z - self->m_44.z);
        self->m_38 = Unk_SeqVec3Div(d, (f32)(s32)(self->m_20 - self->m_1c));
    }
}
