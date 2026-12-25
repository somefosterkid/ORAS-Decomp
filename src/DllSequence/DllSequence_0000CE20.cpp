//! DllSequence:0x0000CE20 sub_DllSequence_0000CE20
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000188A4.h"

extern "C" void sub_DllSequence_0000CE20(Unk_DllSequence_vtable_000188A4 *self)
{
    Unk_SeqSlot *slots = self->m_10;
    Unk_SeqSlot *e = slots + self->m_18;
    e->m_4 = self->m_34;
    self->m_34->vf14(1);
}
