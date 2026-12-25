//! DllSequence:0x0000BB28 sub_DllSequence_0000BB28
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018638.h"
#include "DllSequence/sub_DllSequence_000007F8.h"
extern "C" void sub_DllSequence_0000BB28(Unk_DllSequence_vtable_00018638 *self) {
    if (self->m_40 == 0) {
        Unk_SeqSlot *slots = self->m_10;
        slots[self->m_18].m_c = static_cast<Unk_SeqSlotObj *>(self->m_44);
        sub_DllSequence_000007F8(static_cast<Unk_main_vtable_005E0EF0 *>(self->m_44), 1, 1);
    }
}
