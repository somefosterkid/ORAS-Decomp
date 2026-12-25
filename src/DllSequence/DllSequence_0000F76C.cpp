//! DllSequence:0x0000F76C sub_DllSequence_0000F76C
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018E54.h"
#include "DllSequence/sub_DllSequence_000007E8.h"

extern "C" void sub_DllSequence_0000F76C(Unk_DllSequence_vtable_00018E54 *self)
{
    if ((self->m_38 == 0) && (self->m_40 != 0)) {
        { Unk_SeqSlot *slots = self->m_10; u32 i = self->m_18; slots[i].m_c = 0; }
        { Unk_SeqContext *ctx = self->m_c; sub_DllSequence_000007E8(self->m_40, ctx->m_handle); }
    }
}
