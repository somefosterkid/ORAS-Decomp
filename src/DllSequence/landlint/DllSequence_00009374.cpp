//! DllSequence:0x00009374 sub_DllSequence_00009374
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000182F0.h"
#include "proto/sub_DllSequence_000005C8.h"
extern "C" void sub_DllSequence_00009374(Unk_DllSequence_vtable_000182F0 *self) {
    if (self->m_38 == 0) {
        Unk_SeqSlot *slots = self->m_10;
        slots[self->m_18].m_0 = self->m_3c;
        sub_DllSequence_000005C8(self->m_3c, 1);
        return;
    }
    return;
}
