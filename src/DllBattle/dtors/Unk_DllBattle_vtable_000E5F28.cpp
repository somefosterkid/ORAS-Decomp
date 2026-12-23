#include "DllBattle/Unk_DllBattle_vtable_000E5F28.h"
#include "Unk_SafeDelete.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
#include "proto/sub_00139404.h"
#include "proto/sub_0014E380.h"
#include "proto/sub_DllBattle_00057BE4.h"

extern "C" u32 sub_00117514();

//! DllBattle:0x000A3A90 _ZN29Unk_DllBattle_vtable_000E5F28D1Ev
//! DllBattle:0x000A3A80 _ZN29Unk_DllBattle_vtable_000E5F28D0Ev
Unk_DllBattle_vtable_000E5F28::~Unk_DllBattle_vtable_000E5F28()
{
    DeleteMember(m_128);
    DeleteMember(m_124);
    DeleteMember(m_120);
    DeleteMember(m_d0);
    void *h = m_1c;
    sub_00139404(h, m_118);
    sub_00372174(h, m_11c);
    sub_DllBattle_00057BE4(this);
    ReleaseHandle30();
    sub_00372174(m_1c, m_2c);
    sub_0014E380();
    sub_00117514();
}
