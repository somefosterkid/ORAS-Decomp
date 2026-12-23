//! DllSequence:0x0000AA8C sub_DllSequence_0000AA8C
//@flags: fpreg
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000183D0.h"

static __forceinline void StartLoad(Unk_DllSequence_vtable_000183D0 *self, s32 a7)
{
    self->m_38 = Unk_SeqNewModel(self->m_c->m_0);
    u32 file = self->m_2c;
    u32 a6 = self->m_c->m_40->m_18;
    sub_DllSequence_0000A7A0(&self->m_40, self->m_38, self->m_c->m_4, self->m_c->m_8, self->m_c->m_284, file, a6, a7, self->m_c->m_27c);
}
extern "C" void sub_DllSequence_0000AA8C(Unk_DllSequence_vtable_000183D0 *self)
{
    StartLoad(self, 1);
}
