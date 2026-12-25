//! DllField:0x0001B670 sub_DllField_0001B670
#include "types.h"
#include "DllField/Unk_DllField_0001B670.h"
#include "DllField/FieldMonMessage.h"

extern "C" void sub_DllField_0001B670(Unk_DllField_0001B670 *self, int param_2, int param_3)
{
    Unk_DllField_Anim_00091E44 *anim;
    anim = self->m_4;
    if (anim != 0) {
        param_3 = self->m_8;
    }
    if (anim == 0 || param_3 == 0) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    if (param_2 != 0) {
        if (param_2 == 1) {
            anim->vf51(0, 1.0f);
            return;
        }
        sub_DllField_00000330(0, 0, 0);
    }
    self->m_4->vf51(0, 0.0f);
    return;
}
