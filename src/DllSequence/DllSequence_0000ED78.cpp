//@flags: fpreg
//! DllSequence:0x0000ED78 sub_DllSequence_0000ED78
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018D04.h"
#include "DllSequence/sub_DllSequence_000001D8.h"

extern "C" void sub_DllSequence_0000ED78(Unk_DllSequence_vtable_00018D04 *self, Unk_main_struct_003C4E64 *reader)
{
    u32 value;
    u32 value2;
    u32 value3;

    self->m_3c = 0;
    sub_DllSequence_000001D8(reader, &value, 1);
    sub_DllSequence_000001D8(reader, &value2, 1);
    sub_DllSequence_000001D8(reader, &value3, 1);
    sub_DllSequence_000001D8(reader, &self->m_2c, 1);
    sub_DllSequence_000001D8(reader, &self->m_30, 1);
    sub_DllSequence_000001D8(reader, &self->m_34, 1);
    sub_DllSequence_000001D8(reader, &self->m_38, 1);
    self->m_4c = value;
    self->m_4e = value2;
    self->m_4f = value3;
    self->m_50 = 0;
    self->m_51 = 0;
    self->m_54 = 0;
}
