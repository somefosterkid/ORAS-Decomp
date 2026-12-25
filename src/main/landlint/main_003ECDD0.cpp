//! 0x003ECDD0 sub_main_003ECDD0
#include "types.h"
#include "Unk_main_vtable_005DF41C.h"
#include "main/Unk_main_vtable_005DF41C_23C.h"
#include "main/g6t5019_records.h"

extern "C" void sub_main_003ECDD0(Unk_main_vtable_005DF41C *self, Unk_g6t5019_Out *out) {
    u32 value;
    u32 value2;

    if (self->m_23c->m_2c != 0) {
        if (self->m_23c->m_24 == 0 || self->m_23c->m_24 == 2) {
            out->m_8 = self->m_23c->m_14;
            out->m_c = self->m_23c->m_20;
            out->m_10 = self->m_23c->m_1c;
            out->m_14 = self->m_23c->m_18;
            out->m_18 = self->m_23c->m_4;
            out->m_1c = self->m_23c->m_10;
            out->m_20 = self->m_23c->m_c;
            out->m_24 = self->m_23c->m_8;
            value = (u32)(self->m_23c->m_24 >> 1);
        } else {
            out->m_8 = self->m_23c->m_18;
            out->m_c = self->m_23c->m_1c;
            out->m_10 = self->m_23c->m_20;
            out->m_14 = self->m_23c->m_14;
            out->m_18 = self->m_23c->m_8;
            out->m_1c = self->m_23c->m_c;
            out->m_20 = self->m_23c->m_10;
            out->m_24 = self->m_23c->m_4;
            value = (int)(self->m_23c->m_24 - 1) / 2;
        }
        out->m_28 = value;
        return;
    }
    if (self->m_23c->m_24 == 0) {
        out->m_8 = self->m_23c->m_14;
        out->m_c = self->m_23c->m_18;
        out->m_18 = self->m_23c->m_4;
        value2 = self->m_23c->m_8;
    } else {
        out->m_8 = self->m_23c->m_18;
        out->m_c = self->m_23c->m_14;
        out->m_18 = self->m_23c->m_8;
        value2 = self->m_23c->m_4;
    }
    out->m_1c = value2;
}
