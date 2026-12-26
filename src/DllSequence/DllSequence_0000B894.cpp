//@flags: fpreg
//! DllSequence:0x0000B894 sub_DllSequence_0000B894
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018600.h"
#include "main/Unk_main_struct_003C4E64.h"
#include "DllSequence/sub_DllSequence_000001A0.h"

extern "C" void sub_DllSequence_0000B894(Unk_DllSequence_vtable_00018600 *self, Unk_main_struct_003C4E64 *reader) {
    sub_DllSequence_000001A0(reader, reinterpret_cast<u32 *>(&self->m_30), 1);
    sub_DllSequence_000001A0(reader, reinterpret_cast<u32 *>(&self->m_3c), 1);
    self->m_30 = (f32) (self->m_30 * 0.003921569f);
    self->m_34 = (f32) (self->m_34 * 0.003921569f);
    self->m_38 = (f32) (self->m_38 * 0.003921569f);
    self->m_3c = (f32) (self->m_3c * 0.003921569f);
    self->m_40 = (f32) (self->m_40 * 0.003921569f);
    self->m_44 = (f32) (self->m_44 * 0.003921569f);
}
