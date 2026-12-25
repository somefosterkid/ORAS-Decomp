//! 0x0046CCA8 sub_main_0046CCA8
#include "types.h"
#include "Unk_DllSangoZukan_vtable_000311FC.h"
#include "main/sub_main_00492148.h"
#include "main/sub_main_004922CC.h"

extern "C" void sub_main_0046CCA8(Unk_ZukanHelper68 *self, Unk_main_vtable_005DECDC *object, u32 value, u32 value2, Unk_Owner_004922CC *owner, Unk_Source_004922CC *source, u32 value3, s32 index) {
    if (self->m_48 == 0) {
        self->m_48 = 1;
        self->m_65 = 0;
        self->m_64 = 0;
    }
    if (self->m_54[index] == 0) {
        self->m_4c[index] = value3;
        Unk_Image_004922CC *image = sub_main_00492148(object, value, owner, source, value2);
        self->m_54[index] = image;
        self->m_5c[index] = sub_main_004922CC(owner, source, image);
    }
}
