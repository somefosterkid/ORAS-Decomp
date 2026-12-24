//@flags: O2
#include "Unk_DllSangoZukan_vtable_00030FF8.h"
#include "DllBattle/Unk_DllBattle_ActOrder_00026F4C.h"

extern "C" void sub_DllSangoZukan_00011C60(Unk_ZukanLinkTarget* a0, s32 a1);

//! DllSangoZukan:0x00022E94 _ZN33Unk_DllSangoZukan_vtable_00030FF8D1Ev
Unk_DllSangoZukan_vtable_00030FF8::~Unk_DllSangoZukan_vtable_00030FF8()
{
    sub_DllSangoZukan_00011C60(m_link18->m_target, 0);
    if (m_62c) {
        delete m_62c;
        m_62c = 0;
    }
    if (m_index != 0) {
        sub_0014EA9C(0, 0, 0);
    }
}
