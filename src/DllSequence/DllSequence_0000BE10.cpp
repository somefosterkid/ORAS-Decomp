//! DllSequence:0x0000BE10 sub_DllSequence_0000BE10
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018674.h"
#include "DllSequence/sub_DllSequence_000001D8.h"
#include "DllSequence/sub_DllSequence_000001A0.h"

extern "C" void sub_DllSequence_0000BE10(Unk_DllSequence_vtable_00018674 *self, Unk_main_struct_003C4E64 *reader)
{
    u32 value;
    sub_DllSequence_000001D8(reader, &value, 1);
    self->m_2b = value;
    sub_DllSequence_000001A0(reader, reinterpret_cast<u32 *>(&self->m_2c), 1);
    f32 *at1 = &self->m_30;
    f32 ahead_2 = *at1;
    f32 ahead = self->m_34;
    self->m_2c = self->m_2c * 0.003921569f;
    *at1 = ahead_2 * 0.003921569f;
    self->m_34 = ahead * 0.003921569f;
}
