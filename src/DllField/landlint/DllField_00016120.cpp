//! DllField:0x00016120 sub_DllField_00016120
#include "types.h"
#include "DllField/Unk_DllField_Parts_00091E44.h"
#include "DllField/FieldMonMessage.h"

extern "C" void sub_DllField_00016120(Unk_DllField_Parts_00091E44 *self) {
    u32 var_r4;
    var_r4 = 0;
    do {
        Unk_DllField_Anim_00091E44 *anim;
        if (var_r4 < 0x10U) {
            if (self->m_70[var_r4] != 0) {
                self->m_2c->vf66(self->m_0c, self->m_30[var_r4], 0, var_r4, -1, 0);
                anim = self->m_2c;
                anim->vf51(var_r4, self->m_80[var_r4]);
                anim = self->m_2c;
                anim->vf53(var_r4, 1.0f);
            }
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
        var_r4 += 1;
    } while ((s32) var_r4 <= 2);
}
