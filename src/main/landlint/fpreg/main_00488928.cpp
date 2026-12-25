//@flags: fpreg
//! 0x00488928 sub_main_00488928
#include "main/Unk_main_batch4930.h"
extern "C" void sub_main_00488928(Unk_SlotColors_003988C8 *self, f32 scale) {
    for (s32 i = 0; i < self->m_count; i++) {
        Unk_Vec4f c = self->m_bases[i].m_color;
        c.w *= scale;
        sub_main_00397C60(self, i, 0x1C, &c);
    }
}
