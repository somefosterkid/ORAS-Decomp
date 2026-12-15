#include "Unk_DllSangoZukan_vtable_00030FAC.h"

// sets the mode byte of the linked object, clears a field, steps the index of twelve; returns 0
//! DllSangoZukan:0x0001BB84 _ZN33Unk_DllSangoZukan_vtable_00030FAC3vf8Ev
int Unk_DllSangoZukan_vtable_00030FAC::vf8() {
    Unk_ZukanLinkTarget* t = m_link284->m_target;
    t->m_mode = 1;
    m_clear2F8 = 0;
    m_index = (m_index + 1) % 12;
    return 0;
}

// sets the mode byte of the linked object, clears a field, steps the index of twelve; returns 0
//! DllSangoZukan:0x0001BBC8 _ZN33Unk_DllSangoZukan_vtable_00030FAC4vf13Ev
int Unk_DllSangoZukan_vtable_00030FAC::vf13() {
    Unk_ZukanLinkTarget* t = m_link284->m_target;
    t->m_mode = 0;
    m_clear2F8 = 0;
    m_index = (m_index + 1) % 12;
    return 0;
}
