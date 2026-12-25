//! DllSequence:0x0000B1A4 sub_DllSequence_0000B1A4
#include "types.h"
#include "DllSequence/Seq_TrackCommand.h"
extern "C" void sub_DllSequence_000007B0(void *particle, const Vec3 *pos);
extern "C" void sub_DllSequence_0000B1A4(Seq_ParticleMove *self) {
    void *particle = self->m_10[self->m_18].m_particle;
    if (particle == 0) {
        return;
    }
    Vec3 pos;
    sub_DllSequence_000007B0(particle, Seq_LinePos(&pos, self->m_base, self->m_step.x, self->m_step.y, self->m_step.z, (f32)self->Elapsed()));
}
