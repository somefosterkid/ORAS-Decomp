//! DllSequence:0x0000F4A4 sub_DllSequence_0000F4A4
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018E1C.h"
#include "DllSequence/sub_DllSequence_000005C0.h"

extern "C" void sub_DllSequence_0000F4A4(Unk_DllSequence_vtable_00018E1C *self)
{
    if (self->m_34 != 0) {
        Unk_SeqSlot *slots = self->m_10;
        s32 i = self->m_18;
        slots[i].m_0 = 0;
        sub_DllSequence_000005C0(self->m_34, self->m_c->m_handle, 1, 0xffffffff);
    }
}
