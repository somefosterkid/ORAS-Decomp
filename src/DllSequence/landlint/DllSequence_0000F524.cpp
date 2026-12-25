//! DllSequence:0x0000F524 sub_DllSequence_0000F524
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018E1C.h"
#include "DllSequence/Unk_SeqSlot.h"
#include "proto/sub_DllSequence_000005C8.h"
extern "C" void sub_DllSequence_0000F524(Unk_DllSequence_vtable_00018E1C *self)
{
    Unk_SeqSlot *slots = self->m_10;
    slots[self->m_18].m_0 = self->m_34;
    sub_DllSequence_000005C8(self->m_34, 1);
}
