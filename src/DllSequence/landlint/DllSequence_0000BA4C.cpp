//! DllSequence:0x0000BA4C sub_DllSequence_0000BA4C
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018638.h"
#include "DllSequence/sub_DllSequence_000007E8.h"

extern "C" void sub_DllSequence_0000BA4C(Unk_DllSequence_vtable_00018638 *self) {
    if ((self->m_40 == 0) && (self->m_44 != 0)) {
        u32 *ptr = &self->m_18; Unk_SeqSlot **g = &self->m_10; Unk_SeqSlot *e = (*g) + (*ptr); e->m_c = 0;  // needed for the match
        sub_DllSequence_000007E8(self->m_44, self->m_c->m_handle);
    }
}
