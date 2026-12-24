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

//! DllSangoZukan:0x00011F4C sub_DllSangoZukan_00011F4C
extern "C" s32 sub_DllSangoZukan_00011F4C(Unk_DllSangoZukan_vtable_00030FF8 *self) {
    s32 n = 0;
    for (s32 i = 0; i < (s32)self->m_10; i++) {
        const Unk_DllSangoZukan_Entry20 *e = self->m_entries + i;
        if (e->m_10 || e->m_11) {
            n++;
        }
    }
    return n;
}
