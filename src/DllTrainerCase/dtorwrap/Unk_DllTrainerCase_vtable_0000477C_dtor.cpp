//! DllTrainerCase:0x00003EB4 _ZN34Unk_DllTrainerCase_vtable_0000477CD1Ev
//! DllTrainerCase:0x00003E4C _ZN34Unk_DllTrainerCase_vtable_0000477CD0Ev
#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_0000477C.h"

// the cleanup is one inline function the destructor calls: armcc then loads the vtable before push in D0
// (tools/g6/dtorwrap.py; the members are deleted through their virtual destructors)
static inline void Unk_DllTrainerCase_vtable_0000477C_Terminate(Unk_DllTrainerCase_vtable_0000477C *self) {
    delete self->m_34;
    delete self->m_38;
    delete self->m_3c;
}

Unk_DllTrainerCase_vtable_0000477C::~Unk_DllTrainerCase_vtable_0000477C() {
    Unk_DllTrainerCase_vtable_0000477C_Terminate(this);
}
