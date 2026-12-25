//! DllSequence:0x0000A018 sub_DllSequence_0000A018
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000183D0.h"

extern "C" void sub_DllSequence_0000A018(Unk_DllSequence_vtable_000183D0 *self) {
    Unk_SeqSlot **seqSlot = &self->m_10; Unk_SeqSlot *e = (*seqSlot) + self->m_18; e->m_8 = self->m_3c;  // needed for the match
    self->m_3c->vf18(1);
}
