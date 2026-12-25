//! DllSequence:0x00010D8C sub_DllSequence_00010D8C
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000190BC.h"
#include "DllSequence/Unk_SeqParticle.h"

extern "C" void sub_DllSequence_00010D8C(Unk_DllSequence_vtable_000190BC *self)
{
    s32 i = self->m_18;
    { Unk_SeqSlot **g_10 = &self->m_10; Unk_SeqSlot *e = (*g_10) + i;
    Unk_SeqParticle *particle = static_cast<Unk_SeqParticle *>(e->m_particle);
    particle->v7(self->m_2c); }
}
