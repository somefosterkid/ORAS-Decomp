#include "DllBattle/Unk_DllBattle_vtable_000E5A9C.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
#include "proto/sub_00139404.h"
#include "proto/sub_0014E380.h"
#include "proto/sub_DllBattle_00057BE4.h"

extern "C" u32 sub_00117514();

//! DllBattle:0x00093EC0 _ZN29Unk_DllBattle_vtable_000E5A9CD1Ev
//! DllBattle:0x00093DE8 _ZN29Unk_DllBattle_vtable_000E5A9CD0Ev
Unk_DllBattle_vtable_000E5A9C::~Unk_DllBattle_vtable_000E5A9C()
{
    Unk_DllBattle_vtable_000E5A9C *self = this;
    delete self->m_f4;
    delete m_f0;
    delete m_d0;
    void *h = m_1c;
    sub_00139404(h, m_e8);
    sub_00372174(h, m_ec);
    sub_00372174(m_1c, m_2c);
    sub_DllBattle_00057BE4(this);
    ReleaseHandle30();
    sub_0014E380();
    sub_00117514();
}
