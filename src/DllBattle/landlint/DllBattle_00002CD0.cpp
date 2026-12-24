//! DllBattle:0x00002CD0 _ZN29Unk_DllBattle_vtable_000E4E54D0Ev
#include "DllBattle/Unk_DllBattle_vtable_000E4E54.h"
static __forceinline void H(Unk_DllBattle_vtable_000E4E54 *self) {
    if (self->m_10) {
        self->m_10->vf4();
        if (self->m_10) self->m_10->vf1();
        self->m_10 = 0;
    }
    if (self->m_14) {
        self->m_14->vf1();
        self->m_14 = 0;
    }
}
Unk_DllBattle_vtable_000E4E54::~Unk_DllBattle_vtable_000E4E54() {
    H(this);
    if (m_8) {
        m_19 = 1;
        if (m_8->vf11()) {
            if (m_8) m_8->vf9();
            m_8 = 0;
        }
    }
    sub_DllBattle_00000298(m_40);
    m_1c.sub_00361208();
}
