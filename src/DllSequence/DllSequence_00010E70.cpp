//! DllSequence:0x00010E70 sub_DllSequence_00010E70
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000190F4.h"
#include "DllSequence/sub_DllSequence_000007F0.h"

extern "C" void sub_DllSequence_00010E70(Unk_DllSequence_vtable_000190F4 *self)
{
    self->m_44 = sub_DllSequence_000007F0(self->m_c->m_40, &self->m_84, self->m_c->m_8, self->m_c->m_8, &self->m_48);
}
