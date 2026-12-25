//! DllWazaOmoidashi:0x000056F8 sub_DllWazaOmoidashi_000056F8
#include "types.h"
#include "stddef.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_00006B14.h"

extern "C" u32 sub_DllWazaOmoidashi_000056F8(u32 *part, s32 msg) {
    Unk_DllWazaOmoidashi_vtable_00006B14 *self = (Unk_DllWazaOmoidashi_vtable_00006B14 *)((char *)part - (offsetof(Unk_DllWazaOmoidashi_vtable_00006B14, m_74) + 4));
    if ((msg == 1) && (self->m_74.m_8c != 0)) {
        self->m_74.m_8c->vf0();
    }
    return 0;
}
