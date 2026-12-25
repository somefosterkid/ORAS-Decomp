//@flags: fpreg
//! 0x00490EE8 sub_main_00490EE8
#include "types.h"
#include "main/Unk_main_struct_0048E0EC.h"

extern "C" void sub_main_00490EE8(Unk_main_struct_0048E0EC *self, f32 a, f32 b) {
    if (self->m_68 != 0) {
        f32 color[4];
        color[0] = 0.0f;
        color[1] = 0.0f;
        color[2] = 0.0f;
        color[3] = 1.0f;
        self->m_e0->vf21(0, 0, color);
        self->m_ec = a;
        self->m_f0 = b;
        self->m_e8 = color[3];
        self->m_f4 = 0.0f;
        self->m_e4 = 1;
    }
}
