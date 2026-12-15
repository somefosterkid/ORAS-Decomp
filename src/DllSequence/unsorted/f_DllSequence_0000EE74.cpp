#include "DllSequence/Unk_SeqGatedCommand.h"

//! DllSequence:0x0000EE74 f_DllSequence_0000EE74
void f_DllSequence_0000EE74(Unk_SeqGatedCommand3C* self) {
    if (self->m_skip) {
        return;
    }
    if (!self->m_range.IsEmpty()) {
        self->StartOnce();
    }
}
