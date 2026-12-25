//@flags: fpreg
//! DllSangoZukan:0x0002B260 sub_DllSangoZukan_0002B260
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_000310BC.h"

extern "C" f32 *sub_DllSangoZukan_0002B260(Unk_DllSangoZukan_vtable_000310BC *self) {
    f32 start;
    s32 step;
    s32 steps;
    if (self->m_18 != 1) {
        steps = self->m_14;
        step = self->m_10 + 1;
        self->m_10 = step;
        if (steps > step) {
            start = self->m_4;
            self->m_c = (((self->m_8 - start) * (f32) step) / (f32) steps) + start;
        } else {
            self->m_18 = 1;
            self->m_c = self->m_8;
        }
    }
    return &self->m_c;
}
