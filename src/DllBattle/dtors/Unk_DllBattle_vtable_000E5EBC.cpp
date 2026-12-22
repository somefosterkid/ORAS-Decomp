#include "DllBattle/Unk_DllBattle_vtable_000E5EBC.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
#include "proto/sub_00139404.h"
#include "proto/sub_0014E380.h"

extern "C" u32 sub_00117514();

//! DllBattle:0x000A15D4 _ZN29Unk_DllBattle_vtable_000E5EBCD1Ev
//! DllBattle:0x000A14F8 _ZN29Unk_DllBattle_vtable_000E5EBCD0Ev
Unk_DllBattle_vtable_000E5EBC::~Unk_DllBattle_vtable_000E5EBC()
{
    Unk_DllBattle_vtable_000E5EBC *self = this;
    delete self->m_f8;
    delete m_f4;
    delete m_f0;
    delete m_d0;
    void *h = m_1c;
    sub_00139404(h, m_e8);
    sub_00372174(h, m_ec);
    delete m_cc;
    m_cc = 0;
    sub_0014E380();
    sub_00117514();
}
