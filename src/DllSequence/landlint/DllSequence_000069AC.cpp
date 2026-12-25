//! DllSequence:0x000069AC sub_DllSequence_000069AC
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017DB0.h"

extern "C" void sub_DllSequence_000069AC(Unk_DllSequence_vtable_00017DB0 *self) {
    Unk_SeqSlot **seqSlot = &self->m_10; Unk_SeqSlot *e = (*seqSlot) + self->m_18; e->m_8 = self->m_40;  // needed for the match
    self->m_40->vf18(1);
}
