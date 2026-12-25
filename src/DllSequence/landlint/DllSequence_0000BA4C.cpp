//! DllSequence:0x0000BA4C sub_DllSequence_0000BA4C
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018638.h"
#include "DllSequence/sub_DllSequence_000007E8.h"

extern "C" void sub_DllSequence_0000BA4C(Unk_DllSequence_vtable_00018638 *self) {
    if ((self->m_40 == 0) && (self->m_44 != 0)) {
        { Unk_SeqSlot **g_10 = &self->m_10; u32 *g_18 = &self->m_18; Unk_SeqSlot **g = g_10; Unk_SeqSlot *e = (*g) + (*g_18); e->m_c = 0; }
        sub_DllSequence_000007E8(self->m_44, self->m_c->m_handle);
    }
}
