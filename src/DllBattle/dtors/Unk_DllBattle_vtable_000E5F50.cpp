//@flags: fpreg
#include "DllBattle/Unk_DllBattle_vtable_000E5F50.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
#include "proto/sub_00139404.h"
#include "proto/sub_0014E380.h"
#include "proto/sub_DllBattle_00057BE4.h"

extern "C" u32 sub_00117514();

//! DllBattle:0x000A4618 _ZN29Unk_DllBattle_vtable_000E5F50D1Ev
//! DllBattle:0x000A452C _ZN29Unk_DllBattle_vtable_000E5F50D0Ev
Unk_DllBattle_vtable_000E5F50::~Unk_DllBattle_vtable_000E5F50()
{
    Unk_DllBattle_vtable_000E5F50 *self = this;
    delete self->m_e8;
    delete m_ec;
    delete m_d0;
    void *h = m_1c;
    sub_00139404(h, m_e0);
    sub_00372174(h, m_e4);
    sub_DllBattle_00057BE4(this);
    sub_00372174(m_1c, m_2c);
    sub_00372174(m_1c, m_28);
    ReleaseHandle30();
    sub_0014E380();
    sub_00117514();
}
