//! DllColosseum:0x0000397C _ZN32Unk_DllColosseum_vtable_00006998D1Ev
#include "types.h"
#include "DllColosseum/Unk_DllColosseum_vtable_00006998.h"

static __forceinline void Del(Unk_DllColosseum_vtable_00006998 *self) {
    if (self->m_c) {
        delete self->m_c;
        Unk_DllColosseum_vtable_00006998_Poly **slot = &self->m_c;
        *slot = 0;
    }
}
Unk_DllColosseum_vtable_00006998::~Unk_DllColosseum_vtable_00006998() {
    Del(this);
    f_DllColosseum_00002870();
}
