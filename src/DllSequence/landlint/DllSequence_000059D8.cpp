//! DllSequence:0x000059D8 sub_DllSequence_000059D8
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017BF0.h"
extern "C" void sub_DllSequence_00000358(u8 slot, u16 id, u8 sub, u32 a3, u32 a4);
extern "C" void sub_DllSequence_000059D8(Unk_DllSequence_vtable_00017BF0 *self) {
    if (self->m_c->m_44[self->m_2c].m_5 == 0) {
        sub_DllSequence_00000358(0, self->m_c->m_44[self->m_2c].m_0, self->m_c->m_44[self->m_2c].m_2, 0, 0);
    }
}
