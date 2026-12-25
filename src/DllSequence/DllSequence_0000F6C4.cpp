//@flags: fpreg
//! DllSequence:0x0000F6C4 sub_DllSequence_0000F6C4
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018E54.h"
#include "DllSequence/sub_DllSequence_000001D8.h"

extern "C" void sub_DllSequence_0000F6C4(Unk_DllSequence_vtable_00018E54 *self, Unk_main_struct_003C4E64 *reader)
{
    u32 sp0;
    u32 sp4;
    u32 sp8;
    self->m_38 = 0;
    sub_DllSequence_000001D8(reader, &sp0, 1);
    sub_DllSequence_000001D8(reader, &sp4, 1);
    sub_DllSequence_000001D8(reader, &sp8, 1);
    sub_DllSequence_000001D8(reader, &self->m_2c, 1);
    sub_DllSequence_000001D8(reader, &self->m_30, 1);
    sub_DllSequence_000001D8(reader, &self->m_34, 1);
    self->m_44 = 0;
    self->m_48 = sp0;
    self->m_4a = sp4;
    self->m_4b = sp8;
    self->m_4c = 0;
    self->m_4d = 0;
    self->m_50 = 0;
}
