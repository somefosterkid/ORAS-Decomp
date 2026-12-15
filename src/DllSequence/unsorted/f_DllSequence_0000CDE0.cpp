#include "DllSequence/Unk_SeqCommand.h"

//! DllSequence:0x0000CDE0 f_DllSequence_0000CDE0
void f_DllSequence_0000CDE0(Unk_SeqCommand* self) {
    if (!self->m_range.IsEmpty()) {
        self->StartOnce();
    }
}
