//! DllField:0x0002C6FC sub_DllField_0002C6FC
#include "types.h"
#include "DllField/FieldBatch26A74.h"
#include "DllField/FieldMonMessage.h"

extern "C" void sub_DllField_0002C6FC(Unk_DllFieldFollow_0002C51C *self)
{
    f32 limit;
    f32 target;
    f32 value;
    s32 flags;
    sub_DllField_0002C304(self);
    flags = self->m_4;
    if (flags & 1) {
        value = self->m_0->m_e0;
        if (self->m_c == 0) {
            limit = self->m_8;
            target = self->m_10;
            value += (target - value) * self->m_14;
            if (target < limit) {
                if (limit >= value) {
                    value = limit;
                    self->m_4 = flags & ~1;
                }
            } else if (value >= limit) {
                value = limit;
                self->m_4 = flags & ~1;
            }
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
        sub_DllField_0008925C(self->m_0, value);
    }
    sub_DllField_0002C51C(self);
    sub_DllField_0002C1B8(self);
}
