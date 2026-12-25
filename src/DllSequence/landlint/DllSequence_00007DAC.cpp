//! DllSequence:0x00007DAC sub_DllSequence_00007DAC
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000180C0.h"

extern "C" void sub_DllSequence_00007DAC(Unk_DllSequence_vtable_000180C0 *self) {
    { Unk_SeqSlot **g_10 = &self->m_10; Unk_SeqSlot *e = (*g_10) + self->m_18; e->m_8 = self->m_3c; }
    self->m_3c->vf18(1);
}
