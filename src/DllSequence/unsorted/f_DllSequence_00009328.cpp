#include "DllSequence/Unk_SeqGatedCommand.h"

//! DllSequence:0x00009328 f_DllSequence_00009328
void f_DllSequence_00009328(Unk_SeqGatedCommand38* self) {
    if (self->m_skip) {
        return;
    }
    if (!self->m_range.IsEmpty()) {
        self->StartOnce();
    }
}
