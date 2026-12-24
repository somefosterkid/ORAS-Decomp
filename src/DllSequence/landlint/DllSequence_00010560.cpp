//! DllSequence:0x00010560 sub_DllSequence_00010560
#include "types.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"
extern "C" void sub_DllSequence_00000A20(void *a);
extern "C" void sub_DllSequence_00010560(Unk_iface_xy_system_sequence_ICommand *self) {
    if (self->m_1c != self->m_20) {
        Unk_SeqSlot *slot = &self->m_10[self->m_18];
        sub_DllSequence_00000A20(slot->m_c);
    }
}
