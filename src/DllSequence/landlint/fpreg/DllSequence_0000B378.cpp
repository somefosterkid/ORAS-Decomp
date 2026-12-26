//@flags: fpreg
//! DllSequence:0x0000B378 sub_DllSequence_0000B378
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000184B0.h"
#include "DllSequence/Unk_SeqVec3.h"
#include "Vec3.h"
#include "DllSequence/Unk_DllSequence_0000B378_Vec3OpG.h"

extern "C" void sub_DllSequence_0000B378(Unk_DllSequence_vtable_000184B0 *self)
{
    if (self->m_1c == self->m_20) {
        return;
    }
    self->m_44 = Unk_SeqVec3Value(self->m_10[self->m_18].m_c->m_24c);
    Unk_DllSequence_0000B378_Vec3OpG a_(self->m_2c);
    Unk_DllSequence_0000B378_Vec3OpG diff = a_ - self->m_44;
    self->m_38 = diff / (s32)(self->m_20 - self->m_1c);
}
