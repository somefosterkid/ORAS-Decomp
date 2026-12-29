// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/CommandModels.cpp
#include "DllSequence/upstream/CommandModels.h"

//! DllSequence:0x0000CE68 f_DllSequence_0000CE68
void f_DllSequence_0000CE68(Unk_DllSequence_CommandFieldModelCreate* self) {
    if (self->unk_34 != 0) {
        f_DllSequence_000008C8(self->unk_34);
        f_DllSequence_000008D0(self->m_system->unk_5C);
        do {
            f_DllSequence_000008D8();
            f_DllSequence_000008E0(Unk_DllSequence_Time::FromNanoSeconds(1000000));
        } while (f_DllSequence_000008C0(self->m_system->unk_5C) != 0);
    }
}

