//@flags: fpreg
#include "main/Unk_main_vtable_005E17F0.h"

//! 0x0049411C Unk_main_vtable_005E17F0::sub_0049411C
void Unk_main_vtable_005E17F0::sub_0049411C(u32 arg) {
    if (m_object6C) {
        if (!vf5()) {
            if (arg) sub_00126174(0, 0, 0);
            vf17(0, arg);
        } else if (!vf6(arg)) {
            if (arg) sub_00126174(0, 0, 0);
            vf18();
            vf17(0, arg);
        }
        if (m_object6C) {
            Unk_main_005E17F0_Handle* h = m_handle93C;
            if (h) {
                sub_003BED24(h, 0);
                if (h->m_childE0) sub_003BED24(h->m_childE0, 0);
            }
            for (s16 i = 0; i < 13; i++) {
                if (i == 2) {
                    if (m_value940) continue;
                } else if (i == 10) {
                    continue;
                }
                if (m_slots78[i].m_object0) sub_0039752C(m_slots78[i].m_object0, m_object6C);
            }
            if (m_slots78[12].m_valueA4 >= 0 && m_slots78[12].m_valueA8 >= 0) {
                u32 r = m_slots78[0].m_object0->vf26(m_slots78[12].m_valueA4);
                Unk_main_005E1940_SlotObject* target = m_slots78[10].m_object0;
                target->vf28(m_slots78[12].m_valueA8, r);
            }
        }
    }
    if (m_handle944) sub_003BED24(m_handle944, 0);
}
