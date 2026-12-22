//@flags: fpreg
#include "Unk_main_vtable_005DD460.h"

static inline void Unk_main_vtable_005DD460_Terminate(Unk_main_vtable_005DD460 *self)
{
    delete self->m_1c;
    delete self->m_18;
}

//! 0x00360B00 _ZN24Unk_main_vtable_005DD460D1Ev
//! 0x00360AB0 _ZN24Unk_main_vtable_005DD460D0Ev
Unk_main_vtable_005DD460::~Unk_main_vtable_005DD460()
{
    Unk_main_vtable_005DD460_Terminate(this);
}
