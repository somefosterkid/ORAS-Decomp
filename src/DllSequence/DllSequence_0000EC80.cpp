//! DllSequence:0x0000EC80 sub_DllSequence_0000EC80
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018CCC.h"
#include "DllSequence/sub_DllSequence_00000458.h"
#include "DllSequence/sub_DllSequence_00000468.h"
#include "DllSequence/sub_DllSequence_000009C0.h"

extern "C" void sub_DllSequence_0000EC80(Unk_DllSequence_vtable_00018CCC *self)
{
    sub_DllSequence_00000458(reinterpret_cast<Unk_sub_00374E7C *>(self->m_50.m_0), self->m_50.m_18);
    sub_DllSequence_00000468(reinterpret_cast<Unk_sub_00374E7C *>(self->m_50.m_0), static_cast<Unk_SBOwner0 *>(self->m_50.m_4),
                             static_cast<Unk_SBOwner1 *>(self->m_50.m_8), self->m_50.m_c, self->m_50.m_10);
    sub_DllSequence_000009C0(&self->m_40, self->m_c->m_4, self->m_c->m_8, self->m_3c, 0);
}
