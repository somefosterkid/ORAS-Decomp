//@flags: fpreg
#include "Unk_StepTask.h"
#include "Unk_main_small_00353EDC.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"

//! 0x0036B6BC sub_0036B6BC
u32 sub_0036B6BC(Unk_StepTask* t) {
    if (t->m_20 != 0) {
        if (t->m_20 != 1) {
            return 1;
        }
    } else {
        Unk_StepOwner* o = t->m_14;
        if (o == 0) {
            return 0;
        }
        Unk_StepSub* s = &o->m_8;
        if (s->vf15() != 0) {
            Unk_StepChild* c = s->m_4;
            if (c->m_26 == 0) {
                c->vf5();
                if (c->m_24 != 0) {
                    sub_00170414(c->m_14);
                }
                c->m_26 = 1;
            }
        }
        t->m_20 = t->m_20 + 1;
    }
    if (sub_0036ECC4(reinterpret_cast<Unk_main_OwnerC*>(t->m_14)) != 0) {
        return 1;
    }
    if (t->m_14 != 0) {
        t->m_14->vf1();
    }
    if (*t->m_0 != 0) {
        sub_00139DA4(*t->m_0);
        *t->m_0 = 0;
    }
    if (t->m_4 != 0) {
        sub_00139DA4(t->m_4);
        t->m_4 = 0;
    }
    t->m_20 = 0;
    return 0;
}
