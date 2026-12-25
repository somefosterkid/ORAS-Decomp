//! DllField:0x00016120 sub_DllField_00016120
#include "types.h"
#include "DllField/Unk_DllField_Parts_00091E44.h"
#include "DllField/FieldMonMessage.h"

extern "C" void sub_DllField_00016120(Unk_DllField_Parts_00091E44 *self) {
    u32 index;
    index = 0;
    do {
        Unk_DllField_Anim_00091E44 *anim;
        if (index < 0x10U) {
            if (self->m_70[index] != 0) {
                self->m_2c->vf66(self->m_0c, self->m_30[index], 0, index, -1, 0);
                anim = self->m_2c;
                anim->vf51(index, self->m_80[index]);
                anim = self->m_2c;
                anim->vf53(index, 1.0f);
            }
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
        index += 1;
    } while ((s32) index <= 2);
}
