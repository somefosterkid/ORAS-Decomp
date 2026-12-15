#include "DllSequence/Unk_SeqCommand.h"

//! DllSequence:0x0000AC28 f_DllSequence_0000AC28
void f_DllSequence_0000AC28(Unk_SeqCommand* self) {
    if (!self->m_range.IsEmpty()) {
        self->StartOnce();
    }
}
