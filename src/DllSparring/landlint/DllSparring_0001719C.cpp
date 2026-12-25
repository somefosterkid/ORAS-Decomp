//! DllSparring:0x0001719C sub_DllSparring_0001719C
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019138.h"

extern "C" u32 sub_DllSparring_0001719C(Unk_DllSparring_vtable_00019138 *self) {
    u32 result = 0;
    if (self->m_10_id != -1) {
        result = (sub_DllSparring_000003C8(self->m_8, self->m_10_id)->vf19() == 0) ? 0 : 1;
    }
    return result;
}
