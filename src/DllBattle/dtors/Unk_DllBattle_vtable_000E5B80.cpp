#include "DllBattle/Unk_DllBattle_vtable_000E5B80.h"
#include "Unk_SafeDelete.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
#include "proto/sub_00139404.h"
#include "proto/sub_0014E380.h"
#include "proto/sub_DllBattle_00057BE4.h"

extern "C" u32 sub_00117514();

//! DllBattle:0x00097364 _ZN29Unk_DllBattle_vtable_000E5B80D1Ev
//! DllBattle:0x00097354 _ZN29Unk_DllBattle_vtable_000E5B80D0Ev
Unk_DllBattle_vtable_000E5B80::~Unk_DllBattle_vtable_000E5B80()
{
    Unk_DllBattle_vtable_000E5B80 *self = this;
    DeleteMember(m_f8);
    DeleteMember(m_f4);
    DeleteMember(m_f0);
    DeleteMember(m_d0);
    void *h = m_1c;
    sub_00139404(h, m_e8);
    sub_00372174(h, m_ec);
    sub_00372174(m_1c, m_2c);
    ReleaseHandle30();
    sub_DllBattle_00057BE4(self);
    sub_0014E380();
    sub_00117514();
}
