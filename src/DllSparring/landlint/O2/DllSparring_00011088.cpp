//@flags: O2
//! DllSparring:0x00011088 sub_DllSparring_00011088
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019138.h"
#include "proto/sub_DllSparring_00000808.h"

extern "C" void sub_DllSparring_00011088(Unk_DllSparring_vtable_00019138 *self) {
    if (self->m_10_id == -1) {
        return;
    }
    sub_DllSparring_000003C8(self->m_8, self->m_10_id)->vf16(1);
    sub_DllSparring_00000808(self->m_8->m_38, sub_DllSparring_000003C8(self->m_8, self->m_10_id), self->m_4, -1);
}
