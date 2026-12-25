//@flags: fpreg
//! DllSequence:0x0000F6C4 sub_DllSequence_0000F6C4
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018E54.h"
#include "DllSequence/sub_DllSequence_000001D8.h"

extern "C" void sub_DllSequence_0000F6C4(Unk_DllSequence_vtable_00018E54 *self, Unk_main_struct_003C4E64 *reader)
{
    u32 value;
    u32 value2;
    u32 value3;
    self->m_38 = 0;
    sub_DllSequence_000001D8(reader, &value, 1);
    sub_DllSequence_000001D8(reader, &value2, 1);
    sub_DllSequence_000001D8(reader, &value3, 1);
    sub_DllSequence_000001D8(reader, &self->m_2c, 1);
    sub_DllSequence_000001D8(reader, &self->m_30, 1);
    sub_DllSequence_000001D8(reader, &self->m_34, 1);
    self->m_44 = 0;
    self->m_48 = value;
    self->m_4a = value2;
    self->m_4b = value3;
    self->m_4c = 0;
    self->m_4d = 0;
    self->m_50 = 0;
}
