//! DllSequence:0x0000AB64 sub_DllSequence_0000AB64
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018408.h"
#include "DllSequence/sub_DllSequence_00000708.h"

extern "C" void sub_DllSequence_0000AB64(Unk_DllSequence_vtable_00018408 *self) {
    { Unk_SeqSlot **g_10 = &self->m_10; u32 *g_18 = &self->m_18; Unk_SeqSlot **g = g_10; Unk_SeqSlot *e = (*g) + (*g_18); e->m_particle = 0; }
    sub_DllSequence_00000708(self->m_c->m_handle, self->m_44);
}
