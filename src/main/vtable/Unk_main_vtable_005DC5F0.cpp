#include "Unk_main_vtable_005DC5F0.h"

//! 0x0033103C 24Unk_main_vtable_005DC5F03vf2Ejj
void Unk_main_vtable_005DC5F0::vf2(u32, u32) {
    for (int i = 0; i < 9; i++) {
        m_slots[i].key = -1;
        m_slots[i].value = 0;
    }
}

//! 0x00331070 24Unk_main_vtable_005DC5F03vf3Eij
u32 Unk_main_vtable_005DC5F0::vf3(s32 key, u32 value) {
    for (int i = 0; i < 9; i++) {
        if (m_slots[i].key == key) {
            u32 old = m_slots[i].value;
            m_slots[i].value = value;
            return old;
        }
    }
    for (int i = 0; i < 9; i++) {
        if (m_slots[i].key == -1) {
            m_slots[i].key = key;
            m_slots[i].value = value;
            return 0;
        }
    }
    return 0;
}
