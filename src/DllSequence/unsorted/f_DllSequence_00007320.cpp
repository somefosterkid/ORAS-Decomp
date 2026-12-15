#include "DllSequence/Unk_SeqObj.h"

void f_DllSequence_000001D8(void* dst, u32* field, u32 count);
void f_DllSequence_000001A0(void* dst, u32* field, u32 count);

// serializes fields +0x2C, +0x30 and +0x34 of the object into dst
//! DllSequence:0x00007320 f_DllSequence_00007320
void f_DllSequence_00007320(Unk_SeqObj* self, void* dst) {
    f_DllSequence_000001D8(dst, &self->m_field2C, 1);
    f_DllSequence_000001D8(dst, &self->m_field30, 1);
    f_DllSequence_000001A0(dst, &self->m_field34, 1);
}
