//! DllField:0x0000D920 _Z19f_DllField_0000D918Pvi
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106CB4.h"
#include "DllField/Unk_DllField_Zone7.h"
#include "DllField/sub_DllField_00000370.h"
static inline void Visit(Unk_DllField_vtable_00106CE0 *p, u8 i, int value) {
    if (i < 3U) {
        if ((p->m_78 == 0) || (p->m_79 == i)) {
            Unk_DllField_Zone7 *e = p->m_zones[i];
            if (e != 0) {
                Unk_WazaOmoidashiList *h = e->m_20;
                if (h != 0 && !((s8)e->m_state.m_38ea & (value - 1))) {
                    sub_DllField_00000370(h, 1);
                }
            }
        }
    }
}
void f_DllField_0000D918(void *self, int value) {
    Unk_DllField_vtable_00106C58 *w = static_cast<Unk_DllField_vtable_00106CB4 *>(self)->m_24;
    if (w != 0) {
        Unk_DllField_vtable_00106CE0 *p = w->m_4;
        if (p != 0) {
            for (u32 i = 0; i < 3; i++) {
                Visit(p, i, value);
            }
        }
    }
}
