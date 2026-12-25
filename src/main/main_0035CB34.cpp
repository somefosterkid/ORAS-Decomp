//@flags: fpreg
//! 0x0035CB34 sub_main_0035CB34
#include "types.h"
#include "main/Unk_ThreeQuads_0035DAD8.h"
#include "main/sub_main_0035DAD8.h"

extern "C" void sub_main_0035CB34(Unk_main_this_0035DAD8 *self, s32 a1, s8 a2, s32 a3, s32 a4) {
    f32 offset;

    self->m_c = a1;
    self->m_10 = a2;
    self->m_14 = a3;
    self->m_18 = a4;
    if (a2 == 0) {
        offset = 0.0f;
    } else {
        offset = 64.0f;
    }
    self->m_14 = a3;
    self->m_18 = a4;
    self->m_20 = offset;
    sub_main_0035DAD8(self, a3);
}
