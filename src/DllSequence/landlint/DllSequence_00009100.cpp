//! DllSequence:0x00009100 sub_DllSequence_00009100
#include "types.h"
#include "DllSequence/Seq_TrackCommand.h"
#include "proto/sub_DllSequence_000005B0.h"
extern "C" void sub_DllSequence_00009100(Seq_ItemMove *self) {
    void *particle = self->m_10[self->m_18].m_particle;
    if (particle != 0) {
        sub_DllSequence_000005B0(particle, &self->m_base);
        return;
    }
    return;
}
