//@flags: fpreg
//! DllContest:0x00000AA0 _ZN29Unk_DllContestVtable_00014F34C1Ev //@flags: fpreg
#include "types.h"
#include "DllContest/Unk_DllContestVtable_00014F34.h"

Unk_DllContestVtable_00014F34::Unk_DllContestVtable_00014F34() {
    delete m_a;
    delete m_b;
    m_a = new (m_b8->m_1c) Unk_main_vtable_005DE60C(m_b8->m_1c);
    m_b = new (m_b8->m_1c) Unk_main_vtable_005DE60C(m_b8->m_20);
}
