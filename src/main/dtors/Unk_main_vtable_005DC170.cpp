//@flags: O2
#include "Unk_main_vtable_005DC170.h"
#include "Unk_main_vtable_005DBEA4.h"

static inline void Unk_main_vtable_005DC170_Clear(Unk_main_vtable_005DC170 *self)
{
    self->vf3(0);
}

//! 0x003298F8 _ZN24Unk_main_vtable_005DC170D1Ev
//! 0x003298B4 _ZN24Unk_main_vtable_005DC170D0Ev
Unk_main_vtable_005DC170::~Unk_main_vtable_005DC170()
{
    Unk_main_vtable_005DC170_Clear(this);
    if (m_34 != 0) {
        sub_00166864(m_34);
        m_34 = 0;
    }
}
