#include "Unk_main_vtable_005DDA50.h"

static inline void Unk_main_vtable_005DD9BC_Terminate(Unk_main_vtable_005DD9BC *self)
{
    self->v7();
    self->m_4 = 0;
}

// the base destructor is inlined
inline Unk_main_vtable_005DD9BC::~Unk_main_vtable_005DD9BC()
{
    Unk_main_vtable_005DD9BC_Terminate(this);
}

//! 0x00375B10 _ZN24Unk_main_vtable_005DDA50D1Ev
//! 0x00375AC4 _ZN24Unk_main_vtable_005DDA50D0Ev
Unk_main_vtable_005DDA50::~Unk_main_vtable_005DDA50()
{
    Unk_main_vtable_005DD9BC_Terminate(this);
}
