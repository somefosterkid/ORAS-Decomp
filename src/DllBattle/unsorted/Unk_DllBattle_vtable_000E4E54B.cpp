//@flags: fpreg
#include "DllBattle/Unk_DllBattle_vtable_000E4E54.h"

// DIFFER 2w (movne/moveq order at the return) 0x00002C18 Unk_DllBattle_vtable_000E4E54::vf3
bool Unk_DllBattle_vtable_000E4E54::vf3() {
    Unk_DllBattle_vtable_000E4E14 *cur = m_10;
    Unk_DllBattle_vtable_000E4E14 *nxt = m_14;
    if (!nxt) {
        if (cur) cur->vf3();
        if (m_8 && !m_19) {
            sub_DllBattle_0007B8AC(m_8);
            m_8->vf13();
        }
        return m_18 == 0;
    }
    if (cur) {
        cur->vf4();
        if (m_10) m_10->vf1();
    }
    m_10 = m_14;
    m_14->vf2();
    m_14 = 0;
    return true;
}
