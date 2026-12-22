//@flags: fpreg
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030A34.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EDF8.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007978.h"

extern "C" void sub_DllSangoZukan_00001ADC(Unk_DllSangoZukan_vtable_00030A34* a0);

//! DllSangoZukan:0x00001E2C _ZN33Unk_DllSangoZukan_vtable_00030A34D1Ev
//! DllSangoZukan:0x00001E1C _ZN33Unk_DllSangoZukan_vtable_00030A34D0Ev
Unk_DllSangoZukan_vtable_00030A34::~Unk_DllSangoZukan_vtable_00030A34()
{
    if (m_50) {
        delete m_50;
        m_50 = 0;
    }
    if (m_4c != 0) {
        sub_002FF2F8(m_4c);
        m_4c = 0;
    }
    sub_003AA244(m_40);
    m_40 = 0;
    sub_DllSangoZukan_00001ADC(this);
    if (m_38) {
        delete m_38;
        m_38 = 0;
    }
    if (m_3c) {
        delete m_3c;
        m_3c = 0;
    }
    if (m_2c == 0) {
        sub_003AA244(m_34);
        sub_003AA244(m_30);
        m_30 = 0;
        m_34 = 0;
    }
}
