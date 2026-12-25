//@flags: O2
//! DllField:0x0009203C sub_DllField_0009203C
#include "types.h"
#include "DllField/sub_DllField_0009203C.h"
#include "DllField/FieldMonMessage.h"

extern "C" void sub_DllField_0009203C(Unk_DllField_Parts_00091E44 *self, u32 part, s32 keep) {
    if (part < 0x10U) {
        if (keep != 0) {
            if (self->m_70[part] != 0) {
                if (self->m_2c->vf50(part) != 0) {
                    self->m_80[part] = self->m_2c->GetFrame(part);
                }
                self->m_2c->vf66(self->m_0c, 0, 0, part, -1, 0);
            }
            return;
        }
        self->m_80[part] = self->m_2c->GetFrame(part);
        self->m_2c->vf53(part, 0.0f);
        return;
    }
    sub_DllField_00000330(0, 0, 0);
}
