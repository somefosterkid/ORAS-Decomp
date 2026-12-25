//@flags: fpreg
//! 0x00365DD8 sub_main_00365DD8
#include "types.h"
#include "main/Unk_main_FadeStep_00365F90.h"
#include "main/Unk_main_FadeTarget_00365F90.h"
extern "C" void sub_main_00365DD8(Unk_main_FadeStep_00365F90 *self, u32 value) {
    f32 value2;
    u32 value3;
    if (value == 0) {
        value3 = self->m_c;
        self->m_span14 = 0.0f;
    } else {
        value2 = (f32) value;
        self->m_span14 = value2;
        value3 = (u32) ((f32) self->m_c / (value2 + 1.0f));
    }
    if (self->m_target0->m_28 != 0) {
        sub_main_0035CB34(self->m_target0, self->m_4, self->m_8, self->m_c, value3);
    }
}
