#include "DllBattle/Unk_DllBattle_vtable_000E4E54.h"
#include "HeapNew.h"
#include <new>

//! DllBattle:0x00002B78 Unk_DllBattle_vtable_000E4E54::vf4
void Unk_DllBattle_vtable_000E4E54::vf4() {
    if (m_10) {
        m_10->vf4();
        if (m_10) m_10->vf1();
        m_10 = 0;
    }
    if (m_14) {
        m_14->vf1();
        m_14 = 0;
    }
}

//! DllBattle:0x00002BD8 Unk_DllBattle_vtable_000E4E54::vf2
void Unk_DllBattle_vtable_000E4E54::vf2() {
    m_14 = new (m_1c.field_4) Unk_DllBattle_vtable_000E4E14;
    m_14->m_4 = this;
}
