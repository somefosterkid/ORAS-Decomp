//@flags: fpreg
//! DllField:0x000699C4 sub_DllField_000699C4
#include "types.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/Unk_DllField_00001300_Obj.h"

extern "C" void sub_DllField_000699C4(FieldAnimStep *self, int reverse) {
    f32 current = sub_DllField_00001300(self->m_98, 8)->m_40;
    f32 rate;
    if (reverse) {
        if (current == -1.0f) {
            return;
        }
        rate = -1.0f;
        sub_DllField_00069378(self->m_194, 1, sub_DllField_000003D0(self->m_98, 0));
    } else {
        if (current == 1.0f) {
            return;
        }
        rate = 1.0f;
        sub_DllField_00069378(self->m_194, 0, sub_DllField_000003D0(self->m_98, 0));
    }
    Unk_DllField_00001300_Obj *obj = sub_DllField_00001300(self->m_98, 8);
    obj->m_40 = rate;
    obj->m_44 = 1.0f;
    obj->m_b7 &= 0xCF;
}
