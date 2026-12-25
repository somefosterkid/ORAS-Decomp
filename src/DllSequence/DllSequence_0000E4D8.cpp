//! DllSequence:0x0000E4D8 sub_DllSequence_0000E4D8
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018B44.h"
#include "DllSequence/Unk_SeqActor.h"

extern "C" void sub_DllSequence_0000E4D8(Unk_DllSequence_vtable_00018B44 *self)
{
    s32 i = self->m_18;
    {
        Unk_SeqSlot **slots = &self->m_10;
        Unk_SeqSlot *e = (*slots) + i;
        Unk_SeqActor *a = e->m_4;
        a->vf14(self->m_2c);
    }
}
