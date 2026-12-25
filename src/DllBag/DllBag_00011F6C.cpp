//! DllBag:0x00011F6C sub_DllBag_00011F6C
#include "types.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"
#include "DllBag/Unk_DllBag_Entry_000153A4_00010888.h"
#include "DllBag/sub_DllBag_000001F8.h"
#include "DllBag/sub_DllBag_00000200.h"
#include "DllBag/sub_DllBag_00000208.h"
#include "DllBag/sub_DllBag_00000210.h"

extern "C" void sub_DllBag_00011F6C(Unk_DllBag_struct_000087AC *self, void *ptr, s32 index) {
    s32 value;

    value = sub_DllBag_000001F8(ptr, 0, 0);
    if (self->m_24[index] != value) {
        sub_DllBag_00000210(self->m_20, index, ptr, 0, sub_DllBag_00000208(sub_DllBag_00000200(self->m_8, 1), data_DllBag_000153A4[index].m_4), 0, 0, 0);
        self->m_24[index] = value;
    }
}
