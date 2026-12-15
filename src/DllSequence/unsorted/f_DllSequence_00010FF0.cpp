#include "DllSequence/Unk_SeqCommand.h"

//! DllSequence:0x00010FF0 f_DllSequence_00010FF0
void f_DllSequence_00010FF0(Unk_SeqCommand* self) {
    if (!self->m_range.IsEmpty()) {
        self->StartOnce();
    }
}
