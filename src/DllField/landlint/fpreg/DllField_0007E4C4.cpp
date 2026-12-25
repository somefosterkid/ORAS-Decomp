//@flags: fpreg
//! DllField:0x0007E4C4 sub_DllField_0007E4C4
#include "types.h"
#include "DllField/Unk_DllField_0007E4C4_Obj.h"

extern "C" void sub_DllField_0007E4C4(Unk_DllField_0007E4C4_Obj *self, const Vec3 *pos, u32 a3, u32 a4, u32 a5, u8 a6)
{
    if (pos != 0) {
        self->m_90 = 1;
        self->m_84 = *pos;
    } else {
        self->m_90 = 0;
    }
    self->m_78 = a3;
    self->m_7c = a4;
    self->m_80 = a5;
    self->m_91 = a6;
}
