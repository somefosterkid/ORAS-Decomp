//@flags: fpreg
//! DllSequence:0x00010DBC sub_DllSequence_00010DBC
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000190F4.h"
#include "DllSequence/sub_DllSequence_000001D8.h"

extern "C" void sub_DllSequence_00010DBC(Unk_DllSequence_vtable_000190F4 *self, Unk_main_struct_003C4E64 *reader)
{
    u32 sp0;
    u32 sp4;
    u32 sp8;
    self->m_40 = 0;
    sub_DllSequence_000001D8(reader, &sp0, 1);
    sub_DllSequence_000001D8(reader, &sp4, 1);
    sub_DllSequence_000001D8(reader, &sp8, 1);
    sub_DllSequence_000001D8(reader, &self->m_30, 1);
    sub_DllSequence_000001D8(reader, &self->m_34, 1);
    sub_DllSequence_000001D8(reader, &self->m_38, 1);
    sub_DllSequence_000001D8(reader, &self->m_3c, 1);
    self->m_84 = sp0;
    self->m_86 = sp4;
    self->m_87 = sp8;
    self->m_88 = 0;
    self->m_89 = 0;
    self->m_8c = 0;
}
