//! DllSequence:0x0000AB64 sub_DllSequence_0000AB64
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018408.h"
#include "DllSequence/sub_DllSequence_00000708.h"

extern "C" void sub_DllSequence_0000AB64(Unk_DllSequence_vtable_00018408 *self) {
    u32 *ptr = &self->m_18; Unk_SeqSlot **g = &self->m_10; Unk_SeqSlot *e = (*g) + (*ptr); e->m_particle = 0;  // needed for the match
    sub_DllSequence_00000708(self->m_c->m_handle, self->m_44);
}
