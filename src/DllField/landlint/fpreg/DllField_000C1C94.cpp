//@flags: fpreg
//! DllField:0x000C1C94 sub_DllField_000C1C94
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AF24.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "DllField/Unk_000BF8D4.h"
#include "DllField/sub_DllField_000005D8.h"
#include "DllField/sub_DllField_00005360.h"
#include "DllField/sub_DllField_00005328.h"
#include "DllField/sub_DllField_00005330.h"
#include "DllField/sub_DllField_00005338.h"

extern "C" void sub_DllField_000C1C94(Unk_DllField_vtable_0010AF24 *self)
{
    u8 flags[8];
    u32 i;

    self->m_118 = 300;
    self->m_11f = 0;
    self->m_11d = 0;
    self->m_121 = 0;
    self->m_122 = 0;
    *reinterpret_cast<u32 *>(flags) = 0;
    for (i = 0; i < self->m_c8; i++) {
        Unk_FieldUnit_0016BD7C *found = sub_DllField_00000878(self->m_68, self->m_88[i]);
        if (found != 0) {
            flags[i] = sub_DllField_000005D8(found);
        } else {
            flags[i] = 2;
        }
    }
    Unk_FieldUnit_0016BD7C *unit = sub_DllField_000005C8(self->m_68);
    sub_DllField_00005360(unit, 0, self->m_88, flags, self->m_c8, 1);
    u32 size = sub_DllField_00005328(unit);
    const void *data = sub_DllField_00005330(unit);
    sub_DllField_00005338(self->m_cc, 0xb901, data, size, 0);
    sub_DllField_00000808(&self->m_08);
}
