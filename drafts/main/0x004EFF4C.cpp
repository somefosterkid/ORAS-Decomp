//! 0x004EFF4C _ZThn12_N24Unk_main_vtable_005DC5F03vf3Eij
#include "Unk_main_vtable_005DC5F0.h"

u32 Unk_main_vtable_005DC5F0::vf3(s32 key, u32 value) {
    for (int i = 0; i < 9; i++) {
        if (m_slots[i].key == key) {
            u32 old = m_slots[i].value;
            m_slots[i].value = value;
            return old;
        }
    }
    u32 result = 0;
    for (int i = 0; i < 9; i++) {
        if (m_slots[i].key == -1) {
            m_slots[i].key = key;
            m_slots[i].value = value;
            break;
        }
    }
    return result;
}
