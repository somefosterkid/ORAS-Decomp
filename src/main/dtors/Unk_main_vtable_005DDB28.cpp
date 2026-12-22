#include "Unk_main_vtable_005DDB28.h"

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

//! 0x0037A3D8 _ZN24Unk_main_vtable_005DDB28D1Ev
//! 0x0037A38C _ZN24Unk_main_vtable_005DDB28D0Ev
Unk_main_vtable_005DDB28::~Unk_main_vtable_005DDB28()
{
    Unk_main_vtable_005DD9BC_Terminate(this);
}
