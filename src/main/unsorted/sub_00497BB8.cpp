//@flags: fpreg
#include "main/Unk_main_vtable_005E1940.h"
#include "main/Unk_main_vtable_005E17F0.h"

//! 0x00497BB8 Unk_main_vtable_005E1940::sub_00497BB8
void Unk_main_vtable_005E1940::sub_00497BB8(u32 arg) {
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
            Unk_main_005E17F0_Handle* h = m_handle9E8;
            if (h) {
                sub_003BED24(h, 0);
                if (h->m_childE0) sub_003BED24(h->m_childE0, 0);
            }
            for (s16 i = 0; i < 14; i++) {
                if (i == 2) {
                    if (m_value9EC) continue;
                } else if (i == 11) {
                    continue;
                }
                if (m_slots78[i].m_object0) sub_0039752C(m_slots78[i].m_object0, m_object6C);
            }
            if (m_slots78[13].m_valueA4 >= 0 && m_slots78[13].m_valueA8 >= 0) {
                u32 r = m_slots78[0].m_object0->vf26(m_slots78[13].m_valueA4);
                Unk_main_005E1940_SlotObject* target = m_slots78[11].m_object0;
                target->vf28(m_slots78[13].m_valueA8, r);
            }
        }
    }
    if (m_handle9F0) sub_003BED24(m_handle9F0, 0);
}
