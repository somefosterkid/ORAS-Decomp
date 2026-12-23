#include "DllBattle/Unk_DllBattle_vtable_000E5BA4.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
#include "proto/sub_00139404.h"
#include "proto/sub_0014E380.h"
#include "proto/sub_DllBattle_00057BE4.h"

extern "C" u32 sub_00117514();

//! DllBattle:0x00097B40 _ZN29Unk_DllBattle_vtable_000E5BA4D1Ev
//! DllBattle:0x00097A68 _ZN29Unk_DllBattle_vtable_000E5BA4D0Ev
Unk_DllBattle_vtable_000E5BA4::~Unk_DllBattle_vtable_000E5BA4()
{
    Unk_DllBattle_vtable_000E5BA4 *self = this;
    delete self->m_ec;
    delete m_e8;
    delete m_d0;
    void *h = m_1c;
    sub_00139404(h, m_e0);
    sub_00372174(h, m_e4);
    sub_00372174(m_1c, m_2c);
    sub_DllBattle_00057BE4(this);
    ReleaseHandle30();
    sub_0014E380();
    sub_00117514();
}
