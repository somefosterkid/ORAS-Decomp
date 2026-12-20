//! DllSangoZukan:0x0002B60C _ZN33Unk_DllSangoZukan_vtable_000310E0D1Ev
//! DllSangoZukan:0x0002B5A4 _ZN33Unk_DllSangoZukan_vtable_000310E0D0Ev
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_000310E0.h"

// the cleanup is one inline function the destructor calls: armcc then loads the vtable before push in D0
// (tools/g6/dtorwrap.py; the members are deleted through their virtual destructors)
static inline void Unk_DllSangoZukan_vtable_000310E0_Terminate(Unk_DllSangoZukan_vtable_000310E0 *self) {
    delete self->m_34;
    delete self->m_38;
    delete self->m_3c;
}

Unk_DllSangoZukan_vtable_000310E0::~Unk_DllSangoZukan_vtable_000310E0() {
    Unk_DllSangoZukan_vtable_000310E0_Terminate(this);
}
