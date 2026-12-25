//@flags: fpreg
//! DllBag:0x00012BF0 sub_DllBag_00012BF0
#include "types.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"
#include "DllBag/Unk_DllBag_Entry_000153A4_00010888.h"
#include "DllBag/sub_DllBag_00000840.h"
#include "DllBag/sub_DllBag_00000540.h"
#include "DllBag/sub_DllBag_000001C8.h"

extern "C" void sub_DllBag_00012BF0(Unk_DllBag_struct_000087AC *self, u32 count) {
    u32 i;
    const Unk_DllBag_Entry_000153A4_00010888 *entry;
    for (i = 0; i < count; i = i + 1) {
        entry = &data_DllBag_000153A4[i];
        sub_DllBag_00000840(self->m_8, 1, entry->m_8, 4, 2);
        sub_DllBag_00000540(self->m_8, 1, entry->m_C[1], 0x17, 0);
        sub_DllBag_00000840(self->m_8, 1, entry->m_C[3], 5, 0xb);
        sub_DllBag_00000840(self->m_8, 1, entry->m_C[4], 4, 1);
        sub_DllBag_000001C8(self->m_8, 1, i + 0x7f, 0, 1);
    }
    sub_DllBag_00000840(self->m_8, 1, 0xc0, 4, 2);
    sub_DllBag_00000540(self->m_8, 1, 0xef, 0x17, 0);
    sub_DllBag_00000540(self->m_8, 1, 0xb6, 0x11, 0);
    sub_DllBag_00000840(self->m_8, 1, 0xbe, 5, 0xb);
    sub_DllBag_00000840(self->m_8, 1, 0x10D, 4, 1);
    sub_DllBag_000001C8(self->m_8, 1, 0x85, 0, 1);
}
