//! 0x00359AE8 sub_main_00359AE8
#include "types.h"
#include "main/sub_main_00359AE8.h"
#include "main/sub_main_0035A444.h"

extern "C" void sub_main_00359AE8(Unk_sub_main_00358B2C *self, s32 value) {
    s32 value2;
    if (self->m_10 == 0) {
        value2 = -1;
    } else {
        value2 = sub_main_0035A444(self, value);
    }
    self->m_44->vf1(self->m_48, self->m_8, value2, (u32)self->m_1c + self->m_18);
}
