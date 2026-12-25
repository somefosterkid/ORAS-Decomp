//! DllField:0x0000D85C sub_DllField_0000D85C
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106CB4.h"
#include "DllField/Unk_DllField_Zone7.h"
#include "DllField/sub_DllField_00000370.h"
static inline void Visit(Unk_DllField_vtable_00106CE0 *p, u8 i) {
    Unk_WazaOmoidashiList *list; 
    if ((u32) (u8)i < 3U) {
        if ((p->m_78 != 0) && (p->m_79 != i)) {
        } else {
            if ((p->m_zones[i] != 0) && (list = p->m_zones[i]->m_20, (list != 0))) {
                if (p->m_zones[i]->m_state.m_38ea != 0) {
                    if (p->m_zones[i]->m_list.m_count > 4U) {
                        sub_DllField_00000370(list, 0);
                    }
                }
            }
        }
    }
}
extern "C" void sub_DllField_0000D85C(Unk_DllField_vtable_00106CB4 *self) {
    Unk_DllField_vtable_00106CE0 *object;
    s32 count;
    if (self->m_24 != 0) {
        object = self->m_24->m_4;
        if (object != 0) {
            count = 0;
            do {
                Visit(object, count);
                count += 1;
            } while ((u32) count < 3U);
        }
    }
}
