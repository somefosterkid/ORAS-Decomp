//! DllSequence:0x0000C07C sub_DllSequence_0000C07C
#include "types.h"
#include "DllSequence/Seq_TrackCommand.h"
#include "proto/sub_DllSequence_00000830.h"
extern "C" void sub_DllSequence_0000C07C(Seq_SlotMove *self) {
    void *particle = self->m_10[self->m_18].m_particle;
    if (particle == 0) {
        return;
    }
    Vec3 pos;
    sub_DllSequence_00000830(particle, Seq_LinePos(&pos, self->m_base, self->m_step.x, self->m_step.y, self->m_step.z, (f32)self->Elapsed()));
}
