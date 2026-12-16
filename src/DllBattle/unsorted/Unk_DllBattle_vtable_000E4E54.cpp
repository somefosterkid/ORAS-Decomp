#include "DllBattle/Unk_DllBattle_vtable_000E4E54.h"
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

// DIFFER 5w (ctor const-reg sched: game reuses r1 for 0 and vtable; permute 1 min no help) 0x00002BD8 Unk_DllBattle_vtable_000E4E54::vf2
void Unk_DllBattle_vtable_000E4E54::vf2() {
    Unk_DllBattle_vtable_000E4E14 *o = (Unk_DllBattle_vtable_000E4E14 *)sub_001235A8(sizeof(Unk_DllBattle_vtable_000E4E14), m_20);
    if (o) o = new (o) Unk_DllBattle_vtable_000E4E14();
    m_14 = o;
    o->m_4 = this;
}
