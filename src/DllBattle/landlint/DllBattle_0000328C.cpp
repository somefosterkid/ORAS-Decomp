//! DllBattle:0x0000328C _ZN29Unk_DllBattle_vtable_000E4EA0D0Ev
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E4EA0.h"
extern "C" void sub_00371864(u32 a0);

static __forceinline void Release(Unk_DllBattle_vtable_000E4EA0_Poly *&p) {
    if (p != 0) {
        p->vf4();
        delete p;
        p = 0;
    }
}

Unk_DllBattle_vtable_000E4EA0::~Unk_DllBattle_vtable_000E4EA0() {
    Release(m_c);
    sub_00371864(m_38);
}
