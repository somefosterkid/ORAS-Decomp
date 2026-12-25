//@flags: fpregO2
//! 0x0036FFDC sub_main_0036FFDC
#include "types.h"
#include "Unk_main_vtable_005DD86C.h"

extern "C" void sub_main_0036FFDC(Unk_main_vtable_005DD86C *self, s32 value) {
    u32 r = self->vf7();
    s32 v = value;
    if (v < 0) {
        v = 0;
    } else if (0x80 < v) {
        v = 0x80;
    }
    Unk_main_vtable_005DD86C_4 *out = self->m_4;
    out->m_4 = r;
    out->m_6 = v;
}
