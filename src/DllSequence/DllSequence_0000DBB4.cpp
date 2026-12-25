//! DllSequence:0x0000DBB4 sub_DllSequence_0000DBB4
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018A64.h"
#include "DllSequence/sub_DllSequence_00000458.h"
#include "DllSequence/sub_DllSequence_00000468.h"

extern "C" void sub_DllSequence_0000DBB4(Unk_DllSequence_vtable_00018A64 *self)
{
    sub_DllSequence_00000458(reinterpret_cast<Unk_sub_00374E7C *>(self->m_30.m_0), self->m_30.m_18);
    sub_DllSequence_00000468(reinterpret_cast<Unk_sub_00374E7C *>(self->m_30.m_0), static_cast<Unk_SBOwner0 *>(self->m_30.m_4),
                             static_cast<Unk_SBOwner1 *>(self->m_30.m_8), self->m_30.m_c, self->m_30.m_10);
    self->m_c->m_300 = self->m_2c;
    self->m_c->m_305 = 1;
}
