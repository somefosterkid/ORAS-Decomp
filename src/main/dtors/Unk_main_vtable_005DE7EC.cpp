//@flags: fpreg
#include "Unk_main_vtable_005DE7EC.h"

extern "C" void sub_00416864(u8 a0);

static inline void Unk_main_vtable_005DE7EC_Terminate(Unk_main_vtable_005DE7EC *self)
{
    if (self->m_4 != 0) {
        sub_00416864(self->m_4);
        self->m_4 = 0;
    }
}

//! 0x003B07FC _ZN24Unk_main_vtable_005DE7ECD1Ev
//! 0x003B07C4 _ZN24Unk_main_vtable_005DE7ECD0Ev
Unk_main_vtable_005DE7EC::~Unk_main_vtable_005DE7EC()
{
    Unk_main_vtable_005DE7EC_Terminate(this);
}
