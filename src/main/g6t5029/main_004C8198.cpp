//! 0x004C8198 sub_main_004C8198
#include "types.h"
#include "main/sub_main_0020230C.h"
#include "main/sub_main_0020243C.h"

extern "C" void sub_main_004C8198(Unk_main_vtable_005DD86C *self, Unk_main_vtable_005DD86C_State *out) {
    Unk_Rec12_0020243C rec;

    out->m_0 = sub_main_0020230C(self->m_4, self->m_8);
    out->m_4 = self->m_8->m_0;
    out->m_8 = self->m_8->m_2;
    out->m_c = self->m_8->m_4;
    sub_main_0020243C(self->m_4, &rec, 1, self->m_8, -1);
    out->m_10 = rec.m_0;
    out->m_14 = rec.m_4;
    out->m_18 = rec.m_8;
}
