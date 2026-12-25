//! DllSequence:0x0000EE2C sub_DllSequence_0000EE2C
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018D04.h"
#include "DllSequence/sub_DllSequence_000007E8.h"

extern "C" void sub_DllSequence_0000EE2C(Unk_DllSequence_vtable_00018D04 *self)
{
    if ((self->m_3c == 0) && (self->m_44 != 0)) {
        {
            Unk_SeqSlot *slots = self->m_10;
            s32 i = self->m_18;
            slots[i].m_c = 0;
        }
        sub_DllSequence_000007E8(self->m_44, self->m_c->m_handle);
    }
}
