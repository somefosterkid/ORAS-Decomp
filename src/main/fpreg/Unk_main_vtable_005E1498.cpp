//@flags: fpreg
// built without --no_allow_fpreg_for_nonfpdata (tools/g6/flagprobe.py): moved from Unk_main_vtable_005E1498.cpp

#include "Unk_main_vtable_005E1498.h"
#include "Unk_main_vtable_005DD974.h"

//! 0x0048CB70 Unk_main_vtable_005E1498::Finalize
void Unk_main_vtable_005E1498::Finalize() {
    if (m_28) {
        m_28->vf1();
        m_28 = 0;
    }
    if (m_1c.m_8) {
        sub_0037432C(m_1c.m_8, 1);
        if (m_1c.m_8) {
            m_1c.m_8->vf1();
        }
        m_1c.m_8 = 0;
    }
    if (m_2c == 1) {
        m_1c.Finalize();
        m_2c = 0;
    }
    for (s32 i = 0; i < 2; i++) {
        Unk_main_Sky_Elem *e = &m_elems[i];
        if (e->m_4) {
            e->m_4->vf1();
        }
        if (e->m_0) {
            sub_0037432C(e->m_0, 1);
            if (e->m_0) {
                e->m_0->vf1();
            }
        }
        e->m_0 = 0;
        e->m_4 = 0;
    }
}
