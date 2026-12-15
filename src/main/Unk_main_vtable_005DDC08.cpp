#include "Unk_main_vtable_005DDC08.h"

//! code.bin:0x00380C04 _ZN24Unk_main_vtable_005DDC083vf3Ev
void Unk_main_vtable_005DDC08::vf3() {
    delete m_buffer40;
    m_buffer40 = 0;
    for (s32 i = 0; i < 3; i++) {
        if (m_slot[i].m_handle) sub_00139DA4(m_slot[i].m_handle);
    }
    m_unk4 = 0;
    for (s32 i = 0; i < 3; i++) ClearSlot(i);
    m_buffer40 = 0;
}

void Unk_main_vtable_005DDC08::ClearSlot(s32 i) {
    m_slot[i].m_handle = 0;
    m_slot[i].m_unk4 = 0;
    m_slot[i].m_unk8 = 0;
    m_slot[i].m_unkC = 0;
}
