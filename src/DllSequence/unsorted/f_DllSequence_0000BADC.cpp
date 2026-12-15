#include "DllSequence/Unk_SeqGatedCommand.h"

//! DllSequence:0x0000BADC f_DllSequence_0000BADC
void f_DllSequence_0000BADC(Unk_SeqGatedCommand40* self) {
    if (self->m_skip) {
        return;
    }
    if (!self->m_range.IsEmpty()) {
        self->StartOnce();
    }
}
