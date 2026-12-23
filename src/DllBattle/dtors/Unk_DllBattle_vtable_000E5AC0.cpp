#include "DllBattle/Unk_DllBattle_vtable_000E5AC0.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
#include "proto/sub_00139404.h"
#include "proto/sub_0014E380.h"
#include "proto/sub_DllBattle_00057BE4.h"

extern "C" u32 sub_00117514();

//! DllBattle:0x000948E8 _ZN29Unk_DllBattle_vtable_000E5AC0D1Ev
//! DllBattle:0x00094810 _ZN29Unk_DllBattle_vtable_000E5AC0D0Ev
Unk_DllBattle_vtable_000E5AC0::~Unk_DllBattle_vtable_000E5AC0()
{
    Unk_DllBattle_vtable_000E5AC0 *self = this;
    delete self->m_f8;
    delete m_f4;
    delete m_d0;
    void *h = m_1c;
    sub_00139404(h, m_ec);
    sub_00372174(h, m_f0);
    sub_00372174(m_1c, m_2c);
    sub_DllBattle_00057BE4(this);
    ReleaseHandle30();
    sub_0014E380();
    sub_00117514();
}
