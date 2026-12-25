//! DllSequence:0x0000FF64 sub_DllSequence_0000FF64
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018F34.h"
#include "DllSequence/sub_DllSequence_000005C0.h"

extern "C" void sub_DllSequence_0000FF64(Unk_DllSequence_vtable_00018F34 *self)
{
    if (self->m_34 != 0) {
        Unk_SeqSlot *slots = self->m_10;
        s32 i = self->m_18;
        slots[i].m_0 = 0;
        sub_DllSequence_000005C0(self->m_34, self->m_c->m_handle, 1, 0xffffffff);
        return;
    }
    return;
}
