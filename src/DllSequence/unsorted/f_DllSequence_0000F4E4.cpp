#include "DllSequence/Unk_SeqCommand.h"

//! DllSequence:0x0000F4E4 f_DllSequence_0000F4E4
void f_DllSequence_0000F4E4(Unk_SeqCommand* self) {
    if (!self->m_range.IsEmpty()) {
        self->StartOnce();
    }
}
