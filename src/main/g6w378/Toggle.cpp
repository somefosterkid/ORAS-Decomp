//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005E0EF0.h"

//! 0x0046FD04 sub_0046FD04
void sub_0046FD04(Unk_main_vtable_005E0EF0 *p, s8 v, u32 on)
{
    p->m_344 = v;
    if (p->m_1d0) {
        p->m_1d0->vf18(v);
        if (on) {
            p->m_1d0->vf16(p->m_344);
            p->m_347 = p->m_344 & 0xff;
        } else {
            p->m_1d0->vf16(1);
            p->m_347 = 1;
        }
    }
    for (s32 i = 0; i < 2; i++) {
        if (p->m_440[i]) {
            p->m_440[i]->vf18(p->m_344);
        }
    }
    if (p->m_1dc) {
        p->m_1dc->vf18(p->m_344 & p->m_346);
        if (on) {
            p->m_1dc->vf16(p->m_344);
        } else {
            p->m_1dc->vf16(1);
        }
    }
}
