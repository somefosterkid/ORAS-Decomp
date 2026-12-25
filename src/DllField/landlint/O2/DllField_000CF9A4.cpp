//@flags: O2
//! DllField:0x000CF9A4 sub_DllField_000CF9A4
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "proto/sub_DllField_00070A74.h"
#include "proto/sub_DllField_0006A9EC.h"
#include "DllField/sub_DllField_0006CF10.h"
#include "DllField/sub_DllField_0006BF44.h"
#include "DllField/sub_DllField_0006B910.h"

static inline Unk_DllField_FieldMenu_100 *ihget_llField_000CF9A4_2_c(Unk_DllField_vtable_0010B094 *p) { return p->m_100; }
extern "C" u32 sub_DllField_000CF9A4(Unk_DllField_vtable_0010B094 *self)
{
    s32 command;
    u32 result;

    sub_DllField_0006CF10(self->m_48, 1);
    sub_DllField_0006BF44(self, 0);
    command = sub_DllField_0006B910(&self->m_48->m_e0);
    if (command == 0x4b) {
        sub_DllField_00070A74(&self->m_48->m_e0, 0);
        return 5;
    }
    if (command == 0x4c) {
        sub_DllField_0006A9EC(self);
        return 1;
    }
    if (command == 0x4f) {
        ihget_llField_000CF9A4_2_c(self)->m_8 = 0x16;
        self->m_b0 = self->m_b0 | 0x400000;
        result = 0x38;
    } else {
        result = 6;
    }
    return result;
}
