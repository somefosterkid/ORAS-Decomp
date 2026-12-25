//! DllField:0x0002C6FC sub_DllField_0002C6FC
#include "types.h"
#include "DllField/FieldBatch26A74.h"
#include "DllField/FieldMonMessage.h"

extern "C" void sub_DllField_0002C6FC(Unk_DllFieldFollow_0002C51C *self)
{
    f32 value;
    sub_DllField_0002C304(self);
    if (self->m_4 & 1) {
        value = self->m_0->m_e0;
        if (self->m_c == 0) {
            value += (self->m_10 - value) * self->m_14;
            if (self->m_10 < self->m_8) {
                if (self->m_8 >= value) {
                    value = self->m_8;
                    self->m_4 = self->m_4 & ~1;
                }
            } else if (value >= self->m_8) {
                value = self->m_8;
                self->m_4 = self->m_4 & ~1;
            }
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
        sub_DllField_0008925C(self->m_0, value);
    }
    sub_DllField_0002C51C(self);
    sub_DllField_0002C1B8(self);
}
