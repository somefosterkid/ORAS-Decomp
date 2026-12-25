//@flags: fpregO2
//! 0x0036FF90 sub_main_0036FF90
#include "types.h"
#include "Unk_main_vtable_005DD86C.h"

extern "C" void sub_main_0036FF90(Unk_main_vtable_005DD86C *self, s32 value) {
    s32 r = self->vf9();
    s32 v = value;
    s32 max = 0x744;
    if (v < 0) {
        v = 0;
    } else if (max < v) {
        v = max;
    }
    Unk_main_vtable_005DD86C_4 *out = self->m_4;
    out->m_4 = (s16)v;
    out->m_6 = r;
}
