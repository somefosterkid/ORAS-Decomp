#include "DllSequence/Unk_SeqCommand.h"

//! DllSequence:0x0000FFA4 f_DllSequence_0000FFA4
void f_DllSequence_0000FFA4(Unk_SeqCommand* self) {
    if (!self->m_range.IsEmpty()) {
        self->StartOnce();
    }
}
