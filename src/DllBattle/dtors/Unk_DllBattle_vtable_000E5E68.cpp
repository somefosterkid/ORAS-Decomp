#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
#include "proto/sub_00139404.h"
#include "proto/sub_0014E380.h"

extern "C" u32 sub_00117514();

//! DllBattle:0x000A06EC _ZN29Unk_DllBattle_vtable_000E5E68D1Ev
//! DllBattle:0x000A0648 _ZN29Unk_DllBattle_vtable_000E5E68D0Ev
Unk_DllBattle_vtable_000E5E68::~Unk_DllBattle_vtable_000E5E68()
{
    Unk_DllBattle_vtable_000E5E68 *self = this;
    delete self->m_e4;
    delete m_e0;
    delete m_d0;
    void *h = m_1c;
    sub_00139404(h, m_d8);
    sub_00372174(h, m_dc);
    sub_0014E380();
    sub_00117514();
}
