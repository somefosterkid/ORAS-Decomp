//! DllHologramMail:0x0000DECC _ZN35Unk_DllHologramMail_vtable_0000F3D4D1Ev
//! DllHologramMail:0x0000DE64 _ZN35Unk_DllHologramMail_vtable_0000F3D4D0Ev
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F3D4.h"

// the cleanup is one inline function the destructor calls: armcc then loads the vtable before push in D0
// (tools/g6/dtorwrap.py; the members are deleted through their virtual destructors)
static inline void Unk_DllHologramMail_vtable_0000F3D4_Terminate(Unk_DllHologramMail_vtable_0000F3D4 *self) {
    delete self->m_34;
    delete self->m_38;
    delete self->m_3c;
}

Unk_DllHologramMail_vtable_0000F3D4::~Unk_DllHologramMail_vtable_0000F3D4() {
    Unk_DllHologramMail_vtable_0000F3D4_Terminate(this);
}
