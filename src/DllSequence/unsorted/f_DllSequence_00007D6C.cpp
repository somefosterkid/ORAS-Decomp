#include "DllSequence/Unk_SeqCommand.h"

//! DllSequence:0x00007D6C f_DllSequence_00007D6C
void f_DllSequence_00007D6C(Unk_SeqCommand* self) {
    if (!self->IsEmpty()) {
        self->StartOnce();
    }
}
