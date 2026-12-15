#include "DllSequence/Unk_SeqCommand.h"

//! DllSequence:0x00009FD8 f_DllSequence_00009FD8
void f_DllSequence_00009FD8(Unk_SeqCommand* self) {
    if (!self->m_range.IsEmpty()) {
        self->StartOnce();
    }
}
