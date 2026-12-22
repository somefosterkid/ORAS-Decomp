//@flags: fpreg
#include "DllBattle/Unk_DllBattle_vtable_000E61A4.h"

static inline void Unk_DllBattle_vtable_000E61A4_Terminate(Unk_DllBattle_vtable_000E61A4 *self)
{
    delete self->m_34;
    delete self->m_38;
    delete self->m_3c;
}

//! DllBattle:0x000D787C _ZN29Unk_DllBattle_vtable_000E61A4D1Ev
//! DllBattle:0x000D7814 _ZN29Unk_DllBattle_vtable_000E61A4D0Ev
Unk_DllBattle_vtable_000E61A4::~Unk_DllBattle_vtable_000E61A4()
{
    Unk_DllBattle_vtable_000E61A4_Terminate(this);
}
