//@flags: fpreg
#include "Unk_main_vtable_005DBDD0.h"
#include "Unk_main_vtable_005DBEA4.h"

static inline void Unk_main_vtable_005DBDD0_Terminate(Unk_main_vtable_005DBDD0 *self)
{
    if (self->m_18) {
        sub_00166864(self->m_18);
    }
    if (self->m_14 != 0) {
        sub_00166864(self->m_14);
    }
}

//! 0x00321B98 _ZN24Unk_main_vtable_005DBDD0D1Ev
//! 0x00321B60 _ZN24Unk_main_vtable_005DBDD0D0Ev
Unk_main_vtable_005DBDD0::~Unk_main_vtable_005DBDD0()
{
    Unk_main_vtable_005DBDD0_Terminate(this);
}
