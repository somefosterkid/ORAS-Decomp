//! 0x0036FDD8 sub_main_0036FDD8
#include "types.h"
#include "Unk_main_vtable_005DD82C.h"
#include "main/sub_main_0036FA40.h"

extern "C" void sub_main_0036FDD8(Unk_main_vtable_005DD82C *self) {
    u8 i = 0;
    while ((u32)self->m_4 > (u32)i) {
        self->m_c[i]->vf0();
        i += 1;
    }
    u8 j = 0;
    while ((u32)self->m_5 > (u32)j) {
        self->m_18[j]->vf0();
        j += 1;
    }
    u8 k = 0;
    while ((u32)self->m_6 > (u32)k) {
        self->m_24[k]->vf0();
        k += 1;
    }
    for (u8 n = 0; (u32)self->m_7 > (u32)n; n += 1) {
        self->m_30[n]->vf0();
        Unk_main_vtable_005DD82C_Pad *pad = self->m_30[n];
        bool call = true;
        if (pad->m_14 != 1) {
            pad->m_60 = 1;
        } else {
            call = pad->m_60 != 1;
            pad->m_60 = call;
        }
        if (call) sub_main_0036FA40(pad);
    }
    u8 q = 0;
    while ((u32)self->m_8 > (u32)q) {
        self->m_34[q]->vf0();
        q += 1;
    }
}
