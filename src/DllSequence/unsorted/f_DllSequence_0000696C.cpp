#include "DllSequence/Unk_SeqCommand.h"

//! DllSequence:0x0000696C f_DllSequence_0000696C
void f_DllSequence_0000696C(Unk_SeqCommand* self) {
    if (!self->m_range.IsEmpty()) {
        self->StartOnce();
    }
}
