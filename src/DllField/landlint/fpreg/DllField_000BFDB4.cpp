//@flags: fpreg
//! DllField:0x000BFDB4 sub_DllField_000BFDB4
#include "types.h"
#include "DllField/Unk_DllField_000BFD2C.h"
#include "DllField/sub_DllField_000054C0.h"
#include "DllField/sub_DllField_00003D00.h"
#include "DllField/sub_DllField_000055D8.h"

extern "C" void sub_DllField_000BFDB4(Unk_DllField_000BFD2C *self, const void *src, u32 size)
{
    Unk_FieldUnit_0016BD7C *unit = sub_DllField_000005C8(self->m_units);
    Unk_Key16_0016BD7C key;
    sub_DllField_000054C0(&key, src, size);
    if (!sub_DllField_00000768(unit, key)) {
        self->m_target = Unk_DllField_000BFD2C_Target(key);
        if (sub_DllField_00003D00(&self->m_target.m_key, &(sub_DllField_000005A0(unit)))) {
            self->m_A2 = 1;
        }
        Unk_FieldUnit_0016BD7C *found = sub_DllField_00000878(self->m_units, self->m_target.m_key);
        if (found) {
            sub_DllField_000055D8(found);
        }
    }
}
