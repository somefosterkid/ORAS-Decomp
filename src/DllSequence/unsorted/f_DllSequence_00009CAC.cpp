#include "DllSequence/Unk_SeqCommand.h"

//! DllSequence:0x00009CAC f_DllSequence_00009CAC
void f_DllSequence_00009CAC(Unk_SeqCommand* self) {
    if (!self->IsEmpty()) {
        self->StartOnce();
    }
}
