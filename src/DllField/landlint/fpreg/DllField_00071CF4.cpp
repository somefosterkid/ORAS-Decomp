//@flags: fpreg
//! DllField:0x00071CF4 sub_DllField_00071CF4
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_00003E40.h"
#include "DllField/sub_DllField_000721C8.h"

extern "C" s32 sub_DllField_00071CF4(Unk_DllField_vtable_0010A998 *self)
{
    FieldAnimTarget *target = static_cast<FieldAnimTarget *>(self->m_98);
    u32 val = self->m_1c8;
    if (val == 0) {
        if (!(sub_DllField_00001260(target, 5) != 0)) {
            if (sub_DllField_00003E40(static_cast<FieldAnimTarget *>(self->m_98), 5) < 50.0f) return 1;
        }
        return 0;
    }
    if (!(sub_DllField_00001260(target, 0x15) == 0)) {
        if (--self->m_1c8 == 0) {
            sub_DllField_00000328(0x6006C, 0, -1, 0);
            sub_DllField_00074630(self, 0, 5, 1);
            sub_DllField_000721C8(self, 1);
        } else {
            sub_DllField_00074630(self, 0, 0x15, 1);
        }
    }
    return 1;
}
