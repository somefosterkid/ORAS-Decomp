//! DllSequence:0x0000E4D8 sub_DllSequence_0000E4D8
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018B44.h"
#include "DllSequence/Unk_SeqActor.h"

extern "C" void sub_DllSequence_0000E4D8(Unk_DllSequence_vtable_00018B44 *self)
{
    Unk_SeqSlot **slots = &self->m_10;  // needed for the match
    Unk_SeqSlot *e = (*slots) + self->m_18;
    e->m_4->vf14(self->m_2c);
}
