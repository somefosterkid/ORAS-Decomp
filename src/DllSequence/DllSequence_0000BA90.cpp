//! DllSequence:0x0000BA90 sub_DllSequence_0000BA90
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018638.h"
#include "DllSequence/Unk_SeqContext.h"
#include "DllSequence/sub_DllSequence_000007F0.h"
extern "C" void sub_DllSequence_0000BA90(Unk_DllSequence_vtable_00018638 *self) {
    if (self->m_40 == 0) {
        self->m_44 = sub_DllSequence_000007F0(self->m_c->m_40, &self->m_c->m_44[self->m_2c].m_0, self->m_c->m_8, self->m_c->m_8, &self->m_48);
    }
}
