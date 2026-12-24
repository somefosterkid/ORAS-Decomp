//! DllBattle:0x000032F8 _ZN29Unk_DllBattle_vtable_000E4EA0D1Ev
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
