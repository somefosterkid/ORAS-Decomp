//@flags: fpreg
//! DllSequence:0x0000ED78 sub_DllSequence_0000ED78
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018D04.h"
#include "DllSequence/sub_DllSequence_000001D8.h"

extern "C" void sub_DllSequence_0000ED78(Unk_DllSequence_vtable_00018D04 *self, Unk_main_struct_003C4E64 *reader)
{
    u32 sp0;
    u32 sp4;
    u32 sp8;

    self->m_3c = 0;
    sub_DllSequence_000001D8(reader, &sp0, 1);
    sub_DllSequence_000001D8(reader, &sp4, 1);
    sub_DllSequence_000001D8(reader, &sp8, 1);
    sub_DllSequence_000001D8(reader, &self->m_2c, 1);
    sub_DllSequence_000001D8(reader, &self->m_30, 1);
    sub_DllSequence_000001D8(reader, &self->m_34, 1);
    sub_DllSequence_000001D8(reader, &self->m_38, 1);
    self->m_4c = sp0;
    self->m_4e = sp4;
    self->m_4f = sp8;
    self->m_50 = 0;
    self->m_51 = 0;
    self->m_54 = 0;
}
