#include "DllDendouDemo/Unk_DllDendouDemo_vtable_00004334.h"

// The base destructor (header, inline) is emitted here because the derived one uses it.
//! DllDendouDemo:0x00003A3C Unk_DllDendouDemo_vtable_00004370D0Ev
//! DllDendouDemo:0x00003A74 Unk_DllDendouDemo_vtable_00004370D2Ev
//! DllDendouDemo:0x00003738 Unk_DllDendouDemo_vtable_00004334D1Ev
//! DllDendouDemo:0x000036D0 Unk_DllDendouDemo_vtable_00004334D0Ev
Unk_DllDendouDemo_vtable_00004334::~Unk_DllDendouDemo_vtable_00004334() {
    delete m_work;
    sub_003AA244(m_heap20);
}

// 0x3608 not matched: the game reloads m_source after each store (13 words differ), we keep it in a register.
bool Unk_DllDendouDemo_vtable_00004334::vf2(Unk_DllDendouDemo_Args* args) {
    Unk_DllDendouDemo_Work* w = m_work;
    w->m_source = args->m_source;
    w->m_8 = sub_0010E080();
    w->m_c = sub_0010E060(w->m_source);
    w->m_10 = w->m_source->m_block->m_base + 0x129A0;
    w->m_14 = w->m_source->m_block->m_8;
    return true;
}
