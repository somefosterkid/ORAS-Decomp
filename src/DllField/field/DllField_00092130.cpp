//! DllField:0x00092130 sub_DllField_00092130
#include "types.h"
#include "DllField/sub_DllField_00092130.h"
#include "DllField/FieldMonMessage.h"

extern "C" void sub_DllField_00092130(Unk_DllField_Parts_00091E44 *self, u32 part, f32 frame) {
    if (part < 0x10U) {
        if (self->m_70[part] != 0) {
            self->m_2c->vf66(self->m_0c, self->m_30[part], 0, part, -1, 0);
            self->m_2c->vf51(part, 0.0f);
            self->m_2c->vf53(part, frame);
            if (part <= 2U) {
                self->m_2c->vf64(1, part);
            }
            if (self->m_1c.m_0 == 1 && part - 0xA <= 2U) {
                self->m_2c->vf64(1, part);
            }
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}
