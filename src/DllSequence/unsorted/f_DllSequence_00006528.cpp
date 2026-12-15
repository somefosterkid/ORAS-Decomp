#include "DllSequence/Unk_SeqObj.h"

void f_DllSequence_000001D8(void* dst, u32* field, u32 count);

// serializes fields +0x2C, +0x30 and +0x50 of the object into dst
//! DllSequence:0x00006528 f_DllSequence_00006528
void f_DllSequence_00006528(Unk_SeqObj* self, void* dst) {
    f_DllSequence_000001D8(dst, &self->m_field2C, 1);
    f_DllSequence_000001D8(dst, &self->m_field30, 1);
    f_DllSequence_000001D8(dst, &self->m_field50, 1);
}
