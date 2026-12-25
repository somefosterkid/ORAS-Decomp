//! 0x0046CCA8 sub_main_0046CCA8
#include "types.h"
#include "Unk_DllSangoZukan_vtable_000311FC.h"
#include "main/sub_main_00492148.h"
#include "main/sub_main_004922CC.h"

extern "C" void sub_main_0046CCA8(Unk_ZukanHelper68 *self, Unk_main_vtable_005DECDC *param_2, u32 param_3, u32 param_4, Unk_Owner_004922CC *owner, Unk_Source_004922CC *param_6, u32 param_7, s32 param_8) {
    if (self->m_48 == 0) {
        self->m_48 = 1;
        self->m_65 = 0;
        self->m_64 = 0;
    }
    if (self->m_54[param_8] == 0) {
        self->m_4c[param_8] = param_7;
        Unk_Image_004922CC *image = sub_main_00492148(param_2, param_3, owner, param_6, param_4);
        self->m_54[param_8] = image;
        self->m_5c[param_8] = sub_main_004922CC(owner, param_6, image);
    }
}
