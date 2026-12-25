//@flags: fpreg
//! DllField:0x0007E790 sub_DllField_0007E790
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107754.h"
extern "C" void sub_DllField_0007E790(Unk_DllField_vtable_00107754 *self, const Unk_DllField_Msg_0005C034 *pos, u32 a2, u32 a3, u32 a4) {
    if (pos) {
        self->m_90 = 1;
        self->m_84 = *pos;
    } else {
        self->m_90 = 0;
    }
    self->m_78 = a2;
    self->m_7c = a3;
    self->m_80 = a4;
}
