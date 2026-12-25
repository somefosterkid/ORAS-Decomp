//! DllSequence:0x0000F444 sub_DllSequence_0000F444
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018DE4.h"
#include "DllSequence/Unk_SeqModelObj.h"

extern "C" void sub_DllSequence_0000F444(Unk_DllSequence_vtable_00018DE4 *self)
{
    s32 i = self->m_18;
    {
        Unk_SeqSlot **slots = &self->m_10;
        Unk_SeqSlot *e = (*slots) + i;
        Unk_SeqModelObj *a;

        a = static_cast<Unk_SeqModelObj *>(e->m_8);
        a->vf18(self->m_2c);
    }
}
