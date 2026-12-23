#include "DllBattle/Unk_DllBattle_vtable_000E5BEC.h"
#include "Unk_SafeDelete.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
#include "main/Unk_sub_004521C8_Arg0.h"
#include "proto/sub_00139404.h"
#include "proto/sub_0014E380.h"
#include "proto/sub_DllBattle_00057BE4.h"

extern "C" u32 sub_00117514();

//! DllBattle:0x00098EA8 _ZN29Unk_DllBattle_vtable_000E5BECD1Ev
//! DllBattle:0x00098E98 _ZN29Unk_DllBattle_vtable_000E5BECD0Ev
Unk_DllBattle_vtable_000E5BEC::~Unk_DllBattle_vtable_000E5BEC()
{
    sub_004521C8(m_fc);
    DeleteMember(m_fc);
    DeleteMember(m_ec);
    DeleteMember(m_e8);
    DeleteMember(m_d0);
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
