#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"

//! DllBattle:0x000A017C Unk_DllBattle_vtable_000E5E68::vf4
void Unk_DllBattle_vtable_000E5E68::vf4(u32 a1) {
    if (m_d8) {
        m_d8->SetFlag05(a1);
        f_DllBattle_0005BB9C(a1);
    }
}

// vf6 (A02CC): strb+inlined-nop then a body in the same range; vf2 (A0410): constant 0/3 register hoisting differs (4 B size). Not matched.
