//@flags: fpreg
//! DllField:0x00010F78 sub_DllField_00010F78
#include "types.h"
#include "DllField/Unk_DllField_117C8.h"
#include "DllField/sub_DllField_00010F78.h"
#include "DllField/Unk_DllField_MsgStart_00054308.h"
#include "proto/sub_DllField_000003F8.h"
#include "DllField/sub_DllField_00000590.h"
extern "C" void sub_DllField_00010F78(Unk_DllField_10F78 *self) {
    Unk_main_Heap *b = sub_DllField_00000278(0xee);
    sub_DllField_00000590(&self->m_8, sub_DllField_00000278(0xed), b, 0xbd, 0x10000, 0xbe, 0x60000);
    self->m_4 = new (self->m_c) Unk_DllField_117C8(&self->m_8, self->m_24->m_0, self->m_24->m_4, self->m_24->m_8,
                                                   self->m_24->m_c, self->m_24->m_10, self->m_24->m_14, self->m_24->m_18);
    self->m_4->m_80 = self;
    sub_DllField_000003F8(self->m_4, 0);
    self->m_4->vf8();
    self->m_20 = 2;
}
