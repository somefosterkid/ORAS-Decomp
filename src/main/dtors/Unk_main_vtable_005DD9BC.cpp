//@flags: fpreg
#include "Unk_main_vtable_005DD9BC.h"

static inline void Unk_main_vtable_005DD9BC_Terminate(Unk_main_vtable_005DD9BC *self)
{
    self->v7();
    self->m_4 = 0;
}

//! 0x00372A2C _ZN24Unk_main_vtable_005DD9BCD1Ev
//! 0x003729F8 _ZN24Unk_main_vtable_005DD9BCD0Ev
Unk_main_vtable_005DD9BC::~Unk_main_vtable_005DD9BC()
{
    Unk_main_vtable_005DD9BC_Terminate(this);
}
