//! DllSequence:0x0000BFA0 sub_DllSequence_0000BFA0
#include "types.h"
#include "DllSequence/Seq_TrackCommand.h"
#include "proto/sub_DllSequence_00000830.h"
extern "C" void sub_DllSequence_0000BFA0(Seq_ItemMove *self) {
    void *particle = self->m_10[self->m_18].m_particle;
    if (particle != 0) {
        sub_DllSequence_00000830(particle, &self->m_base);
        return;
    }
    return;
}
