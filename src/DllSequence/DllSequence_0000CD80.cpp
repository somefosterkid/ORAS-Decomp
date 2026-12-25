//! DllSequence:0x0000CD80 sub_DllSequence_0000CD80
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000188A4.h"
#include "DllSequence/sub_DllSequence_0000A3A4.h"

extern "C" void sub_DllSequence_0000CD80(Unk_DllSequence_vtable_000188A4 *self)
{
    if (self->m_34 != 0) {
        u32 *index = &self->m_18;  // needed for the match
        Unk_SeqSlot **slots = &self->m_10;  // needed for the match
        Unk_SeqSlot *e = (*slots) + (*index);
        e->m_4 = 0;
        self->m_34->vf11(self->m_c->m_handle);
        sub_DllSequence_0000A3A4(&self->m_c->m_14c, self->m_34);
    }
}
