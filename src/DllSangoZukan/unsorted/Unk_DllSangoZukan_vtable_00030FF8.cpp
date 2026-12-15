#include "Unk_DllSangoZukan_vtable_00030FF8.h"

// sets the mode byte of the linked object, clears a field, steps the index of twelve; returns 0
//! DllSangoZukan:0x00020880 _ZN33Unk_DllSangoZukan_vtable_00030FF83vf8Ev
int Unk_DllSangoZukan_vtable_00030FF8::vf8() {
    Unk_ZukanLinkTarget* t = m_link18->m_target;
    t->m_mode = 2;
    m_clear65C = 0;
    m_index = (m_index + 1) % 12;
    return 0;
}

// sets the mode byte of the linked object, clears a field, steps the index of twelve; returns 0
//! DllSangoZukan:0x00021298 _ZN33Unk_DllSangoZukan_vtable_00030FF84vf13Ev
int Unk_DllSangoZukan_vtable_00030FF8::vf13() {
    Unk_ZukanLinkTarget* t = m_link18->m_target;
    t->m_mode = 0;
    m_clear65C = 0;
    m_index = (m_index + 1) % 12;
    return 0;
}
